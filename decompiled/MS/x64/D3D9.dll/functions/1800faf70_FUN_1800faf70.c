/*
 * FUN_1800faf70 at 1800faf70
 * char __fastcall FUN_1800faf70(void)
 * Address ranges: 1800faf70-1800fafef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800faf70(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  
  if (DAT_180112ecc == '\0') {
    hModule = LoadLibraryA("Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsWow64Process2");
      if (pFVar1 != (FARPROC)0x0) {
        pvVar2 = GetCurrentProcess();
        (*pFVar1)(pvVar2,&DAT_180112ec8,&DAT_180112eca);
      }
      FreeLibrary(hModule);
    }
    DAT_180112ecc = '\x01';
  }
  return DAT_180112ecc;
}

