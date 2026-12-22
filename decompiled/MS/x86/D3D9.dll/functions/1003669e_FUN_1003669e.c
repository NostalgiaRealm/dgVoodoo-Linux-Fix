/*
 * FUN_1003669e at 1003669e
 * undefined __fastcall FUN_1003669e(int param_1)
 * Address ranges: 1003669e-100366bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003669e(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_100b5744(*(void **)(param_1 + 4),*(int *)(param_1 + 8),*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

