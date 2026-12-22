/*
 * FUN_100bc15b at 100bc15b
 * undefined __stdcall FUN_100bc15b(int param_1, int param_2)
 * Address ranges: 100bc15b-100bc1a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc15b(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_100bb53c(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100d150c((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

