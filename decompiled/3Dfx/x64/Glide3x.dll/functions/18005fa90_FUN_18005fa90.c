/*
 * FUN_18005fa90 at 18005fa90
 * char __fastcall FUN_18005fa90(void)
 * Address ranges: 18005fa90-18005fb0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18005fa90(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  
  if (DAT_18006d9ac == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,&DAT_18006d9a8,&DAT_18006d9aa);
      }
      FreeLibrary(hModule);
    }
    DAT_18006d9ac = '\x01';
  }
  return DAT_18006d9ac;
}

