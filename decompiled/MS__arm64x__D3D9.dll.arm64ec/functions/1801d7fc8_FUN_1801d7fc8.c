/*
 * FUN_1801d7fc8 at 1801d7fc8
 * undefined FUN_1801d7fc8(void)
 * Address ranges: 1801d7fc8-1801d801b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801d7fc8(undefined8 *param_1,ulonglong param_2)

{
  param_1[0x12] = &PTR_FUN_18022f180;
  *param_1 = &PTR_thunk_FUN_180223a00_18022a8c8;
  FUN_180116648(param_1 + 6);
  if ((param_2 & 1) != 0) {
    FUN_180222cb8(param_1,0xa8);
  }
  return param_1;
}

