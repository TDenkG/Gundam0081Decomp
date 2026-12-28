@echo off
rem Copies the source from your working folders, checks that no game files or DLC
rem keys are in it, shows what would go up, and asks before anything leaves this PC.
rem Your working folders are only read.
setlocal
cd /d "%~dp0"
set "PY="
py -3 -c "import sys" >nul 2>nul && set "PY=py -3"
if not defined PY python -c "import sys" >nul 2>nul && set "PY=python"
if not defined PY echo Python 3 isn't installed. Get it from python.org.& pause & exit /b 1
where git >nul 2>nul
if errorlevel 1 echo Git isn't installed. Get it from git-scm.com, then run this again.& pause & exit /b 1

%PY% publish\collect_source.py
if errorlevel 1 echo.& echo Nothing was uploaded.& pause & exit /b 1

if not exist ".git" git init -q -b main
git remote get-url origin >nul 2>nul || git remote add origin https://github.com/TDenkG/Gundam0081Decomp.git
rem A name for the commits, in this folder only. The noreply address keeps your email private.
git config user.name >nul 2>nul || git config user.name "TDenkG"
git config --local user.email "TDenkG@users.noreply.github.com"
rem Carry on from what is on GitHub already, such as a README changed on the website.
git fetch -q origin
git rev-parse -q --verify origin/main >nul 2>nul && git reset -q --soft origin/main
rem The README on GitHub is the one that counts: edit it there.
git rev-parse -q --verify origin/main:README.md >nul 2>nul && git checkout -q origin/main -- README.md
rem ... except once, when a new one is waiting here.
if exist "publish\new README.md" copy /y "publish\new README.md" README.md >nul
git add -A
git diff --cached --name-status > publish\upload_list.txt
echo.
git diff --cached --shortstat
echo The full list is in publish\upload_list.txt.
echo.
echo Anyone will be able to see these files.
choice /m "Upload them to github.com/TDenkG/Gundam0081Decomp"
if errorlevel 2 echo Nothing was uploaded.& pause & exit /b 0
git diff --cached --quiet || git commit -q -m "Update the source"
git push -u origin main
if errorlevel 1 echo The upload didn't finish. The reason is above.& pause & exit /b 1
if exist "publish\new README.md" del "publish\new README.md"
echo.
echo Done: https://github.com/TDenkG/Gundam0081Decomp
pause
