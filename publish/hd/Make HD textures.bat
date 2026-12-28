@echo off
rem Makes the HD textures from your own copy of the game: twice the size, with
rem Real-ESRGAN on your graphics card. They go to recompdata\hdtex.
rem Start the game once first, so that it knows where your disc folder is.
rem It can be stopped and started again: what is done is kept.
setlocal enabledelayedexpansion
cd /d "%~dp0"
set "DATA=%CD%\recompdata"
if not exist "%DATA%\game_path.txt" goto :first
set "GAME="
set /p GAME=<"%DATA%\game_path.txt"
if not exist "!GAME!\PS3_GAME\USRDIR\game.arb" goto :first
set "PY="
py -3 -c "import sys" >nul 2>nul && set "PY=py -3"
if not defined PY python -c "import sys" >nul 2>nul && set "PY=python"
if not defined PY goto :nopython
echo This needs about 10 GB of free space and can take hours. It downloads two
echo tools the first time: Real-ESRGAN, and texconv from Microsoft.
echo You can close this window at any time and carry on later.
echo.
pause
set "WORK=%DATA%\hdtex_work"
if not exist "%WORK%" mkdir "%WORK%"
if not exist "%WORK%\python\Scripts\python.exe" !PY! -m venv "%WORK%\python"
if errorlevel 1 goto :failed
"%WORK%\python\Scripts\python.exe" -m pip install --quiet --disable-pip-version-check numpy pillow
if errorlevel 1 goto :failed
set "HDTEX_PACK=%DATA%\hdtex"
"%WORK%\python\Scripts\python.exe" "hd_textures\hdtex_build.py" "!GAME!\PS3_GAME\USRDIR\game.arb" "%WORK%" "%WORK%\tools"
if errorlevel 1 goto :failed
echo.
echo Done. Choose HD textures in the window that opens before the game.
echo The folder recompdata\hdtex_work isn't needed any more and can be deleted.
pause
exit /b 0

:first
echo Run "Play without a launcher.bat" once first and choose your disc folder there.
pause
exit /b 1

:nopython
echo This needs Python 3, from python.org. Install it, then run this again.
pause
exit /b 1

:failed
echo.
echo It stopped. The reason is above. Run it again to carry on where it was.
pause
exit /b 1
