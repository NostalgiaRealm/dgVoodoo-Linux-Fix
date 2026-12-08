/*
 * FUN_100bcbdf at 100bcbdf
 * undefined __stdcall FUN_100bcbdf(int param_1, int param_2)
 * Address ranges: 100bcbdf-100bcc1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bcbdf(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    FUN_100bac42(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 300))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x1c) = param_2;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

