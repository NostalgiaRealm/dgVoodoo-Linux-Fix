/*
 * FUN_1004ccd0 at 1004ccd0
 * undefined FUN_1004ccd0(void)
 * Address ranges: 1004ccd0-1004cd37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004ccd0(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_100a2d64;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_100aa00c)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_10087a50(param_1,0xc);
  }
  return param_1;
}

