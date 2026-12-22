/*
 * FUN_10001dfb at 10001dfb
 * undefined __stdcall FUN_10001dfb(void)
 * Address ranges: 10001dfb-10001ea4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001dfb(void)

{
  WCHAR local_20c [260];
  
  if (DAT_100e0a60 == (HMODULE)0x0) {
    GetModuleFileNameW(DAT_100e0a9c,local_20c,0x104);
    PathRemoveFileSpecW(local_20c);
    PathAppendW(local_20c,L"DDRAW.DLL");
    DAT_100e0a60 = LoadLibraryW(local_20c);
    if (DAT_100e0a60 == (HMODULE)0x0) {
      GetModuleFileNameW((HMODULE)0x0,local_20c,0x104);
      PathRemoveFileSpecW(local_20c);
      PathAppendW(local_20c,L"DDRAW.DLL");
      DAT_100e0a60 = LoadLibraryW(local_20c);
    }
  }
  return;
}

