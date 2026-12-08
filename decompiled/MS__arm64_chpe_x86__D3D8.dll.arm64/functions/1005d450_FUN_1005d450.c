/*
 * FUN_1005d450 at 1005d450
 * undefined FUN_1005d450(void)
 * Address ranges: 1005d450-1005d497
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1005d450(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1012984c;
  FUN_1005ce40(param_1);
  if ((param_2 & 1) != 0) {
    FUN_100fec90(param_1,0x80);
  }
  return param_1;
}

