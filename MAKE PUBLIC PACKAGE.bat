@echo off
rem Makes the download for the GitHub release: publish\out\Gundam0081Decomp-v...zip
rem Run "1 - build decomp.bat" first. It copies the source here, checks that no game
rem files, DLC keys or your Windows name are in anything, and packs the zip.
rem Nothing leaves this PC, and your working folders are only read.
setlocal
cd /d "%~dp0"
set "PY="
py -3 -c "import sys" >nul 2>nul && set "PY=py -3"
if not defined PY python -c "import sys" >nul 2>nul && set "PY=python"
if not defined PY echo Python 3 isn't installed. Get it from python.org.& pause & exit /b 1
where git >nul 2>nul
if errorlevel 1 echo Git isn't installed. Get it from git-scm.com, then run this again.& pause & exit /b 1
set "VER="
set /p "VER=Version (just Enter for 1.0.0): "
if not defined VER set "VER=1.0.0"
%PY% publish\collect_source.py
if errorlevel 1 echo.& echo Nothing was packed.& pause & exit /b 1
echo.
%PY% publish\make_release.py %VER%
if errorlevel 1 echo.& echo Nothing was packed.& pause & exit /b 1
pause
