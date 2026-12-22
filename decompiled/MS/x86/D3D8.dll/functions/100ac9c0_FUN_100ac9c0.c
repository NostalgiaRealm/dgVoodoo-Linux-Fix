/*
 * FUN_100ac9c0 at 100ac9c0
 * undefined __stdcall FUN_100ac9c0(void)
 * Address ranges: 100ac9c0-100aca11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ac9c0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  
  if (DAT_100c0f10 == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        puVar4 = &DAT_100c0f0e;
        puVar3 = &DAT_100c0f0c;
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,puVar3,puVar4);
      }
      FreeLibrary(hModule);
    }
    DAT_100c0f10 = '\x01';
  }
  return;
}

