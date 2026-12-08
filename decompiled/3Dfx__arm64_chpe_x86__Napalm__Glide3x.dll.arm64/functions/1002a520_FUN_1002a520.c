/*
 * FUN_1002a520 at 1002a520
 * undefined FUN_1002a520(void)
 * Address ranges: 1002a520-1002a5bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a520(int *param_1)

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
  *(int *)(iVar1 + 0x43d0) = param_1[6];
  FUN_100102f8(iVar1,iVar2,iVar3,iVar4,iVar5,(char)iVar6);
  if (param_1[7] != 0) {
    FUN_10076ba0(*(int *)(iVar1 + 0x3688) + 0x1530,param_1[9],param_1[7],param_1[8]);
  }
  return;
}

