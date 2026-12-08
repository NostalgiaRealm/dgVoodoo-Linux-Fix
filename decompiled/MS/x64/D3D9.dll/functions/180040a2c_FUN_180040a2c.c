/*
 * FUN_180040a2c at 180040a2c
 * undefined8 * __fastcall FUN_180040a2c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180040a2c-180040a56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180040a2c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180102c40;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

