/*
 * FUN_100ab3f8 at 100ab3f8
 * undefined __stdcall FUN_100ab3f8(HWND param_1, LONG param_2)
 * Address ranges: 100ab3f8-100ab421
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ab3f8(HWND param_1,LONG param_2)

{
  BOOL BVar1;
  
  BVar1 = IsWindowUnicode(param_1);
  if (BVar1 == 0) {
    SetWindowLongA(param_1,-4,param_2);
  }
  else {
    SetWindowLongW(param_1,-4,param_2);
  }
  return;
}

