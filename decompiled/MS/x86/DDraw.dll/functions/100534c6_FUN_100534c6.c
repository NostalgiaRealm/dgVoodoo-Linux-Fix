/*
 * FUN_100534c6 at 100534c6
 * undefined __stdcall FUN_100534c6(int param_1, int param_2)
 * Address ranges: 100534c6-10053500
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100534c6(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_10052844(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

