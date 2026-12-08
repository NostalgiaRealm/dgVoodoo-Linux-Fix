/*
 * FUN_100bc402 at 100bc402
 * undefined __stdcall FUN_100bc402(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100bc402-100bc43a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc402(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x30))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_100babfa(param_1);
  return;
}

