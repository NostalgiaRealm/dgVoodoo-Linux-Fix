/*
 * FUN_1004165f at 1004165f
 * undefined __stdcall FUN_1004165f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1004165f-10041689
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004165f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xd0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

