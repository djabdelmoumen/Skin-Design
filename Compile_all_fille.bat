cls

:: cd C:\Users\djabd\Downloads\Skin-Design-main
@echo off
setlocal enabledelayedexpansion
set PATH=%PATH%;C:\Users\djabd\Downloads\mingw64\bin

:: Capturer l'heure de debut
set "START_TIME=%TIME%"
echo Heure de debut : %START_TIME%

echo Compilation en cours...
::mingw32-make -f Makefile -j
mingw32-make -f Makefile.debug -j

:: Capturer l'heure de fin:
set "END_TIME=%TIME%"
echo Heure de fin :   %END_TIME%

:: Extraction sécurisée des composantes de START_TIME
for /f "tokens=1-4 delims=:.," %%a in ("%START_TIME%") do (
    set /a "h1=1%%a - 100", "m1=1%%b - 100", "s1=1%%c - 100", "c1=1%%d - 100" 2>nul
)

:: Extraction sécurisée des composantes de END_TIME
for /f "tokens=1-4 delims=:.," %%a in ("%END_TIME%") do (
    set /a "h2=1%%a - 100", "m2=1%%b - 100", "s2=1%%c - 100", "c2=1%%d - 100" 2>nul
)

:: Conversion du temps total en centiemes de seconde
set /a "t1=(h1*360000)+(m1*6000)+(s1*100)+c1"
set /a "t2=(h2*360000)+(m2*6000)+(s2*100)+c2"

:: Gestion du passage a minuit si la compilation chevauche deux jours
if %t2% lss %t1% set /a "t2+=8640000"

:: Calcul de la difference
set /a "diff=t2-t1"
set /a "dur_min=diff / 6000"
set /a "dur_sec=(diff %% 6000) / 100"
set /a "dur_cent=diff %% 100"

:: Formater avec deux chiffres (ex: 05 sec)
if %dur_sec% lss 10 set "dur_sec=0%dur_sec%"
if %dur_cent% lss 10 set "dur_cent=0%dur_cent%"

echo.
echo Duree de compilation : %dur_min% min %dur_sec%.%dur_cent% s

:: Bip sonore instantane
echo 