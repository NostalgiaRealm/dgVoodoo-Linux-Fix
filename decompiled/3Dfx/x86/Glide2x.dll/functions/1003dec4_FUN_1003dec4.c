/*
 * FUN_1003dec4 at 1003dec4
 * undefined __stdcall FUN_1003dec4(int param_1, int param_2)
 * Address ranges: 1003dec4-1003defe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dec4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_1003d3c2(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

