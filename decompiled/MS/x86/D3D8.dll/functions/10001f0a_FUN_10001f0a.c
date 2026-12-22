/*
 * FUN_10001f0a at 10001f0a
 * undefined __stdcall FUN_10001f0a(void)
 * Address ranges: 10001f0a-10001fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001f0a(void)

{
  WCHAR local_20c [260];
  
  if (DAT_100bc2a0 == (HMODULE)0x0) {
    GetModuleFileNameW(DAT_100bc2dc,local_20c,0x104);
    PathRemoveFileSpecW(local_20c);
    PathAppendW(local_20c,L"DDRAW.DLL");
    DAT_100bc2a0 = LoadLibraryW(local_20c);
    if (DAT_100bc2a0 == (HMODULE)0x0) {
      GetModuleFileNameW((HMODULE)0x0,local_20c,0x104);
      PathRemoveFileSpecW(local_20c);
      PathAppendW(local_20c,L"DDRAW.DLL");
      DAT_100bc2a0 = LoadLibraryW(local_20c);
    }
  }
  return;
}

