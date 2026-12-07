all:
	i686-w64-mingw32-g++ -std=c++17 \
		-DUNICODE -D_UNICODE \
		"Sources/Teams/Charger_Equipe.cpp" \
		"Sources/Globals_and_Functions/global_variables.cpp" \
		"Sources/Globals_and_Functions/Logging.cpp" \
		"Sources/Globals_and_Functions/myFunctions.cpp" \
		"Sources/myButtons/Boutons.cpp" \
		"Sources/mySurface.cpp" \
		"Sources/myFont.cpp" \
		"Sources/Draw_Functions/Draw_Info_Zone.cpp" \
		"Sources/Draw_Functions/two_screens.cpp" \
		"Sources/Draw_Functions/Draw_Down_Section.cpp" \
		"Sources/Interface_Design/Interfaces.cpp" \
		"Sources/Interface_Design/Calculate_Interface.cpp" \
		"Sources/Interface_Design/Calculate_Main_Interface.cpp" \
		"Sources/Interface_Design/Calculate_Teams_Interface.cpp" \
		"Sources/Teams/Teams.cpp" \
		"Sources/Teams/create_player_inputs.cpp" \
		"Sources/Teams/destroy_player_inputs.cpp" \
		"Sources/Teams/save_team.cpp" \
		"Sources/Teams/Move_player_inputs.cpp" \
		"Sources/main.cpp" \
		"Sources/ControlProcedure.cpp" \
		"Sources/ProgramProcedure.cpp" \
		"Sources/Draw_Functions/DrawTeams.cpp" \
		"Sources/Standalone_Functions/Interface_Rebuild.cpp" \
		"Sources/Score/Score.cpp" \
		"Sources/Teams/Show_player_inputs.cpp" \
		"Sources/Teams/Load_Team.cpp" \
		"Sources/Teams/Clear_Text.cpp" \
		"Sources/Teams/Menu_Teams.cpp" \
		-o Bin/Overlay.exe -lgdi32 -lcomctl32 -lcomdlg32 -mwindows -static -static-libgcc -municode