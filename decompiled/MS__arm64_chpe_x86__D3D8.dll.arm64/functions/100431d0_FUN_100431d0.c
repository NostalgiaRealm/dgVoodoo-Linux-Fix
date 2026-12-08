/*
 * FUN_100431d0 at 100431d0
 * undefined FUN_100431d0(void)
 * Address ranges: 100431d0-1004321b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100431d0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_101296f8;
  param_1[4] = &PTR_FUN_1012993c;
  if ((param_2 & 1) != 0) {
    FUN_100fec90(param_1,0x18);
  }
  return param_1;
}

