@echo off
REM Script to push Smart Study Session Manager to GitHub
REM Make sure Git is installed before running this script

echo ========================================
echo Pushing to GitHub...
echo ========================================
echo.

REM Navigate to project directory
cd /d "%~dp0"

REM Initialize Git repository (if not already initialized)
if not exist .git (
    echo Initializing Git repository...
    git init
    echo.
)

REM Add .gitignore
echo Adding .gitignore...
git add .gitignore

REM Add all project files
echo Adding project files...
git add study_manager.cpp README.md GITHUB_SETUP.md

REM Check if this is the first commit
git log --oneline >nul 2>&1
if errorlevel 1 (
    echo Creating initial commit...
    git commit -m "Initial commit - Smart Study Session Manager in C++"
) else (
    echo Creating commit...
    git commit -m "Update - Smart Study Session Manager in C++"
)

REM Set branch to main
echo Setting branch to main...
git branch -M main

REM Check if remote already exists
git remote get-url origin >nul 2>&1
if errorlevel 1 (
    echo Adding remote repository...
    git remote add origin https://github.com/abdulparveen1979/study-manager.git
) else (
    echo Remote already exists, updating...
    git remote set-url origin https://github.com/abdulparveen1979/study-manager.git
)

REM Push to GitHub
echo.
echo Pushing to GitHub...
echo Note: You may be prompted for your GitHub credentials.
echo.
git push -u origin main

if errorlevel 1 (
    echo.
    echo ========================================
    echo ERROR: Push failed!
    echo ========================================
    echo.
    echo Possible reasons:
    echo 1. Git is not installed - Download from https://git-scm.com/downloads
    echo 2. Authentication failed - Use Personal Access Token instead of password
    echo 3. Repository doesn't exist - Create it at https://github.com/new
    echo.
    echo See GITHUB_SETUP.md for detailed instructions.
    pause
    exit /b 1
) else (
    echo.
    echo ========================================
    echo SUCCESS! Code pushed to GitHub!
    echo ========================================
    echo.
    echo View your repository at:
    echo https://github.com/abdulparveen1979/study-manager
    echo.
    pause
)

