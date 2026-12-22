/*
 * FUN_10003443 at 10003443
 * uint __stdcall FUN_10003443(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 10003443-10003472
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10003443(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_10002e31();
  uVar2 = FUN_100030e3(pWVar1,param_1,param_2,param_3,param_4);
  FUN_10002eb9((undefined4 *)pWVar1);
  return uVar2;
}

