/*
 * FUN_1004041b at 1004041b
 * undefined __stdcall FUN_1004041b(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1004041b-10040445
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004041b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

