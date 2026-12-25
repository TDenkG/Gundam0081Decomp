@echo off
rem Packs the built game for GitHub Releases: publish\out\Gundam0081Decomp-v...zip
setlocal
cd /d "%~dp0"
set "PY="
py -3 -c "import sys" >nul 2>nul && set "PY=py -3"
if not defined PY python -c "import sys" >nul 2>nul && set "PY=python"
if not defined PY echo Python 3 isn't installed. Get it from python.org.& pause & exit /b 1
where git >nul 2>nul || (echo Git isn't installed. Get it from git-scm.com, then run this again.& pause & exit /b 1)
set /p "VER=Version, such as 0.1.0: "
%PY% make_release.py %VER%
pause
