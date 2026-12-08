/*
 * FUN_10099318 at 10099318
 * undefined __stdcall FUN_10099318(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10099318-10099345
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099318(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x90))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

