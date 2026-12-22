/*
 * FUN_100033dd at 100033dd
 * uint __stdcall FUN_100033dd(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 100033dd-1000340c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100033dd(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_10002dcb();
  uVar2 = FUN_1000307d(pWVar1,param_1,param_2,param_3,param_4);
  FUN_10002e53((undefined4 *)pWVar1);
  return uVar2;
}

