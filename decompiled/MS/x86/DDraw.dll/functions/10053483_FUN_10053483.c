/*
 * FUN_10053483 at 10053483
 * undefined __stdcall FUN_10053483(int param_1, int param_2)
 * Address ranges: 10053483-100534c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053483(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_10052844(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_10061abc((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

