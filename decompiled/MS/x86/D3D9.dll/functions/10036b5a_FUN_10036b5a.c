/*
 * FUN_10036b5a at 10036b5a
 * undefined __fastcall FUN_10036b5a(int param_1)
 * Address ranges: 10036b5a-10036b79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10036b5a(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_100b4f45(*(void **)(param_1 + 4),*(int *)(param_1 + 8),*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

