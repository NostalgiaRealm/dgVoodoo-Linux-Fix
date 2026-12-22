/*
 * FUN_100bc911 at 100bc911
 * undefined __stdcall FUN_100bc911(int param_1, int param_2)
 * Address ranges: 100bc911-100bc943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc911(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_100bb53c(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x60))(*(int **)(param_1 + 0x638),param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

