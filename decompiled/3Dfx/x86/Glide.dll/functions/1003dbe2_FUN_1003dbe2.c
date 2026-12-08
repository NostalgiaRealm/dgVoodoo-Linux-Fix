/*
 * FUN_1003dbe2 at 1003dbe2
 * undefined __stdcall FUN_1003dbe2(int param_1, int param_2)
 * Address ranges: 1003dbe2-1003dc24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dbe2(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_1003d10d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_10050821((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

