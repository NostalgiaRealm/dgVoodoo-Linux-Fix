/*
 * FUN_1001bd20 at 1001bd20
 * undefined FUN_1001bd20(void)
 * Address ranges: 1001bd20-1001bd67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1001bd20(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100a4788;
  FUN_1001b630(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_10089570(param_1,0x78);
  }
  return param_1;
}

