/*
 * FUN_100cd7c5 at 100cd7c5
 * uint __stdcall FUN_100cd7c5(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 100cd7c5-100cd7f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100cd7c5(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_100ccf11();
  uVar2 = FUN_100cd465(pWVar1,param_1,param_2,param_3,param_4);
  FUN_100ccf99((undefined4 *)pWVar1);
  return uVar2;
}

