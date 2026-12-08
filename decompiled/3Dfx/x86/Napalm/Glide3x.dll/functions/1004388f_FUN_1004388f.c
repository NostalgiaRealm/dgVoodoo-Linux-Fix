/*
 * FUN_1004388f at 1004388f
 * undefined __stdcall FUN_1004388f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1004388f-100438bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004388f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x8c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

