/*
 * FUN_1005c150 at 1005c150
 * undefined FUN_1005c150(void)
 * Address ranges: 1005c150-1005c267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005c150(int *param_1)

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
  FUN_10052350(iVar1);
  FUN_1006db38(iVar1,iVar2,iVar3,1,0,iVar4,0,iVar5,iVar6);
  if (param_1[10] != 0) {
    FUN_10109ae0(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[0xc],param_1[10],param_1[0xb]);
  }
  return;
}

