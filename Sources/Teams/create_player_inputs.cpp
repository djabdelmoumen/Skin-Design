//														file: create_player_inputs.cpp version: 00
#include "Teams.hpp"
// ========================================
// 1. Fonction de création des 30 fenêtres:
// ========================================
void Create_Player_Inputs(HWND hwnd)
{
	if(initialized == TRUE) return;
	initialized = TRUE;

	Tableau_playersInputs.resize(PLAYER_COUNT);

	// 0.1 Ajout du Label pour le Nom de l'équipe:
    TeamLabel_Hwnd = CreateWindowW( L"STATIC", L"Nom de l'équipe :", WS_CHILD, 0, 0, 110, 22, hwnd, NULL, NULL, NULL );
	// 0.2 TextBox pour saisir le nom de l'équipe (ID unique : 100)
	TeamName_Hwnd = CreateWindowExW( WS_EX_CLIENTEDGE, L"EDIT", L"", WS_CHILD | ES_AUTOHSCROLL, 0, 0, 200, 22, hwnd, (HMENU)100, NULL, NULL );
	
	// 0.3 Ajout du Label pour le Nom du Coatch:
	CoachLabel_Hwnd = CreateWindowW( L"STATIC", L"Coatch Name :", WS_CHILD, 0, 0, 110, 22, hwnd, NULL, NULL, NULL );
	// 0.4 TextBox pour saisir le nom Nom du Coatch: (ID unique : 101)
	CoachName_Hwnd = CreateWindowExW( WS_EX_CLIENTEDGE, L"EDIT", L"", WS_CHILD | ES_AUTOHSCROLL, 0, 0, 200, 22, hwnd, (HMENU)101, NULL, NULL );
	
	// 1. Création des 30 fenêtres de joueurs (15 numéros + 15 noms dans la plage 101 à 130)
	for (int i = 0; i < PLAYER_COUNT; ++i)
	{
		// Label indicatif pour le joueur (ex: "1.", "2."...)
		std::wstring indexLabel = std::to_wstring(i + 1) + L".";
		Tableau_playersInputs[i].Label_Hwnd = CreateWindowW( L"STATIC", indexLabel.c_str(), WS_CHILD, 0, 0, 22, 22, hwnd, NULL, NULL, NULL );

        // Champ Numéro : IDs de 102, 104...130 (102 + 2 * i)
        Tableau_playersInputs[i].Numero_Hwnd = CreateWindowExW ( WS_EX_CLIENTEDGE, L"EDIT", L"", WS_CHILD | ES_NUMBER | ES_CENTER, 
																					0, 0, 40, 22, hwnd, (HMENU)(INT_PTR)(102 + (2 * i)), NULL, NULL );

        // Champ Nom : IDs de 103, 105...131 (102 + 2 * i + 1)
        Tableau_playersInputs[i].Name_Hwnd = CreateWindowExW( WS_EX_CLIENTEDGE, L"EDIT", L"", WS_CHILD | ES_AUTOHSCROLL,
																	0, 0, 180, 22, hwnd, (HMENU)(INT_PTR)(102 + (2 * i) + 1), NULL, NULL );
    }
	
	// 2.0 - Les boutons de l'interface Teams:
	
	// 2.1 Créer Le Bouton Save:
	SaveTeam_Hwnd = CreateWindowExW(0, L"BUTTON", L"SAVE", WS_CHILD | BS_PUSHBUTTON, 0,0,180,22, hwnd, (HMENU)(INT_PTR)ID_BTN_SAVE_TEAM, NULL, NULL );
	
	// 2.2Créer Bouton Load Team:
	LoadTeam_Hwnd = CreateWindowExW(0, L"BUTTON", L"LOAD TEAM", WS_CHILD | BS_PUSHBUTTON, 0,0,100,22, hwnd, (HMENU)(INT_PTR)ID_BTN_LOAD_TEAM, NULL, NULL );
	
	// 2.3 Créer Bouton Clear Team:
	ClearTeam_Hwnd = CreateWindowExW(0,	L"BUTTON", L"Clear Texts", WS_CHILD | BS_PUSHBUTTON, 0,0,100,22, hwnd,(HMENU)(INT_PTR)ID_BTN_CLEAR_TEAM,NULL,NULL);
	
	// 2.4 Créer le Bouton Load Local Team:
	LocalTeam_Hwnd = CreateWindowExW(0,L"BUTTON",L"Local Team:",WS_CHILD|BS_PUSHBUTTON,0,0,100,22,hwnd,(HMENU)(INT_PTR)ID_LOAD_LOCAL_TEAM,NULL,NULL);

	// 2.5 Créer le Bouton Load Visitor Team:
	VisitorTeam_Hwnd = CreateWindowExW(0,L"BUTTON",L"Visitor Team:",WS_CHILD|BS_PUSHBUTTON,0,0,100,22,hwnd,(HMENU)(INT_PTR)ID_LOAD_VISITOR_TEAM,NULL,NULL);
}