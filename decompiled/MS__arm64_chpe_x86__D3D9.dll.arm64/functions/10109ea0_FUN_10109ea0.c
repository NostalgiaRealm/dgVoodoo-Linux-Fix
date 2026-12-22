/*
 * FUN_10109ea0 at 10109ea0
 * undefined FUN_10109ea0(void)
 * Address ranges: 10109ea0-1010a34f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10109ea0(int param_1,uint param_2,uint *param_3,int *param_4,uint param_5)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_w12;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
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
  puVar2 = (uint *)&DAT_00000dd0;
  if (*(int *)(param_1 + -0xb4) != 0) {
    puVar2 = (uint *)(*(int *)(param_1 + -0xb4) + -0x58e4);
  }
  if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar4 = true;
    iVar5 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar5 == 0) {
      FUN_10007af0(0);
      bVar4 = true;
    }
  }
  iVar5 = *(int *)(param_1 + param_2 * 4 + -0x90);
  param_3[2] = 0;
  uVar10 = 0x8876086c;
  param_3[0] = 0;
  param_3[1] = 0;
  if (((*(char *)(iVar5 + 0x8d) == '\0') ||
      (*(char *)(iVar5 + 0x8e) != '\0' || (param_5 & 0xffff17ef) != 0)) ||
     (((param_5 >> 0xd & 1) != 0 && (*(char *)(iVar5 + 0x8c) == '\0')))) goto LAB_1010a308;
  uStack_74 = *(uint *)(iVar5 + 0x78);
  iStack_70 = *(int *)(iVar5 + 0x7c);
  local_6c = *(int *)(iVar5 + 0x80);
  if (((int)uStack_74 < 1 || iStack_70 < 1) || local_6c < 1) {
    local_6c = 0;
    uStack_74 = 0;
    iStack_70 = 0;
  }
  if (param_4 == (int *)0x0) {
    local_50 = CONCAT44(local_6c,iStack_70);
    lStack_58 = (ulonglong)uStack_74 << 0x20;
    local_60 = 0;
    iVar14 = 0;
    iVar15 = 0;
    iVar13 = 0;
    uVar12 = uStack_74;
    iVar11 = iStack_70;
    iVar7 = local_6c;
  }
  else {
    iVar13 = *param_4;
    uVar12 = param_4[2];
    if (iVar13 < (int)uVar12) {
      iVar15 = param_4[1];
      iVar11 = param_4[3];
      if (iVar11 <= iVar15) goto LAB_1010a070;
      iVar14 = param_4[4];
      iVar7 = param_4[5];
      if (iVar7 <= iVar14) goto LAB_1010a070;
    }
    else {
LAB_1010a070:
      iVar7 = 0;
      iVar11 = 0;
      uVar12 = 0;
      iVar14 = 0;
      iVar15 = 0;
      iVar13 = 0;
    }
    local_50 = CONCAT44(iVar7,iVar11);
    local_60 = CONCAT44(iVar15,iVar13);
    lStack_58 = CONCAT44(uVar12,iVar14);
  }
  if (((((iVar13 < (int)uVar12) && (iVar15 < iVar11)) && (iVar14 < iVar7)) &&
      ((0 < (int)uStack_74 && (0 < iStack_70)))) && (0 < local_6c)) {
    if (local_6c < iVar7) {
      iVar7 = local_6c;
    }
    if (iStack_70 < iVar11) {
      iVar11 = iStack_70;
    }
    if ((int)uStack_74 < (int)uVar12) {
      uVar12 = uStack_74;
    }
    iStack_78 = iVar14;
    if (iVar14 < 0) {
      iStack_78 = 0;
    }
    iVar9 = iVar15;
    if (iVar15 < 0) {
      iVar9 = 0;
    }
    iVar8 = iVar13;
    if (iVar13 < 0) {
      iVar8 = 0;
    }
    if (((int)uVar12 <= iVar8 || iVar11 <= iVar9) || iVar7 <= iStack_78) {
      iVar7 = 0;
      iVar11 = 0;
      uVar12 = 0;
      iStack_78 = 0;
      iVar9 = 0;
      iVar8 = 0;
    }
  }
  else {
    iVar7 = 0;
    iVar11 = 0;
    uVar12 = 0;
    iStack_78 = 0;
    iVar9 = 0;
    iVar8 = 0;
  }
  _local_80 = CONCAT44(iVar9,iVar8);
  uStack_74 = uVar12;
  iStack_70 = iVar11;
  local_6c = iVar7;
  uVar6 = FUN_10024fa0(&local_80,&local_60);
  uVar10 = extraout_w12;
  if ((uVar6 & 1) == 0) goto LAB_1010a308;
  if (*(int *)(iVar5 + 0x74) == 3) {
    piVar1 = (int *)(iVar5 + 100);
  }
  else {
    if ((*(char *)(*(int *)(iVar5 + 0x5c) + 0x669d) != '\0') && (*(int *)(iVar5 + 0x74) == 0))
    goto LAB_1010a308;
    piVar1 = (int *)(iVar5 + 0x20);
    if (*piVar1 == 0) {
      uVar10 = 0x80004005;
      goto LAB_1010a308;
    }
    FUN_10041040(iVar5);
  }
  uVar12 = *(uint *)(iVar5 + 0x14);
  uVar3 = *(uint *)(iVar5 + 0x10);
  if (*(int *)(iVar5 + 0x18) == 0) {
    iVar7 = (uint)*(byte *)(iVar5 + 0x1e) * iVar13 + iVar14 * uVar12 + iVar15 * uVar3;
  }
  else {
    iVar7 = ((int)(iVar13 + ((uint)(iVar13 >> 1) >> 0x1e)) >> 2) * *(int *)(iVar5 + 0x18) +
            ((int)(iVar15 + ((uint)(iVar15 >> 1) >> 0x1e)) >> 2) * uVar3 + iVar14 * uVar12;
  }
  param_3[2] = iVar7 + *piVar1;
  *param_3 = uVar3;
  param_3[1] = uVar12;
  if (*(int *)(iVar5 + 0x68) == 0x31495441) {
    *param_3 = uVar3 >> 1;
    param_3[1] = uVar12 << 1;
  }
  else if (*(int *)(iVar5 + 0x68) == 0x32495441) {
    *param_3 = uVar3 >> 2;
  }
  FUN_10025658(*(undefined4 *)(iVar5 + 0x60),*(undefined4 *)(iVar5 + 0x84),param_4);
  uVar10 = 0;
  *(char *)(iVar5 + 0x8e) = '\x01';
LAB_1010a308:
  if (bVar4) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar10;
}

