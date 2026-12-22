/*
 * FUN_1002d370 at 1002d370
 * undefined __fastcall FUN_1002d370(int param_1)
 * Address ranges: 1002d370-1002d38f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002d370(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_100936c1(*(void **)(param_1 + 4),*(int *)(param_1 + 8),*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

