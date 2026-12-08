/*
 * FUN_1002af10 at 1002af10
 * undefined FUN_1002af10(void)
 * Address ranges: 1002af10-1002aff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002af10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  iVar5 = param_1[4];
  iVar6 = param_1[5];
  FUN_100249c0(iVar1);
  FUN_10037cf0(iVar1,iVar2,iVar3,1,0,iVar4,iVar5,iVar6,0);
  if (param_1[7] != 0) {
    FUN_10079320(*(int *)(iVar1 + 0x1d54) + 0x1530,param_1[9],param_1[7],param_1[8]);
  }
  return;
}

