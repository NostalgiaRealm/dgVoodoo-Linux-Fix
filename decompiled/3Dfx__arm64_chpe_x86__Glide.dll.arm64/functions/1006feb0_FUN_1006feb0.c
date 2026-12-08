/*
 * FUN_1006feb0 at 1006feb0
 * undefined FUN_1006feb0(void)
 * Address ranges: 1006feb0-1006ff33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006feb0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_1007a5a0(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_1007ace0(iVar4,iVar2,*piVar1);
  FUN_1007a5c0(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

