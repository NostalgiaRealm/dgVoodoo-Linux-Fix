/*
 * FUN_1002d455 at 1002d455
 * undefined __fastcall FUN_1002d455(int param_1)
 * Address ranges: 1002d455-1002d474
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002d455(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_10092c5b(*(void **)(param_1 + 4),*(int *)(param_1 + 8),*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

