/*
 * FUN_100766f0 at 100766f0
 * undefined FUN_100766f0(void)
 * Address ranges: 100766f0-10076773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100766f0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  iVar4 = FUN_10082e20(param_2 + *piVar1 * 2);
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_10083580(iVar4,iVar2,*piVar1);
  FUN_10082e40(*param_1);
  *param_1 = iVar4;
  param_1[1] = (iVar3 - iVar2) + iVar4;
  *piVar1 = param_2 + *piVar1 * 2;
  return;
}

