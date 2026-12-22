/*
 * FUN_10154f60 at 10154f60
 * undefined FUN_10154f60(void)
 * Address ranges: 10154f60-10154fc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10154f60(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_101854a4;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_1019104c)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_10156200(param_1,0xc);
  }
  return param_1;
}

