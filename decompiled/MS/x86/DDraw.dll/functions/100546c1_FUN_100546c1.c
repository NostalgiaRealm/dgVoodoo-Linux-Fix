/*
 * FUN_100546c1 at 100546c1
 * undefined __stdcall FUN_100546c1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100546c1-100546f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100546c1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x124))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

