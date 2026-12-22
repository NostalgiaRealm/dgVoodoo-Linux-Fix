/*
 * FUN_100cdb25 at 100cdb25
 * undefined __stdcall FUN_100cdb25(HWND param_1, LONG param_2)
 * Address ranges: 100cdb25-100cdb4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cdb25(HWND param_1,LONG param_2)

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

