/*
 * FUN_10052c5f at 10052c5f
 * undefined __stdcall FUN_10052c5f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10052c5f-10052c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052c5f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100522bd(param_1);
  FUN_100523b2(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x30))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_1005236a(param_1);
  return;
}

