/*
 * FUN_1002bb30 at 1002bb30
 * undefined FUN_1002bb30(void)
 * Address ranges: 1002bb30-1002bc4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bb30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  iVar5 = param_1[4];
  iVar6 = param_1[5];
  iVar7 = param_1[6];
  FUN_100249c0(iVar1);
  FUN_10038d10(iVar1,iVar2,iVar3,1,0,iVar4,iVar5,iVar6,iVar7);
  if (param_1[0xb] != 0) {
    FUN_10079320(*(int *)(iVar1 + 0x1d54) + 0x1530,param_1[0xd],param_1[0xb],param_1[0xc]);
  }
  return;
}

