/*
 * FUN_10040aed at 10040aed
 * undefined __stdcall FUN_10040aed(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10040aed-10040b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040aed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x88))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

