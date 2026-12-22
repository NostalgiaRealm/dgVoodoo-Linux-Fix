/*
 * FUN_1004d9f3 at 1004d9f3
 * undefined __stdcall FUN_1004d9f3(int param_1, int * param_2, int param_3)
 * Address ranges: 1004d9f3-1004da20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d9f3(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 4) + 0xa70) + 4))(param_2);
  FUN_10040770(*(void **)(param_1 + 4),piVar1,param_2,param_3,'\0');
  return;
}

