/*
 * FUN_100444fc at 100444fc
 * undefined __stdcall FUN_100444fc(int param_1, int param_2)
 * Address ranges: 100444fc-1004452e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100444fc(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_100432ce(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

