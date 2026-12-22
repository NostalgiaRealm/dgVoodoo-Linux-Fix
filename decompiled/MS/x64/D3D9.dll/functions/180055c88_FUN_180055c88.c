/*
 * FUN_180055c88 at 180055c88
 * undefined8 * __fastcall FUN_180055c88(undefined8 * param_1, uint param_2)
 * Address ranges: 180055c88-180055cc5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180055c88(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_180100768;
  FUN_1800557a8(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

