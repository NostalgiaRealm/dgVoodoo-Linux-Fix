/*
 * FUN_1000b4d0 at 1000b4d0
 * undefined FUN_1000b4d0(void)
 * Address ranges: 1000b4d0-1000b537
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1000b4d0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1009d78c;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_100a600c)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_10082dd0(param_1,0xc);
  }
  return param_1;
}

