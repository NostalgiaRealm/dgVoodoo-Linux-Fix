/*
 * FUN_1800304d0 at 1800304d0
 * undefined __fastcall FUN_1800304d0(undefined8 * param_1)
 * Address ranges: 1800304d0-180030501
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800304d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180063a60;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
  }
  *param_1 = &PTR_FUN_180063a58;
  return;
}

