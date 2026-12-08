/*
 * FUN_100403c3 at 100403c3
 * undefined __stdcall FUN_100403c3(int param_1, int param_2)
 * Address ranges: 100403c3-100403ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100403c3(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

