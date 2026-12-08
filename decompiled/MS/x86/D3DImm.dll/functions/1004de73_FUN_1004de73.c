/*
 * FUN_1004de73 at 1004de73
 * undefined __stdcall FUN_1004de73(int param_1, uint param_2, int * param_3)
 * Address ranges: 1004de73-1004de9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004de73(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + 0xa70))(param_3);
  FUN_10041ab9(*(void **)(param_1 + 4),param_2,piVar1,param_3);
  return;
}

