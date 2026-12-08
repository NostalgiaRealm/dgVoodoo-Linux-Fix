/*
 * FUN_1009a373 at 1009a373
 * undefined __stdcall FUN_1009a373(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1009a373-1009a3a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a373(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

