/*
 * FUN_1004d5ca at 1004d5ca
 * undefined __stdcall FUN_1004d5ca(int param_1, int * param_2, int param_3)
 * Address ranges: 1004d5ca-1004d5f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d5ca(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 4) + 0xa70) + 0x10))(param_2);
  FUN_1004068c(*(void **)(param_1 + 4),piVar1,param_2,param_3,'\0');
  return;
}

