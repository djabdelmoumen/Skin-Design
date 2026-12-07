//                                                      file: Charger_Equipe.cpp version: 00
#include "Teams.hpp"
#include <cwctype>

namespace
{
    bool ParsePositiveOrZeroInt(const std::wstring& str, int& outValue)
    {
        if (str.empty())
        {
            return false;
        }

        for (wchar_t ch : str)
        {
            if (!std::iswdigit(ch))
            {
                return false;
            }
        }

        try
        {
            unsigned long val = std::stoul(str);
            if (val > static_cast<unsigned long>(INT_MAX))
            {
                return false;
            }
            outValue = static_cast<int>(val);
            return true;
        }
        catch (...)
        {
            return false;
        }
    }

    void CopyNameToBuffer(const std::wstring& src, WCHAR (&dest)[256])
    {
        ZeroMemory(dest, sizeof(dest));
        size_t len = src.size();
        if (len >= 256)
        {
            len = 255;
        }
        if (len > 0)
        {
            wmemcpy(dest, src.c_str(), len);
            dest[len] = L'\0';
        }
    }
}

bool Charger_Equipe(int bouton)
{
    std::vector<Joueur>* targetEquipe = nullptr;
    std::wstring* targetTeamName = nullptr;
	std::wstring Text_Bouton_Equipe; // le text du bouton local ou visiteur.
	
	HWND Bouton_Team_Hwnd = nullptr;

    switch (bouton)
    {
        case ID_LOAD_LOCAL_TEAM:
		{
			targetEquipe = &Equipe_Local;
			targetTeamName = &Nom_Equipe_Local;
			Text_Bouton_Equipe = L"Équipe Locaux : ";
			Bouton_Team_Hwnd = LocalTeam_Hwnd;
		}
		break;
		case ID_LOAD_VISITOR_TEAM:
		{
			targetEquipe = &Equipe_Visiteurs;
			targetTeamName = &Nom_Equipe_Visiteurs;
			Text_Bouton_Equipe = L"Équipe Visiteurs : ";
			Bouton_Team_Hwnd = VisitorTeam_Hwnd;
		}
		break;
		default:
		return false;
    }

    HWND ownerHwnd = GetActiveWindow();

    wchar_t szFile[MAX_PATH] = { 0 };
    OPENFILENAMEW ofn;
    ZeroMemory(&ofn, sizeof(ofn));
    ofn.lStructSize     = sizeof(ofn);
    ofn.hwndOwner      = ownerHwnd;
    ofn.lpstrFile       = szFile;
    ofn.nMaxFile        = MAX_PATH;
    ofn.lpstrFilter     = L"Fichiers Texte (*.txt)\0*.txt\0Tous les fichiers\0*.*\0";
    ofn.nFilterIndex    = 1;
    ofn.lpstrInitialDir = L"Teams";
    ofn.Flags           = OFN_PATHMUSTEXIST | OFN_FILEMUSTEXIST | OFN_NOCHANGEDIR;

    if (GetOpenFileNameW(&ofn) != TRUE)
    {
        return false;
    }

    std::filesystem::path filePath(ofn.lpstrFile);
    std::wstring selectedTeamName = filePath.stem().wstring();

    std::wifstream file(filePath);
    if (!file.is_open())
    {
        targetEquipe->clear();
        return false;
    }

    file.imbue(std::locale(file.getloc(), new std::codecvt_utf8<wchar_t>()));

    // Réinitialisation de la cible avant chargement
    targetEquipe->clear();
    targetTeamName->clear();

    std::wstring line;
    bool firstNonEmptyLine = true;
    bool isFirstFileLine = true;

    while (std::getline(file, line))
    {
        // Suppression éventuelle du BOM UTF-8 sur la toute première ligne
        if (isFirstFileLine)
        {
            isFirstFileLine = false;
            if (!line.empty() && line[0] == static_cast<wchar_t>(0xFEFF))
            {
                line.erase(0, 1);
            }
        }

        // Suppression du '\r' de fin de ligne (CRLF)
        if (!line.empty() && line.back() == L'\r')
        {
            line.pop_back();
        }

        // Ignorer les lignes vides
        if (line.empty())
        {
            continue;
        }

        // Vérifier la présence obligatoire de ':'
        size_t colonPos = line.find(L':');
        if (colonPos == std::wstring::npos)
        {
            targetEquipe->clear();
            targetTeamName->clear();
            return false;
        }

        std::wstring numPart = line.substr(0, colonPos);
        std::wstring namePart = line.substr(colonPos + 1);

        // Numéro obligatoire et entier >= 0 (pas négatif, pas non numérique)
        int numero = 0;
        if (!ParsePositiveOrZeroInt(numPart, numero))
        {
            targetEquipe->clear();
            targetTeamName->clear();
            return false;
        }

        // Nom après ':' obligatoire (pas vide)
        if (namePart.empty())
        {
            targetEquipe->clear();
            targetTeamName->clear();
            return false;
        }

        // La première ligne non vide doit obligatoirement être le coach avec le numéro 0 (case [0])
        if (firstNonEmptyLine)
        {
            firstNonEmptyLine = false;
            if (numero != 0)
            {
                targetEquipe->clear();
                targetTeamName->clear();
                return false;
            }
        }

        Joueur joueur;
        joueur.Numero = numero;
        CopyNameToBuffer(namePart, joueur.Nom);
        targetEquipe->push_back(joueur);
    }

    // Le fichier doit contenir au moins la ligne du coach en [0]
    if (targetEquipe->empty())
    {
        targetEquipe->clear();
        targetTeamName->clear();
        return false;
    }

	*targetTeamName = selectedTeamName;
	
	Text_Bouton_Equipe = Text_Bouton_Equipe + selectedTeamName;
	
	if (Bouton_Team_Hwnd && IsWindow(Bouton_Team_Hwnd))
	{
		SetWindowPos(Bouton_Team_Hwnd, nullptr, 0, 0, 230, 30, SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
		SetWindowTextW(Bouton_Team_Hwnd, Text_Bouton_Equipe.c_str());
	}

	return true;
}