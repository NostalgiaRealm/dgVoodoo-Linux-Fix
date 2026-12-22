/*
 * FUN_100c5b80 at 100c5b80
 * undefined FUN_100c5b80(void)
 * Address ranges: 100c5b80-100c5e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c5b80(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  int iVar11;
  
  iVar1 = param_1 + -0x58e0;
  uVar10 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar5 = true;
    iVar8 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar8 == 0) {
      FUN_10006d80(0);
      bVar5 = true;
    }
  }
  iVar8 = 0;
  if (param_2 != 0) {
    iVar8 = param_2 + -0x5c;
  }
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = param_3 + -0x5c;
  }
  if (iVar8 == 0) {
    bVar6 = 1;
    iVar8 = *(int *)(param_1 + -0x58c8);
  }
  else {
    bVar6 = FUN_1000b180(iVar1,iVar8);
  }
  iVar11 = iVar3;
  if (iVar3 != 0) {
    bVar7 = FUN_1000b1e0(iVar1,iVar3);
    piVar2 = (int *)&DAT_0000003c;
    if (param_3 != 0) {
      piVar2 = (int *)(param_3 + -0x20);
    }
    if (*(int *)(iVar8 + 0x3c) != *piVar2) {
      bVar7 = 0;
    }
    bVar6 = bVar7 & bVar6;
    piVar2 = (int *)&DAT_00000004;
    if (param_3 != 0) {
      piVar2 = (int *)(param_3 + -0x58);
    }
    iVar11 = 0;
    if ((*(uint *)(*(int *)(iVar8 + 4) + 0xb8) & 1) == (*(uint *)(*piVar2 + 0xb8) & 1)) {
      iVar11 = iVar3;
    }
  }
  if (bVar6 != 0) {
    iVar3 = *(int *)(param_1 + -0x58c8);
    iVar4 = *(int *)(param_1 + -0x58b8);
    *(byte *)(param_1 + -0x4ee0) = *(int *)(iVar8 + 0x1c) != 0 | *(byte *)(param_1 + -0x4ee0);
    uVar9 = FUN_100255c0(iVar1,iVar8,iVar11,1,0);
    if ((uVar9 & 1) != 0) {
      FUN_1000b220(iVar1,iVar8);
      if (iVar3 != 0) {
        FUN_1000b2a0(iVar1,iVar3);
      }
      if (((iVar11 != 0) &&
          (FUN_1000b220(iVar1,iVar11), *(int *)(*(int *)(iVar11 + 4) + 0x60) != -1)) &&
         (*(int *)(iVar11 + 0x1c) != 0)) {
        *(undefined1 *)(*(int *)(iVar11 + 0x1c) + 0x32) = 1;
      }
      if (iVar4 != 0) {
        FUN_1000b2a0(iVar1,iVar4);
      }
      uVar10 = 0;
    }
  }
  if (bVar5) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar10;
}

