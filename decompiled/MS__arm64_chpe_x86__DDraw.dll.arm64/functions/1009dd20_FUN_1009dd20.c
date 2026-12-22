/*
 * FUN_1009dd20 at 1009dd20
 * undefined FUN_1009dd20(void)
 * Address ranges: 1009dd20-1009dd87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1009dd20(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100c12b0;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_100c907c)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_1009ecc0(param_1,0xc);
  }
  return param_1;
}

