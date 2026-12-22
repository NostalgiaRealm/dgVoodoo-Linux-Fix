/*
 * FUN_100450ee at 100450ee
 * undefined __stdcall FUN_100450ee(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100450ee-1004511f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100450ee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x13c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

