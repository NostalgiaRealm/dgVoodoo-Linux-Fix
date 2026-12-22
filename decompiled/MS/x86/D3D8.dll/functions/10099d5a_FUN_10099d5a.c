/*
 * FUN_10099d5a at 10099d5a
 * undefined __stdcall FUN_10099d5a(int param_1, int param_2)
 * Address ranges: 10099d5a-10099d9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099d5a(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_100990f4(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_100aedcc((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

