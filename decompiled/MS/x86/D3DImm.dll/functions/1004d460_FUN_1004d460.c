/*
 * FUN_1004d460 at 1004d460
 * undefined __stdcall FUN_1004d460(int param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * Address ranges: 1004d460-1004d493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d460(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_3 + 4);
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  FUN_100479cc(*(void **)(param_1 + 4),iVar1,iVar2,iVar2,param_5);
  return;
}

