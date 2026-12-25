@echo off
cd /d "%~dp0"
title 3rd Semester Lab Companion

where py >nul 2>nul
if %errorlevel%==0 (
    py -3 main.py
    goto :end
)

where python >nul 2>nul
if %errorlevel%==0 (
    python main.py
    goto :end
)

echo Python 3 was not found.
echo Install Python 3 and enable "Add Python to PATH" during installation.
pause

:end
