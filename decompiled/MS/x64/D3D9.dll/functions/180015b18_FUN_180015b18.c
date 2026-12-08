/*
 * FUN_180015b18 at 180015b18
 * undefined8 * __fastcall FUN_180015b18(undefined8 * param_1, uint param_2)
 * Address ranges: 180015b18-180015b60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180015b18(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_180102020;
  param_1[9] = &PTR_LAB_180101fd8;
  FUN_180030128(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

