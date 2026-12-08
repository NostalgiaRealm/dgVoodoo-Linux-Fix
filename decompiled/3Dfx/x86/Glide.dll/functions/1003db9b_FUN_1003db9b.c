/*
 * FUN_1003db9b at 1003db9b
 * undefined __stdcall FUN_1003db9b(int param_1, int param_2)
 * Address ranges: 1003db9b-1003dbe1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003db9b(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_1003d10d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10050821((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

