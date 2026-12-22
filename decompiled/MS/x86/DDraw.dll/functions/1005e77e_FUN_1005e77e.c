/*
 * FUN_1005e77e at 1005e77e
 * undefined __stdcall FUN_1005e77e(HWND param_1)
 * Address ranges: 1005e77e-1005e7a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e77e(HWND param_1)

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

