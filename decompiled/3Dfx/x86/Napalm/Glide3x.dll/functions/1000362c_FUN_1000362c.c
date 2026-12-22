/*
 * FUN_1000362c at 1000362c
 * undefined __stdcall FUN_1000362c(HWND param_1)
 * Address ranges: 1000362c-10003652
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000362c(HWND param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindowUnicode(param_1);
  if (BVar1 == 0) {
    GetWindowLongA(param_1,-4);
  }
  else {
    GetWindowLongW(param_1,-4);
  }
  return;
}

