/*
 * FUN_1001be60 at 1001be60
 * undefined FUN_1001be60(void)
 * Address ranges: 1001be60-1001beab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1001be60(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100a4798;
  param_1[4] = &PTR_FUN_100a4954;
  if ((param_2 & 1) != 0) {
    FUN_10089570(param_1,0x18);
  }
  return param_1;
}

