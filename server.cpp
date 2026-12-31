// Cube World Alpha - Missing Sphinx Asset Fix (server)
//
// The server needs the same assets to handle creature movement properly.
// Without it, creatures walk through the sphinx and cannot climb it.
#include "patch.h"

static const uint32_t NAME_OFFSET = 0x1694E8; // where the asset name is stored

extern "C" __declspec(dllexport) BOOL APIENTRY DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
    if (fdwReason == DLL_PROCESS_ATTACH) {
        CorrectName(NAME_OFFSET);
    }
    return TRUE;
}
