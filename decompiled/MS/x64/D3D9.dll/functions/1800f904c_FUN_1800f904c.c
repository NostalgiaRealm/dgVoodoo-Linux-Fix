/*
 * FUN_1800f904c at 1800f904c
 * ulonglong __fastcall FUN_1800f904c(HWND param_1, uint param_2, WPARAM param_3, HWND param_4)
 * Address ranges: 1800f904c-1800f9098
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800f904c(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  WNDPROC pWVar1;
  ulonglong uVar2;
  
  pWVar1 = FUN_1800f86b0();
  uVar2 = FUN_1800f8b68((longlong)pWVar1,param_1,(ulonglong)param_2,param_3,param_4);
  FUN_1800f8758((undefined8 *)pWVar1);
  return uVar2;
}

