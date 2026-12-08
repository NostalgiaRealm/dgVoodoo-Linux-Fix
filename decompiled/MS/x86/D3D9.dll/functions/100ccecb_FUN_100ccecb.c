/*
 * FUN_100ccecb at 100ccecb
 * uint __stdcall FUN_100ccecb(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 100ccecb-100ccefa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100ccecb(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_100cc658();
  uVar2 = FUN_100ccb93(pWVar1,param_1,param_2,param_3,param_4);
  FUN_100cc6dd((undefined4 *)pWVar1);
  return uVar2;
}

