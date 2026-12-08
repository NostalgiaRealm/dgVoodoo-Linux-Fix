/*
 * FUN_10040345 at 10040345
 * undefined __stdcall FUN_10040345(int param_1, int param_2)
 * Address ranges: 10040345-10040387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040345(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_100530c1((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

