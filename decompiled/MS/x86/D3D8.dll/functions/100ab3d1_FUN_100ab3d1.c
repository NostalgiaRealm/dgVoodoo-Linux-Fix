/*
 * FUN_100ab3d1 at 100ab3d1
 * undefined __stdcall FUN_100ab3d1(HWND param_1)
 * Address ranges: 100ab3d1-100ab3f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ab3d1(HWND param_1)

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

