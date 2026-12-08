/*
 * FUN_1802227e0 at 1802227e0
 * undefined FUN_1802227e0(void)
 * Address ranges: 1802227e0-180222833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1802227e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180229168;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    thunk_FUN_180223b04();
  }
  if ((param_2 & 1) != 0) {
    FUN_180222cb8(param_1,0x18);
  }
  return param_1;
}

