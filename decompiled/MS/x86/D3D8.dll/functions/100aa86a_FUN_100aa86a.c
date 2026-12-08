/*
 * FUN_100aa86a at 100aa86a
 * undefined __stdcall FUN_100aa86a(HWND param_1)
 * Address ranges: 100aa86a-100aa890
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aa86a(HWND param_1)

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

