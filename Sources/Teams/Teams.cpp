//														file: Teams.cpp version: 00
// 23:03 vendredi 4 décembre 2026
#include "Teams.hpp"

	// SECTION MENU:
	HWND Home_Hwnd			= NULL;

	// SECTION CHAMPS DE SAISI POUR L'ÉDITEUR D'ÉQUIPE:
	bool initialized		= FALSE;
	HWND TeamName_Hwnd		= NULL;	HWND TeamLabel_Hwnd		= NULL;
	HWND CoachLabel_Hwnd	= NULL;	HWND CoachName_Hwnd		= NULL;
	HWND LoadTeam_Hwnd		= NULL;
	HWND ClearTeam_Hwnd		= NULL;
	HWND SaveTeam_Hwnd		= NULL;
	HWND LocalTeam_Hwnd		= NULL;
	HWND VisitorTeam_Hwnd	= NULL;
	std::vector<PlayerInput> Tableau_playersInputs;	// Vecteur pour stocker les handles de l'éditeur d'équipe.

	// SECTION DE CHARGEMENT DE L'ÉQUIPE LOCAL ET DES VISITEURS:
	std::vector<Joueur> Equipe_Local;
	std::vector<Joueur> Equipe_Visiteurs;
	std::wstring Nom_Equipe_Local;
	std::wstring Nom_Equipe_Visiteurs;