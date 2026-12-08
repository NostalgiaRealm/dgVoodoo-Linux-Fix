/*
 * FUN_10053467 at 10053467
 * undefined __stdcall FUN_10053467(int param_1, int param_2)
 * Address ranges: 10053467-10053493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053467(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1005277d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

