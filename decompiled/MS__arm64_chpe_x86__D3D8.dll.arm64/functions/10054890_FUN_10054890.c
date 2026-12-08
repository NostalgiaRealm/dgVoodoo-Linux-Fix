/*
 * FUN_10054890 at 10054890
 * undefined FUN_10054890(void)
 * Address ranges: 10054890-1005496b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054890(int *param_1)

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
  FUN_1004c250(iVar1);
  FUN_10064438(iVar1,iVar2,iVar3,1,0,iVar4,0,iVar5,1);
  if (param_1[6] != 0) {
    FUN_100ede58(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

