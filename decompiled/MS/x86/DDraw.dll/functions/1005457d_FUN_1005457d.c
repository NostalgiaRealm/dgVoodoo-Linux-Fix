/*
 * FUN_1005457d at 1005457d
 * undefined __stdcall FUN_1005457d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1005457d-100545ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005457d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

