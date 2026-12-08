/*
 * FUN_100532d0 at 100532d0
 * undefined FUN_100532d0(void)
 * Address ranges: 100532d0-100533b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100532d0(int *param_1)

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
  FUN_1004c250(iVar1);
  FUN_10064438(iVar1,iVar2,iVar3,1,0,iVar4,iVar5,iVar6,0);
  if (param_1[7] != 0) {
    FUN_100ede58(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[9],param_1[7],param_1[8]);
  }
  return;
}

