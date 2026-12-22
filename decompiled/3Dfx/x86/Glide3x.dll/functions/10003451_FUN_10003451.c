/*
 * FUN_10003451 at 10003451
 * undefined __stdcall FUN_10003451(HWND param_1, LONG param_2)
 * Address ranges: 10003451-1000347a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10003451(HWND param_1,LONG param_2)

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

