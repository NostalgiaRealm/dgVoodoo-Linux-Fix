/*
 * FUN_100d9cb0 at 100d9cb0
 * undefined FUN_100d9cb0(void)
 * Address ranges: 100d9cb0-100da127
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d9cb0(int param_1,uint param_2,int *param_3,int *param_4,uint param_5)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_w12;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  int local_6c;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  
  if (*(char *)(param_1 + -0x10) == '\0') {
    return 0x8876086c;
  }
  if (*(ushort *)(param_1 + -0x98) <= param_2) {
    return 0x8876086c;
  }
  puVar2 = (uint *)&DAT_00000b0c;
  if (*(int *)(param_1 + -0xb4) != 0) {
    puVar2 = (uint *)(*(int *)(param_1 + -0xb4) + -0x4dd4);
  }
  if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar4 == 0) {
      FUN_10006d80(0);
      bVar3 = true;
    }
  }
  uVar9 = 0x8876086c;
  iVar4 = *(int *)(param_1 + param_2 * 4 + -0x90);
  param_3[2] = 0;
  param_3[0] = 0;
  param_3[1] = 0;
  if (((*(char *)(iVar4 + 0x91) == '\0') ||
      (*(char *)(iVar4 + 0x92) != '\0' || (param_5 & 0xffff57ef) != 0)) ||
     (((param_5 >> 0xd & 1) != 0 && (*(char *)(iVar4 + 0x90) == '\0')))) goto LAB_100da0e0;
  uStack_74 = *(uint *)(iVar4 + 0x7c);
  iStack_70 = *(int *)(iVar4 + 0x80);
  local_6c = *(int *)(iVar4 + 0x84);
  if (((int)uStack_74 < 1 || iStack_70 < 1) || local_6c < 1) {
    local_6c = 0;
    uStack_74 = 0;
    iStack_70 = 0;
  }
  if (param_4 == (int *)0x0) {
    local_50 = CONCAT44(local_6c,iStack_70);
    lStack_58 = (ulonglong)uStack_74 << 0x20;
    local_60 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar12 = 0;
    uVar11 = uStack_74;
    iVar10 = iStack_70;
    iVar6 = local_6c;
  }
  else {
    iVar12 = *param_4;
    uVar11 = param_4[2];
    if (iVar12 < (int)uVar11) {
      iVar14 = param_4[1];
      iVar10 = param_4[3];
      if (iVar10 <= iVar14) goto LAB_100d9e80;
      iVar13 = param_4[4];
      iVar6 = param_4[5];
      if (iVar6 <= iVar13) goto LAB_100d9e80;
    }
    else {
LAB_100d9e80:
      iVar6 = 0;
      iVar10 = 0;
      uVar11 = 0;
      iVar13 = 0;
      iVar14 = 0;
      iVar12 = 0;
    }
    local_50 = CONCAT44(iVar6,iVar10);
    local_60 = CONCAT44(iVar14,iVar12);
    lStack_58 = CONCAT44(uVar11,iVar13);
  }
  if (((((iVar12 < (int)uVar11) && (iVar14 < iVar10)) && (iVar13 < iVar6)) &&
      ((0 < (int)uStack_74 && (0 < iStack_70)))) && (0 < local_6c)) {
    if (local_6c < iVar6) {
      iVar6 = local_6c;
    }
    if (iStack_70 < iVar10) {
      iVar10 = iStack_70;
    }
    if ((int)uStack_74 < (int)uVar11) {
      uVar11 = uStack_74;
    }
    iStack_78 = iVar13;
    if (iVar13 < 0) {
      iStack_78 = 0;
    }
    iVar8 = iVar14;
    if (iVar14 < 0) {
      iVar8 = 0;
    }
    iVar7 = iVar12;
    if (iVar12 < 0) {
      iVar7 = 0;
    }
    if (((int)uVar11 <= iVar7 || iVar10 <= iVar8) || iVar6 <= iStack_78) {
      iVar6 = 0;
      iVar10 = 0;
      uVar11 = 0;
      iStack_78 = 0;
      iVar8 = 0;
      iVar7 = 0;
    }
  }
  else {
    iVar6 = 0;
    iVar10 = 0;
    uVar11 = 0;
    iStack_78 = 0;
    iVar8 = 0;
    iVar7 = 0;
  }
  _local_80 = CONCAT44(iVar8,iVar7);
  uStack_74 = uVar11;
  iStack_70 = iVar10;
  local_6c = iVar6;
  uVar5 = FUN_1001f230(&local_80,&local_60);
  uVar9 = extraout_w12;
  if ((uVar5 & 1) == 0) goto LAB_100da0e0;
  if (*(int *)(iVar4 + 0x74) == 3) {
    piVar1 = (int *)(iVar4 + 100);
  }
  else {
    if ((*(char *)(*(int *)(iVar4 + 0x5c) + 0x58bd) != '\0') && (*(int *)(iVar4 + 0x74) == 0))
    goto LAB_100da0e0;
    piVar1 = (int *)(iVar4 + 0x20);
    if (*piVar1 == 0) {
      uVar9 = 0x80004005;
      goto LAB_100da0e0;
    }
    FUN_10037a60(iVar4);
  }
  iVar6 = *(int *)(iVar4 + 0x14);
  iVar10 = *(int *)(iVar4 + 0x10);
  if (*(int *)(iVar4 + 0x18) == 0) {
    iVar12 = (uint)*(byte *)(iVar4 + 0x1e) * iVar12 + iVar13 * iVar6 + iVar14 * iVar10;
  }
  else {
    iVar12 = ((int)(iVar12 + ((uint)(iVar12 >> 1) >> 0x1e)) >> 2) * *(int *)(iVar4 + 0x18) +
             ((int)(iVar14 + ((uint)(iVar14 >> 1) >> 0x1e)) >> 2) * iVar10 + iVar13 * iVar6;
  }
  param_3[2] = iVar12 + *piVar1;
  *param_3 = iVar10;
  param_3[1] = iVar6;
  FUN_1001f948(*(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x88),param_4);
  uVar9 = 0;
  *(char *)(iVar4 + 0x92) = '\x01';
LAB_100da0e0:
  if (bVar3) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar9;
}

