/*
 * FUN_10003412 at 10003412
 * uint __stdcall FUN_10003412(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 10003412-10003441
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10003412(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_10002dfd();
  uVar2 = FUN_100030b2(pWVar1,param_1,param_2,param_3,param_4);
  FUN_10002e85((undefined4 *)pWVar1);
  return uVar2;
}

