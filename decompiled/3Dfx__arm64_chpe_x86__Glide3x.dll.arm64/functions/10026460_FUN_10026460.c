/*
 * FUN_10026460 at 10026460
 * undefined FUN_10026460(void)
 * Address ranges: 10026460-100264f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026460(int *param_1)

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
  *(int *)(iVar1 + 0x4038) = param_1[5];
  FUN_1000e3a8(iVar1,iVar2,iVar3,iVar4,(char)iVar5);
  if (param_1[6] != 0) {
    FUN_10071510(*(int *)(iVar1 + 0x3308) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

