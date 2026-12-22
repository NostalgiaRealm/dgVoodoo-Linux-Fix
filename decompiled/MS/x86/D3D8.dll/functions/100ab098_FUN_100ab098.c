/*
 * FUN_100ab098 at 100ab098
 * uint __stdcall FUN_100ab098(HWND param_1, UINT param_2, HANDLE param_3, HWND param_4)
 * Address ranges: 100ab098-100ab0c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100ab098(HWND param_1,UINT param_2,HANDLE param_3,HWND param_4)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_100aa7e4();
  uVar2 = FUN_100aad38(pWVar1,param_1,param_2,param_3,param_4);
  FUN_100aa86c((undefined4 *)pWVar1);
  return uVar2;
}

