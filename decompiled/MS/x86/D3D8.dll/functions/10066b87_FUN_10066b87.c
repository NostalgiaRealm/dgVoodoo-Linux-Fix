/*
 * FUN_10066b87 at 10066b87
 * undefined __fastcall FUN_10066b87(int param_1)
 * Address ranges: 10066b87-10066bb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10066b87(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 8))(*(int **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(**(int **)(param_1 + 0x34) + 8))(*(int **)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}

