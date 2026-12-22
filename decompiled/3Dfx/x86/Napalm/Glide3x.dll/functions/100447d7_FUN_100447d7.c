/*
 * FUN_100447d7 at 100447d7
 * undefined __stdcall FUN_100447d7(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100447d7-10044812
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100447d7(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_10043286(param_1);
  return;
}

