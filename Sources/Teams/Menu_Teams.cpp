//														file: Menu_teams.cpp version: 00
#include "Teams.hpp"

static bool Menu_Initialized = FALSE;

void Create_Menu_Buttons(HWND hwnd)
{
	if(Menu_Initialized == TRUE) return;
	Menu_Initialized = TRUE;
	// Créer Le Bouton Home:
	Home_Hwnd = CreateWindowExW(0,	L"BUTTON", L"HOME", WS_CHILD | BS_PUSHBUTTON, 0,0,180,22, hwnd, (HMENU)(INT_PTR)ID_BTN_HOME, NULL, NULL );	
}

void destroy_Menu_Buttons()
{
	if(Menu_Initialized == FALSE) return;
	Menu_Initialized = FALSE;

	// BOUTTON ID_BTN_HOME:
	if (Home_Hwnd && IsWindow(Home_Hwnd))	{ DestroyWindow(Home_Hwnd); Home_Hwnd = NULL;  }
}

void Move_Menu_Teams()
{
	if(Menu_Initialized == FALSE) return;
	SetWindowPos(Home_Hwnd, NULL, INTERFACE_RECTANGLE[MENU_BAR].left, INTERFACE_RECTANGLE[MENU_BAR].top, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

void Show_Menu_Teams(bool Visiblity)
{
	if(Menu_Initialized == FALSE) return;
	// Home Bouton:
	ShowWindow(Home_Hwnd, Visiblity ? SW_SHOW : SW_HIDE);
}