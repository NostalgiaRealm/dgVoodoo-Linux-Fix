/*
 * FUN_10036720 at 10036720
 * bool __stdcall FUN_10036720(void)
 * Address ranges: 10036720-10036782
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10036720(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  undefined *puVar3;
  short *psVar4;
  
  if (DAT_1005a798 == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        psVar4 = &DAT_1005a796;
        puVar3 = &DAT_1005a794;
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,puVar3,psVar4);
      }
      FreeLibrary(hModule);
    }
    DAT_1005a798 = '\x01';
  }
  return DAT_1005a796 == -0x559c;
}

