/*
 * FUN_10029e70 at 10029e70
 * undefined FUN_10029e70(void)
 * Address ranges: 10029e70-10029f03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029e70(int *param_1)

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
  *(int *)(iVar1 + 0x43d0) = param_1[5];
  FUN_10010248(iVar1,iVar2,iVar3,iVar4,(char)iVar5);
  if (param_1[6] != 0) {
    FUN_10076ba0(*(int *)(iVar1 + 0x3688) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

