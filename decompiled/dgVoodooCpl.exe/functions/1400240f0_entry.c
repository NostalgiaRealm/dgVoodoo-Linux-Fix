/*
 * entry at 1400240f0
 * undefined __fastcall entry(void)
 * Address ranges: 1400240f0-1400241a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void entry(void)

{
  WCHAR *pWVar1;
  WCHAR *pWVar2;
  HMODULE pHVar3;
  HMODULE pHVar4;
  undefined8 uVar5;
  WCHAR WVar6;
  WCHAR WVar7;
  
  pWVar1 = GetCommandLineW();
  WVar6 = *pWVar1;
  while (WVar6 == L' ') {
    pWVar2 = pWVar1 + 1;
    pWVar1 = pWVar1 + 1;
    WVar6 = *pWVar2;
  }
  pWVar2 = pWVar1 + 1;
  if (WVar6 != L'\"') {
    pWVar2 = pWVar1;
  }
  WVar7 = L'\"';
  if (WVar6 != L'\"') {
    WVar7 = L' ';
  }
  WVar6 = *pWVar2;
  for (; (WVar6 != WVar7 && (WVar6 = L'\0', *pWVar2 != L'\0')); pWVar2 = pWVar2 + 1) {
    WVar6 = pWVar2[1];
  }
  pWVar1 = pWVar2 + 1;
  if (WVar6 != WVar7) {
    pWVar1 = pWVar2;
  }
  WVar6 = *pWVar1;
  while (WVar6 == L' ') {
    pWVar1 = pWVar1 + 1;
    WVar6 = *pWVar1;
  }
  pHVar3 = GetModuleHandleW((LPCWSTR)0x0);
  pHVar4 = GetModuleHandleW((LPCWSTR)0x0);
  uVar5 = FUN_14000d39c(pHVar4,pHVar3,pWVar1);
                    /* WARNING: Subroutine does not return */
  ExitProcess((UINT)uVar5);
}

