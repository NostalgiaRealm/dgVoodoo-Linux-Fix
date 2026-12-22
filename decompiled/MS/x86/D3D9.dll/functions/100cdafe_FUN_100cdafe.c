/*
 * FUN_100cdafe at 100cdafe
 * undefined __stdcall FUN_100cdafe(HWND param_1)
 * Address ranges: 100cdafe-100cdb24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cdafe(HWND param_1)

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

