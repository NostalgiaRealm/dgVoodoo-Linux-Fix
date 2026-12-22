/*
 * FUN_100545f8 at 100545f8
 * undefined FUN_100545f8(void)
 * Address ranges: 100545f8-10054adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100545f8(int *param_1,int param_2,uint param_3,byte param_4,byte param_5,byte param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  float fVar31;
  int local_70;
  int local_6c;
  int local_68;
  
  if (param_2 == 0) {
LAB_10054718:
    local_70 = 0x158;
    local_6c = 0x15c;
    local_68 = 0x158;
    iVar26 = 0x15c;
    iVar15 = 0x15c;
    iVar27 = 0x158;
    iVar30 = 0x158;
    iVar23 = 0x164;
    iVar24 = 0x160;
    iVar13 = 0x15c;
    iVar12 = 0x158;
    iVar11 = 0x15c;
    iVar10 = 0x158;
    iVar7 = 0x15c;
    iVar5 = 0x158;
    iVar17 = 0x15c;
    iVar19 = 0x160;
    iVar20 = 0x164;
    iVar21 = 0x168;
    iVar22 = 0x158;
    iVar28 = 0x15c;
    iVar29 = 0x158;
    iVar8 = 0x154;
  }
  else if (param_2 == 1) {
    local_70 = 0x178;
    local_6c = 0x17c;
    local_68 = 0x178;
    iVar8 = 0x174;
    iVar15 = 0x17c;
    iVar29 = 0x178;
    iVar28 = 0x17c;
    iVar22 = 0x178;
    iVar21 = 0x188;
    iVar20 = 0x184;
    iVar19 = 0x180;
    iVar17 = 0x17c;
    iVar5 = 0x178;
    iVar7 = 0x17c;
    iVar10 = 0x178;
    iVar11 = 0x17c;
    iVar12 = 0x178;
    iVar13 = 0x17c;
    iVar24 = 0x180;
    iVar23 = 0x184;
    iVar30 = 0x178;
    iVar27 = 0x178;
    iVar26 = 0x17c;
  }
  else {
    if (param_2 != 2) goto LAB_10054718;
    local_70 = 0x198;
    local_6c = 0x19c;
    local_68 = 0x198;
    iVar8 = 0x194;
    iVar15 = 0x19c;
    iVar29 = 0x198;
    iVar28 = 0x19c;
    iVar22 = 0x198;
    iVar21 = 0x1a8;
    iVar20 = 0x1a4;
    iVar19 = 0x1a0;
    iVar17 = 0x19c;
    iVar5 = 0x198;
    iVar7 = 0x19c;
    iVar10 = 0x198;
    iVar11 = 0x19c;
    iVar12 = 0x198;
    iVar13 = 0x19c;
    iVar24 = 0x1a0;
    iVar23 = 0x1a4;
    iVar30 = 0x198;
    iVar27 = 0x198;
    iVar26 = 0x19c;
  }
  piVar1 = (int *)(iVar8 + (int)param_1);
  if (((param_3 & 0xff0) != 0x100) &&
     ((param_3 & 0xf00) != 0x600 && ((param_3 & 0xf00) - 0x100 & 0xfffffaff) == 0)) {
    param_5 = param_5 ^ 1;
  }
  uVar9 = (uint)param_4;
  if ((param_3 & 0x1000) != 0) {
    uVar9 = 0xff;
  }
  uVar18 = param_3 & 0xf0;
  uVar2 = param_3 & 0xf;
  if ((uVar18 - 0x20 & 0xffffffef) == 0) {
    iVar15 = 0x78;
    if (uVar18 == 0x20) {
      iVar15 = 0x6c;
    }
    uVar18 = *(uint *)((int)param_1 + iVar15 + uVar2 * 4);
    if (uVar18 == 0) {
LAB_10054a18:
      fVar16 = -0.5;
      if ((param_3 & 0xf00) != 0x300) {
        fVar16 = 0.0;
      }
      fVar31 = 1.0;
      if ((param_3 & 0xf00) != 0x100) {
        fVar31 = fVar16;
      }
      if ((param_3 >> 0xd & 1) != 0) {
        fVar31 = fVar31 * 255.0;
      }
      fVar16 = -fVar31;
      if (param_5 == 0) {
        fVar16 = fVar31;
      }
      bVar4 = uVar9 == 0xff;
      iVar15 = 5;
      if (bVar4) {
        iVar15 = 2;
      }
      *piVar1 = iVar15;
      uVar6 = 0x4000;
      if (bVar4) {
        uVar6 = 0x4001;
      }
      uVar3 = 0x4006;
      if (bVar4) {
        uVar3 = uVar6;
      }
      *(undefined4 *)(iVar22 + (int)param_1) = uVar3;
      if ((param_6 & 1) != 0) {
        fVar16 = (float)(int)fVar16;
        *(float *)(iVar21 + (int)param_1) = fVar16;
        *(float *)(iVar20 + (int)param_1) = fVar16;
        *(float *)(iVar19 + (int)param_1) = fVar16;
        *(float *)(iVar17 + (int)param_1) = fVar16;
        return;
      }
      *(float *)(iVar21 + (int)param_1) = fVar16;
      *(float *)(iVar20 + (int)param_1) = fVar16;
      *(float *)(iVar19 + (int)param_1) = fVar16;
      *(float *)(iVar17 + (int)param_1) = fVar16;
      return;
    }
    *piVar1 = 2;
    uVar6 = FUN_10075fb0(uVar18,0,1,4,0,0);
    *(undefined4 *)(iVar29 + (int)param_1) = uVar6;
    uVar18 = uVar18 & 0xff;
    puVar14 = (uint *)(iVar28 + (int)param_1);
  }
  else {
    if (uVar18 == 0x40) {
      *(uint *)(iVar10 + (int)param_1) = uVar9 << 4 | 0x101006;
      *(undefined4 *)(iVar11 + (int)param_1) = 2;
      *piVar1 = 2;
      goto LAB_100549c0;
    }
    if (uVar18 == 0x50) {
      param_1[2] = param_1[2] | 1;
      if (*param_1 == 0x51) {
        *(undefined4 *)(iVar23 + (int)param_1) = 5;
        uVar6 = 0;
        iVar15 = 4;
        uVar18 = 0x308006;
      }
      else {
        uVar6 = 5;
        iVar15 = 3;
        uVar18 = 0x208006;
      }
      *piVar1 = iVar15;
      *(uint *)(iVar12 + (int)param_1) = uVar18 | uVar9 << 4;
      *(undefined4 *)(iVar13 + (int)param_1) = 0;
      *(undefined4 *)(iVar24 + (int)param_1) = uVar6;
      goto LAB_100549c0;
    }
    if (uVar18 == 0x80) {
      *piVar1 = 2;
      pbVar25 = (byte *)(param_1 + uVar2 + 0x24);
      uVar6 = FUN_10075fb0(*(int *)pbVar25,(char)uVar9,1,4,0,0);
      *(undefined4 *)(local_68 + (int)param_1) = uVar6;
    }
    else {
      if (uVar18 != 0xf0) {
        if (uVar18 == 0) goto LAB_10054a18;
        if (uVar18 != 0x10) goto LAB_100549c0;
        *piVar1 = 2;
        *(uint *)(iVar5 + (int)param_1) = uVar9 << 4 | 0x100006;
        uVar18 = (uint)*(byte *)(param_1 + uVar2 + 0x21);
        puVar14 = (uint *)(iVar7 + (int)param_1);
        goto LAB_100549bc;
      }
      pbVar25 = (byte *)(param_1 + 0x28);
      *piVar1 = 2;
      uVar6 = FUN_10075fb0(*(int *)pbVar25,(char)uVar9,1,4,0,0);
      *(undefined4 *)(local_70 + (int)param_1) = uVar6;
      iVar15 = local_6c;
    }
    uVar18 = (uint)*pbVar25;
    puVar14 = (uint *)(iVar15 + (int)param_1);
  }
LAB_100549bc:
  *puVar14 = uVar18;
LAB_100549c0:
  if (param_5 != 0) {
    for (iVar15 = *piVar1; iVar15 != 0; iVar15 = iVar15 + -1) {
      *(int *)((int)param_1 + iVar15 * 4 + iVar30) = piVar1[iVar15];
    }
    *(uint *)(iVar27 + (int)param_1) = *(uint *)(iVar27 + (int)param_1) | 0x80000000;
    *(undefined4 *)(iVar26 + (int)param_1) = 0x41;
    *piVar1 = *piVar1 + 1;
  }
  return;
}

