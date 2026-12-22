/*
 * FUN_10052490 at 10052490
 * undefined FUN_10052490(void)
 * Address ranges: 10052490-100524f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10052490(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100a9144;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_100b200c)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_1008d1f0(param_1,0xc);
  }
  return param_1;
}

