import pefile

dll = r"C:\Windows\System32\winmm.dll"

pe = pefile.PE(dll)

with open("winmm_exports.cpp","w") as f:
    f.write('// -- fix for C2556, C2371 and C2491 --\n#define WIN32_LEAN_AND_MEAN\n#define MMNOSOUND\n#define MMNOMIDI\n#define MMNOAUX\n#define MMNOTIMER\n#define MMNOJOY\n#define MMNOMCI\n#define MMNOWAVE\n#define MMNOMMIO\n#define MMNOMMSYSTEM\n// -- end of fix --\n\n')
    f.write('#include <windows.h>\n\n')
    f.write('extern HMODULE realDll;\n\n')

    for exp in pe.DIRECTORY_ENTRY_EXPORT.symbols:

        if not exp.name:
            continue

        name = exp.name.decode()

        f.write(f'''
extern "C" __declspec(dllexport) void {name}()
{{
    static auto fn = (void(*)())GetProcAddress(realDll, "{name}");
    fn();
}}
''')