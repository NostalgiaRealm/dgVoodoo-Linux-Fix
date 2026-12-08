/*
 * FUN_100f27a0 at 100f27a0
 * undefined FUN_100f27a0(void)
 * Address ranges: 100f27a0-100f2a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f27a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_1 + param_2 * 0x1700;
  iVar4 = *(int *)(iVar6 + 0x1ce8);
  if (iVar4 != 0) {
    FUN_100470f0(iVar4);
  }
  *(int *)(iVar6 + 0x1ce8) = 0;
  iVar4 = *(int *)(iVar6 + 0x1ce4);
  if (iVar4 != 0) {
    FUN_100def80(iVar4);
    FUN_100fec90(iVar4,0x50);
  }
  *(int *)(iVar6 + 0x1ce4) = 0;
  iVar4 = *(int *)(iVar6 + 0x1ce0);
  if (iVar4 != 0) {
    FUN_100def80(iVar4);
    FUN_100fec90(iVar4,0x50);
  }
  *(int *)(iVar6 + 0x1ce0) = 0;
  piVar2 = (int *)(iVar6 + 0x1cdc);
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    FUN_100def80(iVar4);
    FUN_100fec90(iVar4,0x50);
  }
  *piVar2 = 0;
  piVar3 = (int *)(iVar6 + 0x1cd8);
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    FUN_100def80(iVar4);
    FUN_100fec90(iVar4,0x50);
  }
  *piVar3 = 0;
  iVar4 = *(int *)(iVar6 + 0x1da4);
  if (iVar4 != 0) {
    FUN_100e6be0(param_1,iVar4);
    FUN_100e6be0(param_1,*(undefined4 *)(iVar6 + 0x1da0));
    FUN_100e6be0(param_1,*(undefined4 *)(iVar6 + 0x1db4));
    FUN_100e6be0(param_1,*(undefined4 *)(iVar6 + 0x1dac));
    FUN_100e6be0(param_1,*(undefined4 *)(iVar6 + 0x1db0));
    FUN_100e6be0(param_1,*(undefined4 *)(iVar6 + 0x1da8));
    *(undefined8 *)(iVar6 + 0x1db0) = 0;
    *(int *)(iVar6 + 0x1da4) = 0;
    iVar4 = *(int *)(iVar6 + 0x1d9c);
    *(undefined4 *)(iVar6 + 0x1da0) = 0;
    *(undefined8 *)(iVar6 + 0x1da8) = 0;
    if (iVar4 != -1) {
      iVar5 = *piVar2;
      iVar1 = iVar5 + 0x1c;
      (*(code *)PTR_FUN_10134070)(iVar1);
      FUN_100df1c8(iVar5,iVar4,2);
      (*(code *)PTR_FUN_101340bc)(iVar1);
    }
    iVar4 = *(int *)(iVar6 + 0x1d98);
    if (iVar4 != -1) {
      iVar5 = *piVar3;
      iVar1 = iVar5 + 0x1c;
      (*(code *)PTR_FUN_10134070)(iVar1);
      FUN_100df1c8(iVar5,iVar4,2);
      (*(code *)PTR_FUN_101340bc)(iVar1);
    }
    *(int *)(iVar6 + 0x1d98) = -1;
    *(int *)(iVar6 + 0x1d9c) = -1;
  }
  iVar4 = *(int *)(iVar6 + 0x6c8);
  if (iVar4 != 0) {
    FUN_10046ef0(iVar4,1);
  }
  *(int *)(iVar6 + 0x6c8) = 0;
  iVar4 = *(int *)(iVar6 + 0x6cc);
  if (iVar4 != 0) {
    FUN_10046ef0(iVar4,1);
  }
  *(int *)(iVar6 + 0x6cc) = 0;
  return;
}

