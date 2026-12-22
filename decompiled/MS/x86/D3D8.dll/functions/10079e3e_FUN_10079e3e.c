/*
 * FUN_10079e3e at 10079e3e
 * FARPROC __fastcall FUN_10079e3e(LPCSTR param_1)
 * Address ranges: 10079e3e-10079f37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

FARPROC __fastcall FUN_10079e3e(LPCSTR param_1)

{
  WCHAR WVar1;
  BOOL BVar2;
  WNDPROC pWVar3;
  FARPROC pFVar4;
  WCHAR *pWVar5;
  WCHAR *pWVar6;
  WCHAR local_210 [260];
  WCHAR *local_8;
  
  BVar2 = TryEnterCriticalSection(DAT_100bc2e4);
  if (BVar2 == 0) {
    FUN_10003861((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  if (DAT_100c0d50 == '\0') {
    pWVar3 = FUN_100aa7e4();
    if (pWVar3 != (WNDPROC)0x0) {
      if (pWVar3[0x7e4] != (WNDPROC)0x0) {
        local_8 = (WCHAR *)0x0;
        SHGetKnownFolderPath(&DAT_100b04c0,0,0,&local_8);
        if (local_8 != (WCHAR *)0x0) {
          pWVar6 = local_210;
          pWVar5 = local_8;
          do {
            WVar1 = *pWVar5;
            pWVar5 = pWVar5 + 1;
            *pWVar6 = WVar1;
            pWVar6 = pWVar6 + 1;
          } while (WVar1 != L'\0');
          PathAppendW(local_210,L"D3D8.DLL");
          DAT_100c0d54 = LoadLibraryW(local_210);
          CoTaskMemFree(local_8);
        }
      }
      if (DAT_100c0fb8 == '\0') {
        FUN_100832a2();
        DAT_100c0fb8 = '\x01';
      }
      FUN_100aa86c((undefined4 *)pWVar3);
    }
    DAT_100c0d50 = '\x01';
  }
  if (DAT_100c0d54 == (HMODULE)0x0) {
    pFVar4 = (FARPROC)0x0;
  }
  else {
    pFVar4 = GetProcAddress(DAT_100c0d54,param_1);
  }
  LeaveCriticalSection(DAT_100bc2e4);
  return pFVar4;
}

