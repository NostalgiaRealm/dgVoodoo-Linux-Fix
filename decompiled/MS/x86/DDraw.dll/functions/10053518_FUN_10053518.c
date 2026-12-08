/*
 * FUN_10053518 at 10053518
 * undefined __stdcall FUN_10053518(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10053518-10053545
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053518(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x8c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

