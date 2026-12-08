/*
 * FUN_10052a10 at 10052a10
 * undefined FUN_10052a10(void)
 * Address ranges: 10052a10-10052a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10052a10(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1015fb08;
  if ((param_2 & 1) != 0) {
    FUN_101326d0(param_1,0x40);
  }
  return param_1;
}

