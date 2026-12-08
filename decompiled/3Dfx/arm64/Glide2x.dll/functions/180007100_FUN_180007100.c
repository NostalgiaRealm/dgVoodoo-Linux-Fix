/*
 * FUN_180007100 at 180007100
 * undefined __cdecl FUN_180007100(undefined8 param_1, HWND param_2, undefined8 param_3)
 * Address ranges: 180007100-180007157
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007100(undefined8 param_1,HWND param_2,undefined8 param_3)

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

