/*
 * FUN_1000342a at 1000342a
 * undefined __stdcall FUN_1000342a(HWND param_1)
 * Address ranges: 1000342a-10003450
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000342a(HWND param_1)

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

