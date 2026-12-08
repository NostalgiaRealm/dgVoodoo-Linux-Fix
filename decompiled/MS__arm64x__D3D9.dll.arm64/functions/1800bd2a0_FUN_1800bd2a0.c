/*
 * FUN_1800bd2a0 at 1800bd2a0
 * undefined FUN_1800bd2a0(void)
 * Address ranges: 1800bd2a0-1800bd2f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800bd2a0(undefined8 *param_1,ulonglong param_2)

{
  param_1[0x12] = &PTR_FUN_180236be0;
  *param_1 = &PTR_thunk_EXT_FUN_00243002_1802339e8;
  FUN_18000b510(param_1 + 6);
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0xa8);
  }
  return param_1;
}

