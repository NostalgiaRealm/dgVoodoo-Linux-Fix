/*
 * FUN_1005b300 at 1005b300
 * undefined FUN_1005b300(void)
 * Address ranges: 1005b300-1005b3db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b300(int *param_1)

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
  FUN_10052350(iVar1);
  FUN_1006ca28(iVar1,iVar2,iVar3,1,0,iVar4,0,iVar5,1);
  if (param_1[6] != 0) {
    FUN_10109ae0(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

