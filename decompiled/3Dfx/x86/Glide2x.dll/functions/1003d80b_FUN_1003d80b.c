/*
 * FUN_1003d80b at 1003d80b
 * undefined __stdcall FUN_1003d80b(int param_1, int param_2)
 * Address ranges: 1003d80b-1003d851
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d80b(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_1003cd7d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100504a1((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

