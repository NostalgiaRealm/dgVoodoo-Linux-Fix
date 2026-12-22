/*
 * FUN_10099d9d at 10099d9d
 * undefined __stdcall FUN_10099d9d(int param_1, int param_2)
 * Address ranges: 10099d9d-10099dd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099d9d(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_100990f4(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

