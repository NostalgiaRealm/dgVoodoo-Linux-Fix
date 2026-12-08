/*
 * entry at 14000f3e0
 * undefined __cdecl entry(void)
 * Address ranges: 14000f3e0-14000f49f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void entry(void)

{
  WCHAR *pWVar1;
  HMODULE pHVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  WCHAR WVar4;
  WCHAR WVar5;
  
  pWVar1 = GetCommandLineW();
  WVar5 = *pWVar1;
  while (WVar5 == L' ') {
    pWVar1 = pWVar1 + 1;
    WVar5 = *pWVar1;
  }
  if (WVar5 == L'\"') {
    pWVar1 = pWVar1 + 1;
  }
  WVar4 = L' ';
  if (WVar5 == L'\"') {
    WVar4 = L'\"';
  }
  WVar5 = *pWVar1;
  while ((WVar5 != WVar4 && (WVar5 = L'\0', *pWVar1 != L'\0'))) {
    pWVar1 = pWVar1 + 1;
    WVar5 = *pWVar1;
  }
  if (WVar5 == WVar4) {
    pWVar1 = pWVar1 + 1;
  }
  WVar5 = *pWVar1;
  while (WVar5 == L' ') {
    pWVar1 = pWVar1 + 1;
    WVar5 = *pWVar1;
  }
  GetModuleHandleW((LPCWSTR)0x0);
  pHVar2 = GetModuleHandleW((LPCWSTR)0x0);
  uVar3 = FUN_14000f1c0(pHVar2,extraout_x1,pWVar1);
                    /* WARNING: Subroutine does not return */
  ExitProcess((UINT)uVar3);
}

