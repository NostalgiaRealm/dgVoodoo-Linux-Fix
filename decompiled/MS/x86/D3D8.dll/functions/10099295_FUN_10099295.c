/*
 * FUN_10099295 at 10099295
 * undefined __stdcall FUN_10099295(int param_1, int param_2)
 * Address ranges: 10099295-100992c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099295(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10098584(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

