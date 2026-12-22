/*
 * FUN_1003e20e at 1003e20e
 * undefined __stdcall FUN_1003e20e(int param_1, int param_2)
 * Address ranges: 1003e20e-1003e250
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e20e(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_1003d74f(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_10050e4f((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

