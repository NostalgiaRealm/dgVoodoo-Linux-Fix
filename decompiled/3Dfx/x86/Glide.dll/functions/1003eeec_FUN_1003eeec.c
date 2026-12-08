/*
 * FUN_1003eeec at 1003eeec
 * undefined __stdcall FUN_1003eeec(int param_1, int param_2)
 * Address ranges: 1003eeec-1003ef29
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003eeec(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    FUN_1003d10d(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 300))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x1c) = param_2;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

