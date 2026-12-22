/*
 * FUN_10043dd0 at 10043dd0
 * undefined __stdcall FUN_10043dd0(int param_1, int param_2)
 * Address ranges: 10043dd0-10043e0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043dd0(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_100432ce(param_1);
    (**(code **)(**(int **)(param_1 + 0x638) + 100))(*(int **)(param_1 + 0x638),param_2);
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

