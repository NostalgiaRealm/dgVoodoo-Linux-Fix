/*
 * FUN_1005343c at 1005343c
 * undefined __stdcall FUN_1005343c(int param_1, int param_2)
 * Address ranges: 1005343c-10053482
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005343c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_10052844(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10061abc((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

