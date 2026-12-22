/*
 * FUN_18021bbc0 at 18021bbc0
 * undefined FUN_18021bbc0(void)
 * Address ranges: 18021bbc0-18021bbeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021bbc0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_180222168;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    thunk_FUN_18021cf04(param_1[1]);
    return;
  }
  return;
}

