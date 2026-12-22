/*
 * FUN_100448d4 at 100448d4
 * undefined __stdcall FUN_100448d4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100448d4-1004490b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100448d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_10043286(param_1);
  return;
}

