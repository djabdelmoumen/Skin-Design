//														file: Interfaces.hpp version: 00
#pragma once
#include "../Globals_and_Functions/Unicode.hpp"
#include "../Globals_and_Functions/global_variables.hpp"
#include "../Globals_and_Functions/myFunctions.hpp"
#include "../myButtons/Boutons.hpp"
#include "../mySurface.hpp"
#include "../Teams/Teams.hpp"

extern void Inteface_Rect_Dimensions(int id, RECT& rect);
extern void Show_Or_Hide_Page( int ID_of_the_page, int Show_or_Hide );
extern void Show_Interface(int interface_id, bool Visibility);
extern int  Flip_Interface(int interface_out, int interface_in);
extern void Calculate_Interface(int interface_id);
extern void Calculate_Main_Interface(void);
extern void Calculate_Teams_Interface();
