/*
 * FUN_10054632 at 10054632
 * undefined __stdcall FUN_10054632(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10054632-1005465c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054632(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

