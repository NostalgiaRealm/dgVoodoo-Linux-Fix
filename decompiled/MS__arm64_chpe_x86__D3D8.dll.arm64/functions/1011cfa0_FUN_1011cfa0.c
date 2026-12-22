/*
 * FUN_1011cfa0 at 1011cfa0
 * undefined FUN_1011cfa0(void)
 * Address ranges: 1011cfa0-1011d007
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1011cfa0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10149da4;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_10154048)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_1011e240(param_1,0xc);
  }
  return param_1;
}

