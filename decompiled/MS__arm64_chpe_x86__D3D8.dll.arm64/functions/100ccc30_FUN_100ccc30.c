/*
 * FUN_100ccc30 at 100ccc30
 * undefined FUN_100ccc30(void)
 * Address ranges: 100ccc30-100cceb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ccc30(undefined8 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  
  piVar1 = (int *)&DAT_00000048;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 0x40);
  }
  iVar2 = *piVar1;
  iVar11 = 0;
  if (iVar2 != 0) {
    iVar11 = iVar2 + 0x5c;
  }
  piVar1 = (int *)&DAT_0000003c;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 0x34);
  }
  iVar3 = *piVar1;
  iVar5 = 0;
  if (iVar3 != 0) {
    iVar5 = iVar3 + 0x5c;
  }
  piVar1 = (int *)&DAT_000000fc;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 0xf4);
  }
  iVar4 = *piVar1;
  if (((*(uint *)(iVar4 + 0xb0c) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar9 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar9 == 0) {
      FUN_10006d80(0);
      bVar6 = true;
    }
  }
  iVar9 = -0x5c;
  if (iVar3 != 0) {
    iVar9 = iVar3;
  }
  iVar3 = 0;
  if (iVar5 != 0) {
    iVar3 = iVar9;
  }
  iVar5 = -0x5c;
  if (iVar2 != 0) {
    iVar5 = iVar2;
  }
  iVar2 = 0;
  if (iVar11 != 0) {
    iVar2 = iVar5;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar4 + 0x18);
    bVar7 = 1;
  }
  else {
    bVar7 = FUN_1000b180(iVar4,iVar3);
  }
  iVar11 = iVar2;
  if (iVar2 != 0) {
    bVar8 = FUN_1000b1e0(iVar4,iVar2);
    if (*(int *)(iVar3 + 0x3c) != *(int *)(iVar2 + 0x3c)) {
      bVar8 = 0;
    }
    bVar7 = bVar8 & bVar7;
    iVar11 = 0;
    if ((*(uint *)(*(int *)(iVar3 + 4) + 0xb8) & 1) == (*(uint *)(*(int *)(iVar2 + 4) + 0xb8) & 1))
    {
      iVar11 = iVar2;
    }
  }
  if (bVar7 != 0) {
    iVar2 = *(int *)(iVar4 + 0x18);
    iVar5 = *(int *)(iVar4 + 0x28);
    *(byte *)(iVar4 + 0xa00) = *(int *)(iVar3 + 0x1c) != 0 | *(byte *)(iVar4 + 0xa00);
    uVar10 = FUN_100255c0(iVar4,iVar3,iVar11,1,0);
    if ((uVar10 & 1) != 0) {
      FUN_1000b220(iVar4,iVar3);
      if (iVar2 != 0) {
        FUN_1000b2a0(iVar4,iVar2);
      }
      if (((iVar11 != 0) &&
          (FUN_1000b220(iVar4,iVar11), *(int *)(*(int *)(iVar11 + 4) + 0x60) != -1)) &&
         (*(int *)(iVar11 + 0x1c) != 0)) {
        *(undefined1 *)(*(int *)(iVar11 + 0x1c) + 0x32) = 1;
      }
      if (iVar5 != 0) {
        FUN_1000b2a0(iVar4,iVar5);
      }
    }
  }
  if (bVar6) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return;
}

