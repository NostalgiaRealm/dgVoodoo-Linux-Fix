/*
 * FUN_10108900 at 10108900
 * undefined FUN_10108900(void)
 * Address ranges: 10108900-10108d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10108900(int param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int local_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  int local_6c;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  
  if (((*(uint *)(*(int *)(param_1 + -0x34) + 0xdd0) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar3 == 0) {
      FUN_10007af0(0);
      bVar2 = true;
    }
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar11 = 0x8876086c;
  if (((*(char *)(param_1 + -3) == '\0') ||
      (*(char *)(param_1 + -2) != '\0' || (param_4 & 0xffff17ef) != 0)) ||
     (((param_4 >> 0xd & 1) != 0 && (*(char *)(param_1 + -4) == '\0')))) goto LAB_10108d2c;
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
    iVar10 = 0;
    iVar12 = 0;
    iVar9 = 0;
    uVar7 = uStack_74;
    iVar8 = iStack_70;
    iVar3 = local_6c;
  }
  else {
    iVar9 = *param_3;
    uVar7 = param_3[2];
    if (iVar9 < (int)uVar7) {
      iVar12 = param_3[1];
      iVar8 = param_3[3];
      if (iVar8 <= iVar12) goto LAB_10108a98;
      iVar10 = param_3[4];
      iVar3 = param_3[5];
      if (iVar3 <= iVar10) goto LAB_10108a98;
    }
    else {
LAB_10108a98:
      iVar3 = 0;
      iVar8 = 0;
      uVar7 = 0;
      iVar10 = 0;
      iVar12 = 0;
      iVar9 = 0;
    }
    local_50 = CONCAT44(iVar3,iVar8);
    local_60 = CONCAT44(iVar12,iVar9);
    lStack_58 = CONCAT44(uVar7,iVar10);
  }
  if (((((iVar9 < (int)uVar7) && (iVar12 < iVar8)) && (iVar10 < iVar3)) &&
      ((0 < (int)uStack_74 && (0 < iStack_70)))) && (0 < local_6c)) {
    if (local_6c < iVar3) {
      iVar3 = local_6c;
    }
    if (iStack_70 < iVar8) {
      iVar8 = iStack_70;
    }
    if ((int)uStack_74 < (int)uVar7) {
      uVar7 = uStack_74;
    }
    iStack_78 = iVar10;
    if (iVar10 < 0) {
      iStack_78 = 0;
    }
    iVar6 = iVar12;
    if (iVar12 < 0) {
      iVar6 = 0;
    }
    iVar5 = iVar9;
    if (iVar9 < 0) {
      iVar5 = 0;
    }
    if (((int)uVar7 <= iVar5 || iVar8 <= iVar6) || iVar3 <= iStack_78) {
      iVar3 = 0;
      iVar8 = 0;
      uVar7 = 0;
      iStack_78 = 0;
      iVar6 = 0;
      iVar5 = 0;
    }
  }
  else {
    iVar3 = 0;
    iVar8 = 0;
    uVar7 = 0;
    iStack_78 = 0;
    iVar6 = 0;
    iVar5 = 0;
  }
  _local_80 = CONCAT44(iVar6,iVar5);
  uStack_74 = uVar7;
  iStack_70 = iVar8;
  local_6c = iVar3;
  uVar4 = FUN_10024fa0(&local_80,&local_60);
  if ((uVar4 & 1) == 0) goto LAB_10108d2c;
  if (*(int *)(param_1 + -0x1c) == 3) {
    iVar3 = *(int *)(param_1 + -0x2c);
  }
  else {
    if ((*(char *)(*(int *)(param_1 + -0x34) + 0x669d) != '\0') && (*(int *)(param_1 + -0x1c) == 0))
    goto LAB_10108d2c;
    if (*(int *)(param_1 + -0x70) == 0) {
      uVar11 = 0x80004005;
      goto LAB_10108d2c;
    }
    FUN_10041040(param_1 + -0x90);
    iVar3 = *(int *)(param_1 + -0x70);
  }
  uVar7 = *(uint *)(param_1 + -0x7c);
  uVar1 = *(uint *)(param_1 + -0x80);
  if (*(int *)(param_1 + -0x78) == 0) {
    iVar8 = (uint)*(byte *)(param_1 + -0x72) * iVar9 + iVar10 * uVar7 + iVar12 * uVar1;
  }
  else {
    iVar8 = ((int)(iVar9 + ((uint)(iVar9 >> 1) >> 0x1e)) >> 2) * *(int *)(param_1 + -0x78) +
            ((int)(iVar12 + ((uint)(iVar12 >> 1) >> 0x1e)) >> 2) * uVar1 + iVar10 * uVar7;
  }
  param_2[2] = iVar8 + iVar3;
  *param_2 = uVar1;
  param_2[1] = uVar7;
  if (*(int *)(param_1 + -0x28) == 0x31495441) {
    *param_2 = uVar1 >> 1;
    param_2[1] = uVar7 << 1;
  }
  else if (*(int *)(param_1 + -0x28) == 0x32495441) {
    *param_2 = uVar1 >> 2;
  }
  FUN_10025658(*(undefined4 *)(param_1 + -0x30),*(undefined4 *)(param_1 + -0xc),param_3);
  uVar11 = 0;
  *(char *)(param_1 + -2) = '\x01';
LAB_10108d2c:
  if (bVar2) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar11;
}

