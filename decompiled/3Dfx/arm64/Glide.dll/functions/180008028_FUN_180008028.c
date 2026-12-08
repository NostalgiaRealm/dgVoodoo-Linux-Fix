/*
 * FUN_180008028 at 180008028
 * undefined __cdecl FUN_180008028(undefined8 param_1, HWND param_2, undefined8 param_3)
 * Address ranges: 180008028-18000807f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008028(undefined8 param_1,HWND param_2,undefined8 param_3)

{
  BOOL BVar1;
  code *pcVar2;
  
  BVar1 = IsWindowUnicode(param_2);
  pcVar2 = SetWindowLongPtrA_exref;
  if (BVar1 != 0) {
    pcVar2 = SetWindowLongPtrW_exref;
  }
  (*pcVar2)(param_2,0xfffffffc,param_3);
  return;
}

