/*
 * FUN_10054342 at 10054342
 * undefined __stdcall FUN_10054342(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10054342-10054373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054342(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe4))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

