/*
 * FUN_10098070 at 10098070
 * undefined FUN_10098070(void)
 * Address ranges: 10098070-100980ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10098070(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100c1250;
  if ((param_2 & 1) != 0) {
    FUN_1009ecc0(param_1,0x38);
  }
  return param_1;
}

