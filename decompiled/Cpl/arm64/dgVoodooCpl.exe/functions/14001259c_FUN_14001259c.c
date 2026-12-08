/*
 * FUN_14001259c at 14001259c
 * undefined __cdecl FUN_14001259c(longlong param_1)
 * Address ranges: 14001259c-1400125d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001259c(longlong param_1)

{
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x18))();
    DAT_14002c2c8 = 0;
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  return;
}

