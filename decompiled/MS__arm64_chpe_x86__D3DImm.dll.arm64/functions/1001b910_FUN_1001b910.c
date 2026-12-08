/*
 * FUN_1001b910 at 1001b910
 * undefined FUN_1001b910(void)
 * Address ranges: 1001b910-1001b957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1001b910(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009c768;
  FUN_1001b320(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_10081dd0(param_1,0x78);
  }
  return param_1;
}

