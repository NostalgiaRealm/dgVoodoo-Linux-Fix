/*
 * FUN_10040ac0 at 10040ac0
 * undefined __stdcall FUN_10040ac0(int param_1, int param_2)
 * Address ranges: 10040ac0-10040aec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040ac0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1003ff83(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

