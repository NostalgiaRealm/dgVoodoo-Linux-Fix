/*
 * FUN_1006fa40 at 1006fa40
 * undefined FUN_1006fa40(void)
 * Address ranges: 1006fa40-1006fac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006fa40(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_1007a130(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_1007a870(iVar4,iVar2,*piVar1);
  FUN_1007a150(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

