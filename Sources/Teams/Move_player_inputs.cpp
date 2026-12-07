//														file: Move_player_inputs.cpp version: 00
#include "Teams.hpp"

void Move_player_inputs()
{
	if(initialized == FALSE) return;
	
	int startX = INTERFACE_RECTANGLE[TEAMS_FORMULAR].left;
	int startY = INTERFACE_RECTANGLE[TEAMS_FORMULAR].top;
	int rowHeight = 30;

	SetWindowPos(TeamLabel_Hwnd, NULL, startX,		          startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
	SetWindowPos(TeamName_Hwnd,	 NULL, startX + 110 + MARGIN, startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    
    startY += 45; // On décale vers le bas.
	
	SetWindowPos(CoachLabel_Hwnd, NULL, startX,		           startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
	SetWindowPos(CoachName_Hwnd,  NULL, startX + 110 + MARGIN, startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);

	startY += 45; // On décale le départ des joueurs vers le bas pour laisser de la place au bloc équipe:
    
	for (int i = 0; i < PLAYER_COUNT; ++i)
	{
		SetWindowPos(Tableau_playersInputs[i].Label_Hwnd,  NULL, startX,	  startY + (i * rowHeight), 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
		SetWindowPos(Tableau_playersInputs[i].Numero_Hwnd, NULL, startX + 25, startY + (i * rowHeight), 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
		SetWindowPos(Tableau_playersInputs[i].Name_Hwnd	,  NULL, startX + 70, startY + (i * rowHeight), 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
	// Bouton Save Team:
	SetWindowPos(SaveTeam_Hwnd , NULL, startX, startY + (PLAYER_COUNT * rowHeight), 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
	// Bouton Load Team:
	startX = INTERFACE_RECTANGLE[TEAMS_FORMULAR].right + 50;
	startY = INTERFACE_RECTANGLE[TEAMS_FORMULAR].top   + 50;
	SetWindowPos(LoadTeam_Hwnd , NULL, startX, startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);

	// Bouton Clear Team:
	startY += 50;
	SetWindowPos(ClearTeam_Hwnd , NULL, startX, startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);

	// Bouton Load Local Team:
	startY += 50;
	SetWindowPos(LocalTeam_Hwnd , NULL, startX, startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);

	// Bouton Load Visitor Team:
	startY += 50;
	SetWindowPos(VisitorTeam_Hwnd , NULL, startX, startY, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}