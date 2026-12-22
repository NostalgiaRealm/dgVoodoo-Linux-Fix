/*
 * FUN_1005e7a5 at 1005e7a5
 * undefined __stdcall FUN_1005e7a5(HWND param_1, LONG param_2)
 * Address ranges: 1005e7a5-1005e7ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e7a5(HWND param_1,LONG param_2)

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

