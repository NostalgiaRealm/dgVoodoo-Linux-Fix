/*
 * FUN_10044be7 at 10044be7
 * undefined __stdcall FUN_10044be7(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10044be7-10044c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044be7(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xdc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

