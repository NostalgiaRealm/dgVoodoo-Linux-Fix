/*
 * FUN_1005e2d5 at 1005e2d5
 * uint __stdcall FUN_1005e2d5(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 1005e2d5-1005e304
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005e2d5(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_1005d5e7();
  uVar2 = FUN_1005df9d(pWVar1,param_1,param_2,param_3,param_4);
  FUN_1005d66c((undefined4 *)pWVar1);
  return uVar2;
}

