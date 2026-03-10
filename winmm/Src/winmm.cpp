#include <windows.h>

HMODULE realDll = NULL;

DWORD WINAPI InitThread(LPVOID)
{
    char path[MAX_PATH];

    GetSystemDirectoryA(path, MAX_PATH);
    strcat_s(path, "\\winmm.dll");

    realDll = LoadLibraryA(path);

    LoadLibraryA("ExModLoader.dll");

    return 0;
}

BOOL APIENTRY DllMain(HMODULE h, DWORD reason, LPVOID)
{
    if (reason == DLL_PROCESS_ATTACH)
    {
        DisableThreadLibraryCalls(h);
        CreateThread(NULL, 0, InitThread, NULL, 0, NULL);
    }

    return TRUE;
}