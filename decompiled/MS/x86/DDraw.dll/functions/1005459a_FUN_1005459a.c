/*
 * FUN_1005459a at 1005459a
 * undefined __stdcall FUN_1005459a(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1005459a-100545ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005459a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x110))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

