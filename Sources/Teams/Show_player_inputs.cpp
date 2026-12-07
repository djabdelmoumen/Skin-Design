//														file: Show_player_inputs.cpp version: 00
#include "Teams.hpp"
// ========================================
// 1. Fonction de création des 30 fenêtres:
// ========================================
void Show_player_inputs(bool Visiblity)
{
	if(initialized == FALSE) return;

	// champ pour le Nom de l'équipe:
	ShowWindow(TeamLabel_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
	ShowWindow(TeamName_Hwnd,  Visiblity ? SW_SHOW : SW_HIDE);
	
	// Champ pour le Nom du Coach:
	ShowWindow(CoachLabel_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
	ShowWindow(CoachName_Hwnd,  Visiblity ? SW_SHOW : SW_HIDE);

	// les 30 fenêtres de joueurs (15 numéros + 15 noms):
	for (int i = 0; i < PLAYER_COUNT; ++i)
	{
		// Label indicatif pour le joueur:
		ShowWindow(Tableau_playersInputs[i].Label_Hwnd,  Visiblity ? SW_SHOW : SW_HIDE);
		// Champ Numéro:
		ShowWindow(Tableau_playersInputs[i].Numero_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
		// Champ Nom:
		ShowWindow(Tableau_playersInputs[i].Name_Hwnd,   Visiblity ? SW_SHOW : SW_HIDE);
	}

	// Save Bouton:
	ShowWindow(SaveTeam_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
	// Load Bouton:
	ShowWindow(LoadTeam_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
	// Clear Bouton:
	ShowWindow(ClearTeam_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);

	// BOUTTON Load Local Team:
	ShowWindow(LocalTeam_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
	
	// BOUTTON Load Visitor Team:
	ShowWindow(VisitorTeam_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
}