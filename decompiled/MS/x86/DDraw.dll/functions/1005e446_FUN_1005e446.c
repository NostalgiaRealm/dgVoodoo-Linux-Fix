/*
 * FUN_1005e446 at 1005e446
 * uint __stdcall FUN_1005e446(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 1005e446-1005e475
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005e446(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_1005d70b();
  uVar2 = FUN_1005e0e6(pWVar1,param_1,param_2,param_3,param_4);
  FUN_1005d793((undefined4 *)pWVar1);
  return uVar2;
}

