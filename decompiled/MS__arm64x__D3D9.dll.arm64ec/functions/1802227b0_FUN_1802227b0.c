/*
 * FUN_1802227b0 at 1802227b0
 * undefined FUN_1802227b0(void)
 * Address ranges: 1802227b0-1802227db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802227b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180229168;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    thunk_FUN_180223b04(param_1[1]);
    return;
  }
  return;
}

