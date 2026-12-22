/*
 * FUN_1009074e at 1009074e
 * undefined __fastcall FUN_1009074e(int param_1)
 * Address ranges: 1009074e-10090779
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009074e(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_10092cb6(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_10090d05(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

