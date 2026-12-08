/*
 * FUN_10044a6a at 10044a6a
 * undefined __stdcall FUN_10044a6a(int param_1, int param_2)
 * Address ranges: 10044a6a-10044aa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044a6a(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    FUN_10042c8b(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 300))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x1c) = param_2;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

