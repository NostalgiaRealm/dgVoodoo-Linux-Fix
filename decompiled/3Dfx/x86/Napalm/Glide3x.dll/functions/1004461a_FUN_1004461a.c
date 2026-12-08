/*
 * FUN_1004461a at 1004461a
 * undefined __stdcall FUN_1004461a(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1004461a-1004464e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004461a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xdc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

