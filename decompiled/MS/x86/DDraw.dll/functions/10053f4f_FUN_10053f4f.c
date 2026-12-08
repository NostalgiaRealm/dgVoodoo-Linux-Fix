/*
 * FUN_10053f4f at 10053f4f
 * undefined __stdcall FUN_10053f4f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 10053f4f-10053f8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053f4f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_10052735(param_1);
  return;
}

