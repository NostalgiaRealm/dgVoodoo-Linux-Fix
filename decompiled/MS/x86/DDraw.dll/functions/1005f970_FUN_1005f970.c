/*
 * FUN_1005f970 at 1005f970
 * bool __stdcall FUN_1005f970(void)
 * Address ranges: 1005f970-1005f9d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1005f970(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  undefined *puVar3;
  short *psVar4;
  
  if (DAT_10070938 == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        psVar4 = &DAT_10070936;
        puVar3 = &DAT_10070934;
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,puVar3,psVar4);
      }
      FreeLibrary(hModule);
    }
    DAT_10070938 = '\x01';
  }
  return DAT_10070936 == -0x559c;
}

