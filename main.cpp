#ifdef _WIN32
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <direct.h>
#endif

#include "GUI/HotelSystem.h"
#include <iostream>
#include <cstring>
#include <clocale>

int main(int argc, char* argv[]) {
#ifdef _WIN32
    // Keep narrow C++ streams in UTF-8 even when Windows' system locale is legacy.
    if (!std::setlocale(LC_ALL, ".UTF-8")) std::setlocale(LC_ALL, "");
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#else
    std::setlocale(LC_ALL, "");
#endif
#ifdef _WIN32
    if (argc > 0 && argv[0] && argv[0][0]) {
        char executablePath[1024];
        std::strncpy(executablePath, argv[0], sizeof(executablePath) - 1);
        executablePath[sizeof(executablePath) - 1] = '\0';
        char* separator = strrchr(executablePath, '\\');
        if (!separator) separator = strrchr(executablePath, '/');
        if (separator) {
            *separator = '\0';
            if (_chdir(executablePath) != 0) {
                std::cout << "LOI: Khong the chuyen thu muc lam viec sang "
                          << executablePath << "\n";
            }
        }
    }
#endif

    HotelSystem system;
    system.run();
    return 0;
}
