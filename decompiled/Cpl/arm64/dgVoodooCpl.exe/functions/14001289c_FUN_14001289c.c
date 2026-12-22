/*
 * FUN_14001289c at 14001289c
 * undefined __cdecl FUN_14001289c(longlong param_1)
 * Address ranges: 14001289c-1400128d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001289c(longlong param_1)

{
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x18))();
    DAT_14002d2c8 = 0;
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  return;
}

