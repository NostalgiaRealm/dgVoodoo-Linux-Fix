/*
 * FUN_18000ce00 at 18000ce00
 * undefined FUN_18000ce00(void)
 * Address ranges: 18000ce00-18000ce4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18000ce00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1802336b8;
  param_1[9] = &PTR_FUN_180233670;
  FUN_180021068();
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x128);
  }
  return param_1;
}

