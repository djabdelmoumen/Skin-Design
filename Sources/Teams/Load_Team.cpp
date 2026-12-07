//                                                      file: Load_Team.cpp version: 03
#include "Teams.hpp"

bool Load_Team(HWND hwnd)
{
    wchar_t szFile[MAX_PATH] = { 0 };

    OPENFILENAMEW ofn;
    ZeroMemory(&ofn, sizeof(ofn));
    ofn.lStructSize     = sizeof(ofn);
    ofn.hwndOwner      = hwnd;
    ofn.lpstrFile       = szFile;
    ofn.nMaxFile        = MAX_PATH;
    ofn.lpstrFilter     = L"Fichiers Texte (*.txt)\0*.txt\0Tous les fichiers\0*.*\0";
    ofn.nFilterIndex    = 1;
    ofn.lpstrInitialDir = L"Teams";
    ofn.Flags = OFN_PATHMUSTEXIST | OFN_FILEMUSTEXIST | OFN_NOCHANGEDIR;

    if (GetOpenFileNameW(&ofn) == TRUE)
    {
        std::wstring fullPath = ofn.lpstrFile;
        std::filesystem::path filePath(fullPath);
        std::wstring teamName = filePath.stem().wstring();

        // 1. Ouvrir le fichier sélectionné en lecture avant de modifier l'interface
        std::wifstream file(fullPath.c_str());
        if (!file.is_open())
        {
            MessageBoxW(hwnd, L"Erreur : Impossible d'ouvrir le fichier sélectionné.", L"Erreur", MB_OK | MB_ICONERROR);
            return FALSE;
        }

        file.imbue(std::locale(file.getloc(), new std::codecvt_utf8<wchar_t>()));

        // 2. Effacer tous les champs existants puis renseigner le nom de l'équipe
        Clear_Text();

        if (TeamName_Hwnd && IsWindow(TeamName_Hwnd))
        {
            SetWindowTextW(TeamName_Hwnd, teamName.c_str());
        }

        std::wstring line;
        bool coachLoaded = false;
        int loadedPlayers = 0;

        // 3. Lire le fichier ligne par ligne (0:NOM_COACH puis NUMERO:NOM pour les joueurs)
        while (std::getline(file, line) && loadedPlayers < PLAYER_COUNT)
        {
            if (!line.empty() && line.back() == L'\r')
            {
                line.pop_back();
            }

            if (line.empty())
            {
                continue;
            }

            size_t delimiterPos = line.find(L':');
            if (delimiterPos != std::wstring::npos)
            {
                std::wstring numStr  = line.substr(0, delimiterPos);
                std::wstring nameStr = line.substr(delimiterPos + 1);

                if (numStr == L"0" && !coachLoaded)
                {
                    if (CoachName_Hwnd && IsWindow(CoachName_Hwnd))
                    {
                        SetWindowTextW(CoachName_Hwnd, nameStr.c_str());
                    }
                    coachLoaded = true;
                    continue;
                }

                if (loadedPlayers < static_cast<int>(Tableau_playersInputs.size()))
                {
                    if (Tableau_playersInputs[loadedPlayers].Numero_Hwnd && IsWindow(Tableau_playersInputs[loadedPlayers].Numero_Hwnd))
                    {
                        SetWindowTextW(Tableau_playersInputs[loadedPlayers].Numero_Hwnd, numStr.c_str());
                    }
                    if (Tableau_playersInputs[loadedPlayers].Name_Hwnd && IsWindow(Tableau_playersInputs[loadedPlayers].Name_Hwnd))
                    {
                        SetWindowTextW(Tableau_playersInputs[loadedPlayers].Name_Hwnd, nameStr.c_str());
                    }
                    loadedPlayers++;
                }
            }
        }

        file.close();

        std::wstring msg = L"Équipe chargée avec succès !\nFichier : " + filePath.filename().wstring() +
                           (coachLoaded ? L"\nCoach chargé : oui" : L"\nCoach chargé : non") +
                           L"\n(" + std::to_wstring(loadedPlayers) + L" joueurs chargés).";
        MessageBoxW(hwnd, msg.c_str(), L"Succès", MB_OK | MB_ICONINFORMATION);
        return TRUE;
    }

    return FALSE;
}