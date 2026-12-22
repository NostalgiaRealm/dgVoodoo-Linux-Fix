/*
 * FUN_1000c710 at 1000c710
 * undefined FUN_1000c710(void)
 * Address ranges: 1000c710-1000c777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1000c710(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009e7bc;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_100a700c)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_10083f10(param_1,0xc);
  }
  return param_1;
}

