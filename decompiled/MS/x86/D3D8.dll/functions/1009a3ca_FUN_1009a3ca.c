/*
 * FUN_1009a3ca at 1009a3ca
 * undefined __stdcall FUN_1009a3ca(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1009a3ca-1009a3fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009a3ca(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x110))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

