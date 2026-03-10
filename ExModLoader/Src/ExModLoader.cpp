#include <windows.h>
#include <filesystem>

void LoadMods()
{
    for (auto& p : std::filesystem::directory_iterator("mods"))
    {
        if (p.path().extension() == ".dll")
        {
            LoadLibraryA(p.path().string().c_str());
        }
    }
}

DWORD WINAPI InitThread(LPVOID)
{
    LoadMods();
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