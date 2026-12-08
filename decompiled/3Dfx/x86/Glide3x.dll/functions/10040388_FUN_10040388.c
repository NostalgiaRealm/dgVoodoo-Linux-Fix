/*
 * FUN_10040388 at 10040388
 * undefined __stdcall FUN_10040388(int param_1, int param_2)
 * Address ranges: 10040388-100403c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040388(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_1003f870(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

