/*
 * FUN_1800bddcc at 1800bddcc
 * undefined __fastcall FUN_1800bddcc(undefined8 param_1, longlong param_2)
 * Address ranges: 1800bddcc-1800bde06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bddcc(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 8);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  FUN_1800f9cf0(*(LPVOID *)(param_2 + 0x228));
  FUN_1800f9cf0(*(LPVOID *)(param_2 + 0x10));
  return;
}

