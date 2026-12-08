/*
 * FUN_100bc78f at 100bc78f
 * undefined __stdcall FUN_100bc78f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100bc78f-100bc7c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc78f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xdc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

