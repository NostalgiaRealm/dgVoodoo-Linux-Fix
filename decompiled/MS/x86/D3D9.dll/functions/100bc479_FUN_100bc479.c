/*
 * FUN_100bc479 at 100bc479
 * undefined __stdcall FUN_100bc479(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100bc479-100bc4b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc479(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_100babfa(param_1);
  return;
}

