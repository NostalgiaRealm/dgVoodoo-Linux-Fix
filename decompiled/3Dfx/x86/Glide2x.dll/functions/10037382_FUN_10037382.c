/*
 * FUN_10037382 at 10037382
 * undefined __fastcall FUN_10037382(int param_1)
 * Address ranges: 10037382-100373ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10037382(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_1003bea1(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_1004960e(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

