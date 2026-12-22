/*
 * FUN_1801d1e48 at 1801d1e48
 * undefined FUN_1801d1e48(void)
 * Address ranges: 1801d1e48-1801d1e9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801d1e48(undefined8 *param_1,ulonglong param_2)

{
  param_1[0x12] = &PTR_FUN_1802281e0;
  *param_1 = &PTR_thunk_FUN_18021ce00_1802238d8;
  FUN_180116300(param_1 + 6);
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0xa8);
  }
  return param_1;
}

