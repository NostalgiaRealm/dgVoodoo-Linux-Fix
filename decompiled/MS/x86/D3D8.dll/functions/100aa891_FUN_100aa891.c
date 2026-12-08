/*
 * FUN_100aa891 at 100aa891
 * undefined __stdcall FUN_100aa891(HWND param_1, LONG param_2)
 * Address ranges: 100aa891-100aa8ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aa891(HWND param_1,LONG param_2)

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

