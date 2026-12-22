/*
 * FUN_1005465d at 1005465d
 * undefined __stdcall FUN_1005465d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1005465d-1005468e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005465d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

