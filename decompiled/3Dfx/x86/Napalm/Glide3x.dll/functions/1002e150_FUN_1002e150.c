/*
 * FUN_1002e150 at 1002e150
 * bool __stdcall FUN_1002e150(void)
 * Address ranges: 1002e150-1002e1b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1002e150(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  undefined *puVar3;
  short *psVar4;
  
  if (DAT_1005fa8c == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        psVar4 = &DAT_1005fa8a;
        puVar3 = &DAT_1005fa88;
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,puVar3,psVar4);
      }
      FreeLibrary(hModule);
    }
    DAT_1005fa8c = '\x01';
  }
  return DAT_1005fa8a == -0x559c;
}

