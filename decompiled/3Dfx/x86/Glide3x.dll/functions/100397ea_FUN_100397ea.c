/*
 * FUN_100397ea at 100397ea
 * undefined __fastcall FUN_100397ea(int param_1)
 * Address ranges: 100397ea-10039815
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100397ea(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_1003e337(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_1004ba38(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

