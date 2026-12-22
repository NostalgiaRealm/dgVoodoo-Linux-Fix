/*
 * FUN_1006bcb0 at 1006bcb0
 * undefined FUN_1006bcb0(void)
 * Address ranges: 1006bcb0-1006bd97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bcb0(int *param_1)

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
  FUN_10062cc0(iVar1);
  FUN_100857d0(iVar1,iVar2,iVar3,1,0,iVar4,iVar5,iVar6,0);
  if (param_1[7] != 0) {
    FUN_10140f00(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[9],param_1[7],param_1[8]);
  }
  return;
}

