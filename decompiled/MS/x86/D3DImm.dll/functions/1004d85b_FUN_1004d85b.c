/*
 * FUN_1004d85b at 1004d85b
 * undefined __stdcall FUN_1004d85b(int param_1, int * param_2, int param_3)
 * Address ranges: 1004d85b-1004d888
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d85b(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 4) + 0xa70) + 4))(param_2);
  FUN_1004068c(*(void **)(param_1 + 4),piVar1,param_2,param_3,'\0');
  return;
}

