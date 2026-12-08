/*
 * FUN_1001bb00 at 1001bb00
 * undefined FUN_1001bb00(void)
 * Address ranges: 1001bb00-1001bb4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1001bb00(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009c778;
  param_1[4] = &PTR_FUN_1009c934;
  if ((param_2 & 1) != 0) {
    FUN_10081dd0(param_1,0x18);
  }
  return param_1;
}

