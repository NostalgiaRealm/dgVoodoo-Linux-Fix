/*
 * FUN_100428a0 at 100428a0
 * undefined FUN_100428a0(void)
 * Address ranges: 100428a0-100428e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100428a0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_101296d8;
  FUN_100421e0(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_100fec90(param_1,0x78);
  }
  return param_1;
}

