/*
 * FUN_10054ec4 at 10054ec4
 * undefined __fastcall FUN_10054ec4(int param_1)
 * Address ranges: 10054ec4-10054edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10054ec4(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x24))(*(int **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

