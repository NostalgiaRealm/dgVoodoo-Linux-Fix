/*
 * FUN_1001b720 at 1001b720
 * undefined FUN_1001b720(void)
 * Address ranges: 1001b720-1001b767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1001b720(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100a4788;
  FUN_1001b630(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_10089570(param_1,0x38);
  }
  return param_1;
}

