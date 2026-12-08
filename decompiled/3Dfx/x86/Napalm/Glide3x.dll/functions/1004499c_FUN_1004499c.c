/*
 * FUN_1004499c at 1004499c
 * undefined __stdcall FUN_1004499c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1004499c-100449cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004499c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

