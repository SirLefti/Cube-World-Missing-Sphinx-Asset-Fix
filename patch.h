// Shared by the client and the server version.
//
// Both programs ask for the model "sphinx01.cub". It exists in data1.db, but
// is stored as "Sphinx01.cub". The lookup is case sensitive, so it is never
// found and the sphinx stays empty.
#pragma once

// ---- build requirements -----------------------------------------------------
#include <stdint.h>   // UINTPTR_MAX - pointer width, checked portably

#if !defined(_WIN32)
#  error "Target must be Windows: this is a DLL injected into the game. Cross-compile, e.g. i686-w64-mingw32-g++."
#endif
#if UINTPTR_MAX != 0xFFFFFFFFu
#  error "Target must be 32-bit: Cube.exe and Server.exe are PE32."
#endif

#include <windows.h>
#include <string.h>  // memcmp, memcpy

static const char WRONG_NAME[] = "sphinx01.cub";   // what the programs ask for
static const char CORRECT_NAME[] = "Sphinx01.cub"; // what the file is called
static_assert(sizeof(CORRECT_NAME) == sizeof(WRONG_NAME), "the correct name has to fit in place of the wrong one");

// Corrects the name at the given offset from the program's image base.
static bool CorrectName(uint32_t offset)
{
    char* name = (char*)GetModuleHandle(NULL) + offset;
    // Refuses to patch anything that is not the expected build.
    if (memcmp(name, WRONG_NAME, sizeof(WRONG_NAME)) != 0) {
        return false;
    }

    DWORD oldProtection;
    if (!VirtualProtect(name, sizeof(CORRECT_NAME), PAGE_READWRITE, &oldProtection)) {
        return false;
    }
    memcpy(name, CORRECT_NAME, sizeof(CORRECT_NAME));
    VirtualProtect(name, sizeof(CORRECT_NAME), oldProtection, &oldProtection);
    return true;
}
