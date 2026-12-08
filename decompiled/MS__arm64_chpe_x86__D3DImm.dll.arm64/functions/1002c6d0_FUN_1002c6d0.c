/*
 * FUN_1002c6d0 at 1002c6d0
 * undefined FUN_1002c6d0(void)
 * Address ranges: 1002c6d0-1002c7ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c6d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  iVar5 = param_1[4];
  FUN_100249c0(iVar1);
  FUN_10037cf0(iVar1,iVar2,iVar3,1,0,iVar4,0,iVar5,1);
  if (param_1[6] != 0) {
    FUN_10079320(*(int *)(iVar1 + 0x1d54) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

