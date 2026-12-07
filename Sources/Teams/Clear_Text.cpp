//                                                      file: Clear_Text.cpp version: 01
#include "Teams.hpp"
bool Clear_Text()
{
    if (initialized == FALSE) return false;

    // 1. Effacer le champ du nom de l'équipe (ID 100)
    if (TeamName_Hwnd && IsWindow(TeamName_Hwnd))
    {
        SetWindowTextW(TeamName_Hwnd, L"");
    }

    // 2. Effacer le champ du nom du coach (ID 101)
    if (CoachName_Hwnd && IsWindow(CoachName_Hwnd))
    {
        SetWindowTextW(CoachName_Hwnd, L"");
    }

    // 3. Parcourir les lignes de joueurs et effacer Numéro, Nom et tampons mémoire.
	// cette ajout a était proposé par gemini.
    int maxPlayers = static_cast<int>(Tableau_playersInputs.size());
    int limit = (PLAYER_COUNT < maxPlayers) ? PLAYER_COUNT : maxPlayers;

    for (int i = 0; i < limit; ++i)
    {
        if (Tableau_playersInputs[i].Numero_Hwnd && IsWindow(Tableau_playersInputs[i].Numero_Hwnd))
        {
            SetWindowTextW(Tableau_playersInputs[i].Numero_Hwnd, L"");
        }
        if (Tableau_playersInputs[i].Name_Hwnd && IsWindow(Tableau_playersInputs[i].Name_Hwnd))
        {
            SetWindowTextW(Tableau_playersInputs[i].Name_Hwnd, L"");
        }
    }

    return true;
}