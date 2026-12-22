/*
 * FUN_1009007d at 1009007d
 * FARPROC __fastcall FUN_1009007d(LPCSTR param_1)
 * Address ranges: 1009007d-10090176
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

FARPROC __fastcall FUN_1009007d(LPCSTR param_1)

{
  WCHAR WVar1;
  BOOL BVar2;
  WNDPROC pWVar3;
  FARPROC pFVar4;
  WCHAR *pWVar5;
  WCHAR *pWVar6;
  WCHAR local_210 [260];
  WCHAR *local_8;
  
  BVar2 = TryEnterCriticalSection(DAT_100e0aa4);
  if (BVar2 == 0) {
    FUN_10003eaf((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  if (DAT_100e0ed4 == '\0') {
    pWVar3 = FUN_100ccf11();
    if (pWVar3 != (WNDPROC)0x0) {
      if (pWVar3[0x7e4] != (WNDPROC)0x0) {
        local_8 = (WCHAR *)0x0;
        SHGetKnownFolderPath(&DAT_100d2520,0,0,&local_8);
        if (local_8 != (WCHAR *)0x0) {
          pWVar6 = local_210;
          pWVar5 = local_8;
          do {
            WVar1 = *pWVar5;
            pWVar5 = pWVar5 + 1;
            *pWVar6 = WVar1;
            pWVar6 = pWVar6 + 1;
          } while (WVar1 != L'\0');
          PathAppendW(local_210,L"D3D9.DLL");
          DAT_100e5914 = LoadLibraryW(local_210);
          CoTaskMemFree(local_8);
        }
      }
      if (DAT_100e59e0 == '\0') {
        FUN_100a537f();
        DAT_100e59e0 = '\x01';
      }
      FUN_100ccf99((undefined4 *)pWVar3);
    }
    DAT_100e0ed4 = '\x01';
  }
  if (DAT_100e5914 == (HMODULE)0x0) {
    pFVar4 = (FARPROC)0x0;
  }
  else {
    pFVar4 = GetProcAddress(DAT_100e5914,param_1);
  }
  LeaveCriticalSection(DAT_100e0aa4);
  return pFVar4;
}

