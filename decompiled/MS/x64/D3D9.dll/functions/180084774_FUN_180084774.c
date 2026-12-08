/*
 * FUN_180084774 at 180084774
 * undefined __fastcall FUN_180084774(undefined8 * param_1, undefined8 param_2, longlong param_3)
 * Address ranges: 180084774-1800847aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180084774(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_3 + 0x1a8) == 0) {
    uVar1 = (**(code **)*param_1)();
    *(undefined4 *)(param_3 + 0x1a8) = uVar1;
  }
  return;
}

