/*
 * FUN_1003708b at 1003708b
 * undefined __fastcall FUN_1003708b(int param_1)
 * Address ranges: 1003708b-100370b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003708b(int param_1)

{
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    FUN_1003bbd4(*(int **)(param_1 + 0x3a8));
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    FUN_100492d0(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

