/*
 * FUN_180022f2c at 180022f2c
 * undefined __fastcall FUN_180022f2c(undefined8 * param_1)
 * Address ranges: 180022f2c-180022f5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022f2c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1800648c8;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x10))();
  }
  *param_1 = &PTR_FUN_1800648c0;
  return;
}

