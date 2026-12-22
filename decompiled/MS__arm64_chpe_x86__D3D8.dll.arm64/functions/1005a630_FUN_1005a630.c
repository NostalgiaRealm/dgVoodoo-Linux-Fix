/*
 * FUN_1005a630 at 1005a630
 * undefined FUN_1005a630(void)
 * Address ranges: 1005a630-1005a71b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a630(int *param_1)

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
  FUN_10052350(iVar3);
  FUN_1006db38(iVar3,iVar4,iVar5,1,0,iVar1,iVar6,iVar7,iVar2 + iVar1 + 0xfU & 0xfffffff0);
  return;
}

