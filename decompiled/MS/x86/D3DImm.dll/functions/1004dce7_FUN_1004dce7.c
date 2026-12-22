/*
 * FUN_1004dce7 at 1004dce7
 * undefined __stdcall FUN_1004dce7(int param_1, int * param_2, int param_3)
 * Address ranges: 1004dce7-1004dd13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004dce7(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 0xa70))(param_2);
  FUN_10040770(*(void **)(param_1 + 4),piVar1,param_2,param_3,'\0');
  return;
}

