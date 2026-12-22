/*
 * FUN_1003d292 at 1003d292
 * undefined __fastcall FUN_1003d292(int param_1)
 * Address ranges: 1003d292-1003d2bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003d292(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_10041db0(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_1004f51d(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

