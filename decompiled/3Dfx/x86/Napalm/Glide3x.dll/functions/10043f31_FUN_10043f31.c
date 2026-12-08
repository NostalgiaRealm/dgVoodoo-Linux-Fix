/*
 * FUN_10043f31 at 10043f31
 * undefined __stdcall FUN_10043f31(int param_1, int param_2)
 * Address ranges: 10043f31-10043f63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043f31(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_10042c8b(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

