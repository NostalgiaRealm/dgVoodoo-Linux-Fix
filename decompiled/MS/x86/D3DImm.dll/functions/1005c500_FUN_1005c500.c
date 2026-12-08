/*
 * FUN_1005c500 at 1005c500
 * undefined __stdcall FUN_1005c500(void)
 * Address ranges: 1005c500-1005c551
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005c500(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  
  if (DAT_1006cbe0 == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        puVar4 = &DAT_1006cbde;
        puVar3 = &DAT_1006cbdc;
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,puVar3,puVar4);
      }
      FreeLibrary(hModule);
    }
    DAT_1006cbe0 = '\x01';
  }
  return;
}

