/*
 * FUN_100446dc at 100446dc
 * undefined __stdcall FUN_100446dc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 100446dc-10044719
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100446dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x4c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_10043286(param_1);
  return;
}

