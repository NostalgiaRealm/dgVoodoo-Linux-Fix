/*
 * FUN_1001b410 at 1001b410
 * undefined FUN_1001b410(void)
 * Address ranges: 1001b410-1001b457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1001b410(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009c768;
  FUN_1001b320(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_10081dd0(param_1,0x38);
  }
  return param_1;
}

