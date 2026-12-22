/*
 * FUN_100d86c0 at 100d86c0
 * undefined FUN_100d86c0(void)
 * Address ranges: 100d86c0-100d8afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d86c0(int param_1,int *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int local_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  int local_6c;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  
  if (((*(uint *)(*(int *)(param_1 + -0x38) + 0xb0c) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar2 == 0) {
      FUN_10006d80(0);
      bVar1 = true;
    }
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar10 = 0x8876086c;
  if (((*(char *)(param_1 + -3) == '\0') ||
      (*(char *)(param_1 + -2) != '\0' || (param_4 & 0xffff57ef) != 0)) ||
     (((param_4 >> 0xd & 1) != 0 && (*(char *)(param_1 + -4) == '\0')))) goto LAB_100d8ab4;
  uStack_74 = *(uint *)(param_1 + -0x18);
  iStack_70 = *(int *)(param_1 + -0x14);
  local_6c = *(int *)(param_1 + -0x10);
  if (((int)uStack_74 < 1 || iStack_70 < 1) || local_6c < 1) {
    local_6c = 0;
    uStack_74 = 0;
    iStack_70 = 0;
  }
  if (param_3 == (int *)0x0) {
    local_50 = CONCAT44(local_6c,iStack_70);
    lStack_58 = (ulonglong)uStack_74 << 0x20;
    local_60 = 0;
    iVar9 = 0;
    iVar11 = 0;
    iVar8 = 0;
    uVar6 = uStack_74;
    iVar7 = iStack_70;
    iVar2 = local_6c;
  }
  else {
    iVar8 = *param_3;
    uVar6 = param_3[2];
    if (iVar8 < (int)uVar6) {
      iVar11 = param_3[1];
      iVar7 = param_3[3];
      if (iVar7 <= iVar11) goto LAB_100d8858;
      iVar9 = param_3[4];
      iVar2 = param_3[5];
      if (iVar2 <= iVar9) goto LAB_100d8858;
    }
    else {
LAB_100d8858:
      iVar2 = 0;
      iVar7 = 0;
      uVar6 = 0;
      iVar9 = 0;
      iVar11 = 0;
      iVar8 = 0;
    }
    local_50 = CONCAT44(iVar2,iVar7);
    local_60 = CONCAT44(iVar11,iVar8);
    lStack_58 = CONCAT44(uVar6,iVar9);
  }
  if (((((iVar8 < (int)uVar6) && (iVar11 < iVar7)) && (iVar9 < iVar2)) &&
      ((0 < (int)uStack_74 && (0 < iStack_70)))) && (0 < local_6c)) {
    if (local_6c < iVar2) {
      iVar2 = local_6c;
    }
    if (iStack_70 < iVar7) {
      iVar7 = iStack_70;
    }
    if ((int)uStack_74 < (int)uVar6) {
      uVar6 = uStack_74;
    }
    iStack_78 = iVar9;
    if (iVar9 < 0) {
      iStack_78 = 0;
    }
    iVar5 = iVar11;
    if (iVar11 < 0) {
      iVar5 = 0;
    }
    iVar4 = iVar8;
    if (iVar8 < 0) {
      iVar4 = 0;
    }
    if (((int)uVar6 <= iVar4 || iVar7 <= iVar5) || iVar2 <= iStack_78) {
      iVar2 = 0;
      iVar7 = 0;
      uVar6 = 0;
      iStack_78 = 0;
      iVar5 = 0;
      iVar4 = 0;
    }
  }
  else {
    iVar2 = 0;
    iVar7 = 0;
    uVar6 = 0;
    iStack_78 = 0;
    iVar5 = 0;
    iVar4 = 0;
  }
  _local_80 = CONCAT44(iVar5,iVar4);
  uStack_74 = uVar6;
  iStack_70 = iVar7;
  local_6c = iVar2;
  uVar3 = FUN_1001f230(&local_80,&local_60);
  if ((uVar3 & 1) == 0) goto LAB_100d8ab4;
  if (*(int *)(param_1 + -0x20) == 3) {
    iVar2 = *(int *)(param_1 + -0x30);
  }
  else {
    if ((*(char *)(*(int *)(param_1 + -0x38) + 0x58bd) != '\0') && (*(int *)(param_1 + -0x20) == 0))
    goto LAB_100d8ab4;
    if (*(int *)(param_1 + -0x74) == 0) {
      uVar10 = 0x80004005;
      goto LAB_100d8ab4;
    }
    FUN_10037a60(param_1 + -0x94);
    iVar2 = *(int *)(param_1 + -0x74);
  }
  iVar7 = *(int *)(param_1 + -0x80);
  iVar5 = *(int *)(param_1 + -0x84);
  if (*(int *)(param_1 + -0x7c) == 0) {
    iVar8 = (uint)*(byte *)(param_1 + -0x76) * iVar8 + iVar9 * iVar7 + iVar11 * iVar5;
  }
  else {
    iVar8 = ((int)(iVar8 + ((uint)(iVar8 >> 1) >> 0x1e)) >> 2) * *(int *)(param_1 + -0x7c) +
            ((int)(iVar11 + ((uint)(iVar11 >> 1) >> 0x1e)) >> 2) * iVar5 + iVar9 * iVar7;
  }
  param_2[2] = iVar8 + iVar2;
  *param_2 = iVar5;
  param_2[1] = iVar7;
  FUN_1001f948(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0xc),param_3);
  uVar10 = 0;
  *(char *)(param_1 + -2) = '\x01';
LAB_100d8ab4:
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar10;
}

