// Cube World Alpha - Missing Sphinx Asset Fix (client)
//
// Desert ruins can have a sphinx, but it never shows up, because the game asks
// for its model under the wrong name. This mod corrects that name.
#include "patch.h"

static const uint32_t NAME_OFFSET = 0x311EC8; // where the asset name is stored

extern "C" __declspec(dllexport) BOOL APIENTRY DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
    if (fdwReason == DLL_PROCESS_ATTACH) {
        CorrectName(NAME_OFFSET);
    }
    return TRUE;
}
