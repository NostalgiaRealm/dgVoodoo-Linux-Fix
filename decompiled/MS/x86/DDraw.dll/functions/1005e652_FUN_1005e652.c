/*
 * FUN_1005e652 at 1005e652
 * undefined __stdcall FUN_1005e652(HWND param_1, LONG param_2)
 * Address ranges: 1005e652-1005e67b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e652(HWND param_1,LONG param_2)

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

