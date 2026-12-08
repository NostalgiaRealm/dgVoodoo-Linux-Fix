/*
 * FUN_100437a3 at 100437a3
 * undefined __stdcall FUN_100437a3(int param_1, int param_2)
 * Address ranges: 100437a3-100437dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100437a3(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_10042c8b(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

