//														file: myFunctions.hpp version: 00
#pragma once
#include "Unicode.hpp"
#include <fstream>
#include <chrono>
#include <iomanip>
#include "global_variables.hpp"
#include "Logging.hpp"
#include "../myFont.hpp"
	
	extern BOOL FillMyRectangle(HDC, RECT& rectangle, COLORREF Couleur);
	
	namespace app
	{
		extern int	TextToHDC(HDC, int x, int y, const myFont& font, COLORREF color, LPCWSTR format, ...);
		extern BOOL rectang(HDC hdc, RECT* rectangle, COLORREF Couleur); // Dessine un rectangle plein
		extern void myGetLastErrorFromWindow(void);
	}
