/*
 * FUN_100031db at 100031db
 * uint __stdcall FUN_100031db(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 100031db-1000320a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100031db(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_10002bc9();
  uVar2 = FUN_10002e7b(pWVar1,param_1,param_2,param_3,param_4);
  FUN_10002c51((undefined4 *)pWVar1);
  return uVar2;
}

