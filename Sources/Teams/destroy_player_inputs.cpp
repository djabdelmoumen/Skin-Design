//														file: destroy_player_inputs.cpp version: 00
#include "Teams.hpp"
// =================================================
// 2. Fonction de destruction de toutes les fenêtres:
// ==================================================
void destroy_player_inputs0()
{
	if(initialized == false) return;
	initialized = false;

	// Nettoyer le champ du nom de l'équipe:
	if (TeamLabel_Hwnd && IsWindow(TeamLabel_Hwnd)) { DestroyWindow(TeamLabel_Hwnd); TeamLabel_Hwnd = NULL; }
	if (TeamName_Hwnd && IsWindow(TeamName_Hwnd))   { DestroyWindow(TeamName_Hwnd);  TeamName_Hwnd = NULL; 	}
	
	// Nettoyer les joueurs:
	for (const auto& player : Tableau_playersInputs)
	{
		if (player.Label_Hwnd  && IsWindow(player.Label_Hwnd))  DestroyWindow(player.Label_Hwnd);
		if (player.Numero_Hwnd && IsWindow(player.Numero_Hwnd)) DestroyWindow(player.Numero_Hwnd);
		if (player.Name_Hwnd   && IsWindow(player.Name_Hwnd))   DestroyWindow(player.Name_Hwnd);
	}
	Tableau_playersInputs.clear();
	
	// BOUTTON ID_BTN_SAVE:
	if (SaveTeam_Hwnd && IsWindow(SaveTeam_Hwnd))	{ DestroyWindow(SaveTeam_Hwnd); SaveTeam_Hwnd = NULL;  } 

	// BOUTTON ID_BTN_LOAD_TEAM: 
	if (LoadTeam_Hwnd && IsWindow(LoadTeam_Hwnd))	{ DestroyWindow(LoadTeam_Hwnd); LoadTeam_Hwnd = NULL;  }
	
	// BOUTTON ID_BTN_CLEAR_TEAM:
	if (ClearTeam_Hwnd && IsWindow(ClearTeam_Hwnd))	{ DestroyWindow(ClearTeam_Hwnd); ClearTeam_Hwnd = NULL;}
	
	// BOUTTON Load Local Team:
	if (LocalTeam_Hwnd && IsWindow(LocalTeam_Hwnd))	{ DestroyWindow(LocalTeam_Hwnd); LocalTeam_Hwnd = NULL;}
	
	// BOUTTON Load Visitor Team:
	if (VisitorTeam_Hwnd && IsWindow(VisitorTeam_Hwnd))	{ DestroyWindow(VisitorTeam_Hwnd); VisitorTeam_Hwnd = NULL;}
}

void destroy_player_inputs()
{
	if(initialized == false) return;
	initialized = false;

	// Nettoyer le champ du nom de l'équipe:
	if (TeamLabel_Hwnd && IsWindow(TeamLabel_Hwnd)) { DestroyWindow(TeamLabel_Hwnd); TeamLabel_Hwnd = NULL; }
	if (TeamName_Hwnd && IsWindow(TeamName_Hwnd))   { DestroyWindow(TeamName_Hwnd);  TeamName_Hwnd = NULL; 	}
	
	// Nettoyer le champ du nom du Coatch:
	if (CoachLabel_Hwnd && IsWindow(CoachLabel_Hwnd)) { DestroyWindow(CoachLabel_Hwnd); CoachLabel_Hwnd = NULL; }
	if (CoachName_Hwnd  && IsWindow(CoachName_Hwnd))  { DestroyWindow(CoachName_Hwnd);  TeamName_Hwnd = NULL; 	}
	
	// Nettoyer les joueurs:
	for (const auto& player : Tableau_playersInputs)
	{
		if (player.Label_Hwnd  && IsWindow(player.Label_Hwnd))  DestroyWindow(player.Label_Hwnd);
		if (player.Numero_Hwnd && IsWindow(player.Numero_Hwnd)) DestroyWindow(player.Numero_Hwnd);
		if (player.Name_Hwnd   && IsWindow(player.Name_Hwnd))   DestroyWindow(player.Name_Hwnd);
	}
	Tableau_playersInputs.clear();
	
	// BOUTTON ID_BTN_SAVE:
	if (SaveTeam_Hwnd && IsWindow(SaveTeam_Hwnd))	{ DestroyWindow(SaveTeam_Hwnd); SaveTeam_Hwnd = NULL;  } 

	// BOUTTON ID_BTN_LOAD_TEAM: 
	if (LoadTeam_Hwnd && IsWindow(LoadTeam_Hwnd))	{ DestroyWindow(LoadTeam_Hwnd); LoadTeam_Hwnd = NULL;  }
	
	// BOUTTON ID_BTN_CLEAR_TEAM:
	if (ClearTeam_Hwnd && IsWindow(ClearTeam_Hwnd))	{ DestroyWindow(ClearTeam_Hwnd); ClearTeam_Hwnd = NULL;}
	
	// BOUTTON Load Local Team:
	if (LocalTeam_Hwnd && IsWindow(LocalTeam_Hwnd))	{ DestroyWindow(LocalTeam_Hwnd); LocalTeam_Hwnd = NULL;}
	
	// BOUTTON Load Visitor Team:
	if (VisitorTeam_Hwnd && IsWindow(VisitorTeam_Hwnd))	{ DestroyWindow(VisitorTeam_Hwnd); VisitorTeam_Hwnd = NULL;}
}