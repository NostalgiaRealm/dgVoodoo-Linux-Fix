/*
 * FUN_1003dc60 at 1003dc60
 * undefined __stdcall FUN_1003dc60(int param_1, int param_2)
 * Address ranges: 1003dc60-1003dc8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dc60(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1003d10d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

