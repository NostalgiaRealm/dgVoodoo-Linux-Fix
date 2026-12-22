/*
 * FUN_18021bbf0 at 18021bbf0
 * undefined FUN_18021bbf0(void)
 * Address ranges: 18021bbf0-18021bc43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18021bbf0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180222168;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    thunk_FUN_18021cf04();
  }
  if ((param_2 & 1) != 0) {
    FUN_18021c0c0(param_1,0x18);
  }
  return param_1;
}

