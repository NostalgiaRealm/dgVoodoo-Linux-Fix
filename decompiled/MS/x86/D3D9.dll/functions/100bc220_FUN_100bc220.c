/*
 * FUN_100bc220 at 100bc220
 * undefined __stdcall FUN_100bc220(int param_1, int param_2)
 * Address ranges: 100bc220-100bc24c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc220(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_100bb53c(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x50))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

