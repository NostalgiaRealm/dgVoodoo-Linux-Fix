/*
 * FUN_1010ba70 at 1010ba70
 * undefined FUN_1010ba70(void)
 * Address ranges: 1010ba70-1010baf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010ba70(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_1011e290(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_1011ec30(iVar4,iVar2,*piVar1);
  FUN_1011e2b0(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

