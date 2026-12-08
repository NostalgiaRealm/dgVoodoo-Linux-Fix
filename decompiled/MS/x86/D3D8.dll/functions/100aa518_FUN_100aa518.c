/*
 * FUN_100aa518 at 100aa518
 * uint __stdcall FUN_100aa518(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 100aa518-100aa547
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100aa518(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_100a9ca5();
  uVar2 = FUN_100aa1e0(pWVar1,param_1,param_2,param_3,param_4);
  FUN_100a9d2a((undefined4 *)pWVar1);
  return uVar2;
}

