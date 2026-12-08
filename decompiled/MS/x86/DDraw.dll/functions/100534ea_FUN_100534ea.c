/*
 * FUN_100534ea at 100534ea
 * undefined __stdcall FUN_100534ea(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100534ea-10053517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100534ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x90))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

