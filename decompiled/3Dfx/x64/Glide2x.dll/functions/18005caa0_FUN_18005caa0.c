/*
 * FUN_18005caa0 at 18005caa0
 * char __fastcall FUN_18005caa0(void)
 * Address ranges: 18005caa0-18005cb1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18005caa0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  
  if (DAT_18006b86c == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,&DAT_18006b868,&DAT_18006b86a);
      }
      FreeLibrary(hModule);
    }
    DAT_18006b86c = '\x01';
  }
  return DAT_18006b86c;
}

