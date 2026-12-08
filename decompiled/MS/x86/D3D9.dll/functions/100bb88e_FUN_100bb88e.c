/*
 * FUN_100bb88e at 100bb88e
 * undefined __stdcall FUN_100bb88e(int param_1, int param_2)
 * Address ranges: 100bb88e-100bb8d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bb88e(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x10)) {
    FUN_100bac42(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 0x78))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100d0300((int *)(param_1 + 0x38),0,0x100);
  }
  return;
}

