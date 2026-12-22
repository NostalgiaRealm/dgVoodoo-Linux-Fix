/*
 * FUN_18002899c at 18002899c
 * undefined __fastcall FUN_18002899c(longlong param_1)
 * Address ranges: 18002899c-1800289e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002899c(longlong param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x168) + 0x10))();
    *(undefined8 *)(param_1 + 0x168) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x160) + 0x10))();
    *(undefined8 *)(param_1 + 0x160) = 0;
  }
  return;
}

