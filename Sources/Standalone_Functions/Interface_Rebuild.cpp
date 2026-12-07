//														file: Interface_Rebuild.cpp version: 00
#include "Interface_Rebuild.hpp"
void Interface_Rebuild(int my_interface)
{
	Calculate_Interface(my_interface);
	switch(my_interface)
	{
		case MAIN_INTERFACE:
		{
			PetitScore.display();
			BigScore.display();
			two_screens();
			Draw_Down_Section();
			Draw_Info_Zone();
		}
		break;
		case TEAMS_INTERFACE:
		{
			Move_Menu_Teams();
			Move_player_inputs();
			DrawTeams();
		}
		break;
		default:
		
		break;
	}	
}