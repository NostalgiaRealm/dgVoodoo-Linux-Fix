/*
 * FUN_1002ae00 at 1002ae00
 * bool __stdcall FUN_1002ae00(void)
 * Address ranges: 1002ae00-1002ae62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1002ae00(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  undefined *puVar3;
  short *psVar4;
  
  if (DAT_1005b8ac == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        psVar4 = &DAT_1005b8aa;
        puVar3 = &DAT_1005b8a8;
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,puVar3,psVar4);
      }
      FreeLibrary(hModule);
    }
    DAT_1005b8ac = '\x01';
  }
  return DAT_1005b8aa == -0x559c;
}

