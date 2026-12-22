/*
 * FUN_1800f8880 at 1800f8880
 * char __fastcall FUN_1800f8880(void)
 * Address ranges: 1800f8880-1800f88ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800f8880(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  
  if (DAT_18010fccc == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,&DAT_18010fcc8,&DAT_18010fcca);
      }
      FreeLibrary(hModule);
    }
    DAT_18010fccc = '\x01';
  }
  return DAT_18010fccc;
}

