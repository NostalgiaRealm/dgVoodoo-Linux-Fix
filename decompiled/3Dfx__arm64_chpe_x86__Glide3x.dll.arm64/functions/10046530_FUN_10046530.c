/*
 * FUN_10046530 at 10046530
 * undefined FUN_10046530(void)
 * Address ranges: 10046530-10046597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10046530(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10098d64;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_100a000c)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_1007de00(param_1,0xc);
  }
  return param_1;
}

