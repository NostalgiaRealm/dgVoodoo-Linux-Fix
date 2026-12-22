/*
 * FUN_100bc2d1 at 100bc2d1
 * undefined __stdcall FUN_100bc2d1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 100bc2d1-100bc2fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc2d1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_100bb53c(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x8c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

