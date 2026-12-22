/*
 * FUN_10099d13 at 10099d13
 * undefined __stdcall FUN_10099d13(int param_1, int param_2)
 * Address ranges: 10099d13-10099d59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099d13(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_100990f4(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100aedcc((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

