/*
 * FUN_10046060 at 10046060
 * undefined FUN_10046060(void)
 * Address ranges: 10046060-100460a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10046060(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10148708;
  FUN_10045f70(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_1011e240(param_1,0x38);
  }
  return param_1;
}

