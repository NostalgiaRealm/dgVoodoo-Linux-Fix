/*
 * FUN_180118258 at 180118258
 * undefined FUN_180118258(void)
 * Address ranges: 180118258-1801182a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180118258(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180229df8;
  param_1[9] = &PTR_FUN_180229db0;
  FUN_18012d4b8();
  if ((param_2 & 1) != 0) {
    FUN_180222cb8(param_1,0x128);
  }
  return param_1;
}

