/*
 * FUN_100233e3 at 100233e3
 * FARPROC __fastcall FUN_100233e3(LPCSTR param_1)
 * Address ranges: 100233e3-1002350f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

FARPROC __fastcall FUN_100233e3(LPCSTR param_1)

{
  WCHAR WVar1;
  BOOL BVar2;
  WNDPROC pWVar3;
  WNDPROC pWVar4;
  FARPROC pFVar5;
  int iVar6;
  WCHAR *pWVar7;
  WCHAR *pWVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  WCHAR local_22c [260];
  undefined4 local_24 [6];
  LPCSTR local_c;
  WCHAR *local_8;
  
  local_c = param_1;
  BVar2 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar2 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  if (DAT_1006c2ac == '\0') {
    pWVar3 = FUN_1005d70b();
    if (pWVar3 != (WNDPROC)0x0) {
      pWVar4 = FUN_1005d70b();
      if (pWVar4 != (WNDPROC)0x0) {
        pcVar9 = pWVar4 + 0x9c;
        puVar10 = local_24;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          puVar10 = puVar10 + 1;
        }
        puVar10 = local_24;
        puVar11 = &DAT_1006bfd8;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
        FUN_1005d793((undefined4 *)pWVar4);
      }
      if (pWVar3[0x7e4] != (WNDPROC)0x0) {
        local_8 = (WCHAR *)0x0;
        SHGetKnownFolderPath(&DAT_10062560,0,0,&local_8);
        if (local_8 != (WCHAR *)0x0) {
          pWVar8 = local_22c;
          pWVar7 = local_8;
          do {
            WVar1 = *pWVar7;
            pWVar7 = pWVar7 + 1;
            *pWVar8 = WVar1;
            pWVar8 = pWVar8 + 1;
          } while (WVar1 != L'\0');
          PathAppendW(local_22c,L"DDRAW.DLL");
          DAT_100708e8 = LoadLibraryW(local_22c);
          CoTaskMemFree(local_8);
        }
      }
      if (DAT_100709e4 == '\0') {
        FUN_100369c6();
        DAT_100709e4 = '\x01';
      }
      FUN_1005d793((undefined4 *)pWVar3);
    }
    DAT_1006c2ac = '\x01';
    param_1 = local_c;
  }
  if (DAT_100708e8 == (HMODULE)0x0) {
    pFVar5 = (FARPROC)0x0;
  }
  else {
    pFVar5 = GetProcAddress(DAT_100708e8,param_1);
  }
  LeaveCriticalSection(DAT_1006c254);
  return pFVar5;
}

