/*
 * FUN_180004ac8 at 180004ac8
 * undefined __fastcall FUN_180004ac8(undefined8 param_1, HWND param_2, LONG_PTR param_3)
 * Address ranges: 180004ac8-180004b08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180004ac8(undefined8 param_1,HWND param_2,LONG_PTR param_3)

{
  BOOL BVar1;
  
  BVar1 = IsWindowUnicode(param_2);
  if (BVar1 == 0) {
    SetWindowLongPtrA(param_2,-4,param_3);
  }
  else {
    SetWindowLongPtrW(param_2,-4,param_3);
  }
  return;
}

