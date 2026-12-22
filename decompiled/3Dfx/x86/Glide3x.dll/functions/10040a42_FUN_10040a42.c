/*
 * FUN_10040a42 at 10040a42
 * undefined __stdcall FUN_10040a42(int param_1, int param_2)
 * Address ranges: 10040a42-10040a84
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040a42(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_1003ff83(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_100537af((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

