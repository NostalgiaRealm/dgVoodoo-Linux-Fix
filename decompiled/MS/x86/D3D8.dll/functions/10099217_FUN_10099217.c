/*
 * FUN_10099217 at 10099217
 * undefined __stdcall FUN_10099217(int param_1, int param_2)
 * Address ranges: 10099217-10099259
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099217(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_10098584(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_100addee((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

