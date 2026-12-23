@echo off
setlocal
chcp 65001 >nul
cd /d "%~dp0"

where g++ >nul 2>nul
if errorlevel 1 (
    echo Khong tim thay g++. Hay cai MinGW-w64/MSYS2 va them g++ vao PATH.
    pause
    exit /b 1
)

echo Dang bien dich Hotel Booking System...
g++ -std=c++11 -Wall -Wextra -pedantic -finput-charset=UTF-8 -fexec-charset=UTF-8 -Isrc -Isrc/Models -Isrc/Structure -Isrc/GUI -Isrc/Services -Isrc/Repositories src/main.cpp src/GUI/HotelSystem.cpp src/Models/*.cpp src/Services/*.cpp src/Repositories/*.cpp -o hotel_service_demo.exe
if errorlevel 1 (
    echo Bien dich that bai. Kiem tra thong bao loi phia tren.
    pause
    exit /b 1
)

echo.
echo Mo ban demo...
hotel_service_demo.exe
echo.
pause
