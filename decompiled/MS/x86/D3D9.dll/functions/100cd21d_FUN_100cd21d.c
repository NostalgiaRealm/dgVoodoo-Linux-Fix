/*
 * FUN_100cd21d at 100cd21d
 * undefined __stdcall FUN_100cd21d(HWND param_1)
 * Address ranges: 100cd21d-100cd243
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cd21d(HWND param_1)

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

