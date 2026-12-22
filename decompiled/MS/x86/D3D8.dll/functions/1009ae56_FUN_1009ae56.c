/*
 * FUN_1009ae56 at 1009ae56
 * undefined __stdcall FUN_1009ae56(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1009ae56-1009ae87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ae56(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10098fff(param_1);
  FUN_100990f4(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

