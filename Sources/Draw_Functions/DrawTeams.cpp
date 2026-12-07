//														file: DrawTeams.cpp version: 00
#include "../Globals_and_Functions/Unicode.hpp"
#include "../Globals_and_Functions/global_variables.hpp"
#include "../Globals_and_Functions/Logging.hpp"
#include "../Globals_and_Functions/myFunctions.hpp"
void DrawTeams()
{
	RECT fullRect = {0, 0, HD1366, HD768};
	FillMyRectangle(Control_Surface_HDC, fullRect, Gris);
	FillMyRectangle(Control_Surface_HDC, INTERFACE_RECTANGLE[TEAMS_SECTION], DarkBlue);
	FillMyRectangle(Control_Surface_HDC, INTERFACE_RECTANGLE[TEAMS_FORMULAR], Canard);

	return;
}