/*
 * FUN_1004f8f1 at 1004f8f1
 * undefined __fastcall FUN_1004f8f1(int param_1)
 * Address ranges: 1004f8f1-1004f90c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004f8f1(int param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x24))(*(int **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

