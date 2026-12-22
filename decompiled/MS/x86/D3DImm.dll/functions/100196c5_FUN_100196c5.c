/*
 * FUN_100196c5 at 100196c5
 * undefined __fastcall FUN_100196c5(int param_1)
 * Address ranges: 100196c5-100196e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100196c5(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_1004fccb(*(void **)(param_1 + 4),*(int *)(param_1 + 0x10),*(int **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

