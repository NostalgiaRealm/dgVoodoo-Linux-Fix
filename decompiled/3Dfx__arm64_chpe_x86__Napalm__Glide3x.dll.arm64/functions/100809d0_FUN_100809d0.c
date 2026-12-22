/*
 * FUN_100809d0 at 100809d0
 * undefined FUN_100809d0(void)
 * Address ranges: 100809d0-10080a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100809d0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_1008d240(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_1008d9a0(iVar4,iVar2,*piVar1);
  FUN_1008d260(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

