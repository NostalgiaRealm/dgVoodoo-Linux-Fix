/*
 * FUN_100bc1a2 at 100bc1a2
 * undefined __stdcall FUN_100bc1a2(int param_1, int param_2)
 * Address ranges: 100bc1a2-100bc1e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc1a2(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x14)) {
    FUN_100bb53c(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x74))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x14) = param_2;
    FUN_100d150c((int *)(param_1 + 0x138),0,0x100);
  }
  return;
}

