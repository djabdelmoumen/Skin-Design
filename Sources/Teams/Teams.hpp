//														file: Teams.hpp version: 00
// 22:52 vendredi 4 décembre 2026
#pragma once
#include "../Globals_and_Functions/Unicode.hpp"
#include <vector>
#include <string>
#include <fstream>
#include <locale>
#include <codecvt> // Pour gérer l'encodage UTF-8 si nécessaire (ou sortie texte standard)
#include <sstream>
#include <commdlg.h>   // Nécessaire pour GetOpenFileNameW
#include <filesystem>  // Nécessaire pour manipuler les chemins (C++17)
#include "../myButtons/Boutons.hpp"

// SECTION MENU:
	extern HWND Home_Hwnd; // Bouton de Retour vers la page principale.
	extern void Create_Menu_Buttons(HWND hwnd);
	extern void destroy_Menu_Buttons();
	extern void Move_Menu_Teams();
	extern void Show_Menu_Teams(bool Visiblity);

// SECTION CHAMPS DE SAISI POUR L'ÉDITEUR D'ÉQUIPE:
	
	struct PlayerInput // Structure pour garder les handles des boutons de chaque ligne de joueur:
	{
		HWND Label_Hwnd; 
		HWND Numero_Hwnd;
		HWND Name_Hwnd;
	};

	#define PLAYER_COUNT 15  // Nombre de joueurs dans une équipe ( 11 titulaires et 4 remplaçants à redefinir.
	extern bool initialized; // Variable globale qui definit si oui ou non le formulaire de l'éditeur d'équipe est initialisé:
	
	// les boutons inclus dans léditeur d'équipe:
	extern HWND TeamName_Hwnd;		extern HWND TeamLabel_Hwnd; // Nom de l'équipe.
	extern HWND CoachLabel_Hwnd;	extern HWND CoachName_Hwnd; // Nom de l'Entraîneur
	extern HWND SaveTeam_Hwnd;
	extern HWND LoadTeam_Hwnd;
	extern HWND ClearTeam_Hwnd;
	extern HWND LocalTeam_Hwnd;		// équipe des locaux.
	extern HWND VisitorTeam_Hwnd;	// équipe des visiteurs
	
	extern std::vector<PlayerInput> Tableau_playersInputs;	// Vecteur pour stocker les handles de l'éditeur d'équipe.


	// Fonctions de l'éditeur d'équipe:
	extern void Create_Player_Inputs(HWND hwnd);
	extern void Move_player_inputs(void);
	extern void destroy_player_inputs(void);
	extern bool save_team(HWND hwnd);
	extern void Show_player_inputs(bool Visiblity);
	extern bool Load_Team(HWND hwnd);
	extern bool Clear_Text(void);

	// SECTION DE CHARGEMENT DE L'ÉQUIPE LOCAL ET DES VISITEURS:
	struct Joueur
	{
		int   Numero = 0;
		WCHAR Nom[256] = { 0 };
	};
	extern std::vector<Joueur> Equipe_Local;
	extern std::vector<Joueur> Equipe_Visiteurs;
	extern std::wstring Nom_Equipe_Local;
	extern std::wstring Nom_Equipe_Visiteurs;

	extern bool Charger_Equipe(int bouton);