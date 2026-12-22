/*
 * FUN_1004aba8 at 1004aba8
 * undefined FUN_1004aba8(void)
 * Address ranges: 1004aba8-1004b15f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004aba8(int *param_1,int param_2,uint param_3,uint param_4,byte param_5,byte param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float fVar30;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_6c;
  int iStack_68;
  int local_64;
  
  if (param_2 == 0) {
LAB_1004ad00:
    local_80 = 0x158;
    local_7c = 0x15c;
    local_78 = 0x158;
    local_74 = 0x15c;
    local_64 = 0x158;
    local_6c = 0x158;
    iStack_68 = 0x15c;
    iVar6 = 0x158;
    iVar11 = 0x154;
    iVar25 = 0x15c;
    iVar16 = 0x164;
    iVar18 = 0x160;
    iVar19 = 0x15c;
    iVar20 = 0x158;
    iVar21 = 0x164;
    iVar22 = 0x160;
    iVar23 = 0x15c;
    iVar10 = 0x158;
    iVar9 = 0x15c;
    iVar8 = 0x158;
    iVar7 = 0x15c;
    iVar14 = 0x158;
    iVar12 = 0x15c;
    iVar26 = 0x160;
    iVar27 = 0x164;
    iVar28 = 0x168;
    iVar29 = 0x158;
  }
  else if (param_2 == 1) {
    local_80 = 0x178;
    local_7c = 0x17c;
    local_78 = 0x178;
    local_74 = 0x17c;
    local_64 = 0x178;
    local_6c = 0x178;
    iStack_68 = 0x17c;
    iVar6 = 0x178;
    iVar11 = 0x174;
    iVar29 = 0x178;
    iVar28 = 0x188;
    iVar27 = 0x184;
    iVar26 = 0x180;
    iVar12 = 0x17c;
    iVar14 = 0x178;
    iVar7 = 0x17c;
    iVar8 = 0x178;
    iVar9 = 0x17c;
    iVar10 = 0x178;
    iVar23 = 0x17c;
    iVar22 = 0x180;
    iVar21 = 0x184;
    iVar20 = 0x178;
    iVar19 = 0x17c;
    iVar18 = 0x180;
    iVar16 = 0x184;
    iVar25 = 0x17c;
  }
  else {
    if (param_2 != 2) goto LAB_1004ad00;
    local_80 = 0x198;
    local_7c = 0x19c;
    local_78 = 0x198;
    local_74 = 0x19c;
    iVar6 = 0x198;
    local_64 = 0x198;
    local_6c = 0x198;
    iStack_68 = 0x19c;
    iVar11 = 0x194;
    iVar29 = 0x198;
    iVar28 = 0x1a8;
    iVar27 = 0x1a4;
    iVar26 = 0x1a0;
    iVar12 = 0x19c;
    iVar14 = 0x198;
    iVar7 = 0x19c;
    iVar8 = 0x198;
    iVar9 = 0x19c;
    iVar10 = 0x198;
    iVar23 = 0x19c;
    iVar22 = 0x1a0;
    iVar21 = 0x1a4;
    iVar20 = 0x198;
    iVar19 = 0x19c;
    iVar18 = 0x1a0;
    iVar16 = 0x1a4;
    iVar25 = 0x19c;
  }
  piVar1 = (int *)(iVar11 + (int)param_1);
  if (((param_3 & 0xff0) != 0x100) &&
     ((param_3 & 0xf00) != 0x600 && ((param_3 & 0xf00) - 0x100 & 0xfffffaff) == 0)) {
    param_5 = param_5 ^ 1;
  }
  param_4 = param_4 & 0xff;
  if ((param_3 & 0x1000) != 0) {
    param_4 = 0xff;
  }
  uVar17 = param_3 & 0xf0;
  uVar2 = param_3 & 0xf;
  if ((uVar17 - 0x20 & 0xffffffef) == 0) {
    iVar14 = 0x78;
    if (uVar17 == 0x20) {
      iVar14 = 0x6c;
    }
    uVar17 = *(uint *)((int)param_1 + iVar14 + uVar2 * 4);
    if (uVar17 == 0) {
LAB_1004b098:
      fVar15 = -0.5;
      if ((param_3 & 0xf00) != 0x300) {
        fVar15 = 0.0;
      }
      fVar30 = 1.0;
      if ((param_3 & 0xf00) != 0x100) {
        fVar30 = fVar15;
      }
      if ((param_3 >> 0xd & 1) != 0) {
        fVar30 = fVar30 * 255.0;
      }
      fVar15 = -fVar30;
      if (param_5 == 0) {
        fVar15 = fVar30;
      }
      bVar4 = param_4 == 0xff;
      iVar14 = 5;
      if (bVar4) {
        iVar14 = 2;
      }
      *piVar1 = iVar14;
      uVar5 = 0x4000;
      if (bVar4) {
        uVar5 = 0x4001;
      }
      uVar3 = 0x4006;
      if (bVar4) {
        uVar3 = uVar5;
      }
      *(undefined4 *)(iVar29 + (int)param_1) = uVar3;
      if ((param_6 & 1) != 0) {
        fVar15 = (float)(int)fVar15;
        *(float *)(iVar28 + (int)param_1) = fVar15;
        *(float *)(iVar27 + (int)param_1) = fVar15;
        *(float *)(iVar26 + (int)param_1) = fVar15;
        *(float *)(iVar12 + (int)param_1) = fVar15;
        return;
      }
      *(float *)(iVar28 + (int)param_1) = fVar15;
      *(float *)(iVar27 + (int)param_1) = fVar15;
      *(float *)(iVar26 + (int)param_1) = fVar15;
      *(float *)(iVar12 + (int)param_1) = fVar15;
      return;
    }
    *piVar1 = 2;
    uVar5 = FUN_10080290(uVar17,0,1,4,0,0);
    *(undefined4 *)(local_6c + (int)param_1) = uVar5;
    uVar17 = uVar17 & 0xff;
    puVar13 = (uint *)(iStack_68 + (int)param_1);
  }
  else {
    if (uVar17 == 0x40) {
      *(uint *)(iVar8 + (int)param_1) = param_4 << 4 | 0x101006;
      *(undefined4 *)(iVar9 + (int)param_1) = 2;
      *piVar1 = 2;
      goto LAB_1004b038;
    }
    if (uVar17 == 0x50) {
      param_1[2] = param_1[2] | 1;
      if (*param_1 == 0x51) {
        *(undefined4 *)(iVar21 + (int)param_1) = 5;
        uVar5 = 0;
        iVar12 = 4;
        uVar17 = 0x308006;
      }
      else {
        uVar5 = 5;
        iVar12 = 3;
        uVar17 = 0x208006;
      }
      *piVar1 = iVar12;
      *(uint *)(iVar10 + (int)param_1) = uVar17 | param_4 << 4;
      *(undefined4 *)(iVar23 + (int)param_1) = 0;
      *(undefined4 *)(iVar22 + (int)param_1) = uVar5;
      goto LAB_1004b038;
    }
    if (uVar17 == 0x60) {
      param_1[2] = param_1[2] | 1;
      uVar17 = uVar2 * 0x250 + 0x180 >> 4;
      if (*param_1 == 0x51) {
        *(uint *)(iVar16 + (int)param_1) = uVar17;
        uVar17 = 0;
        iVar12 = 4;
      }
      else {
        iVar12 = 3;
      }
      *piVar1 = iVar12;
      *(uint *)(iVar20 + (int)param_1) = param_4 << 4 | 0x208006;
      *(undefined4 *)(iVar19 + (int)param_1) = 0;
      *(uint *)(iVar18 + (int)param_1) = uVar17;
      goto LAB_1004b038;
    }
    if (uVar17 == 0x80) {
      *piVar1 = 2;
      pbVar24 = (byte *)(param_1 + uVar2 + 0x24);
      uVar5 = FUN_10080290(*(int *)pbVar24,(char)param_4,1,4,0,0);
      local_7c = local_74;
      local_80 = local_78;
    }
    else {
      if (uVar17 != 0xf0) {
        if (uVar17 == 0) goto LAB_1004b098;
        if (uVar17 != 0x10) goto LAB_1004b038;
        *piVar1 = 2;
        *(uint *)(iVar14 + (int)param_1) = param_4 << 4 | 0x100006;
        uVar17 = (uint)*(byte *)(param_1 + uVar2 + 0x21);
        puVar13 = (uint *)(iVar7 + (int)param_1);
        goto LAB_1004b034;
      }
      pbVar24 = (byte *)(param_1 + 0x28);
      *piVar1 = 2;
      uVar5 = FUN_10080290(*(int *)pbVar24,(char)param_4,1,4,0,0);
    }
    *(undefined4 *)(local_80 + (int)param_1) = uVar5;
    uVar17 = (uint)*pbVar24;
    puVar13 = (uint *)(local_7c + (int)param_1);
  }
LAB_1004b034:
  *puVar13 = uVar17;
LAB_1004b038:
  if (param_5 != 0) {
    for (iVar12 = *piVar1; iVar12 != 0; iVar12 = iVar12 + -1) {
      *(int *)((int)param_1 + iVar12 * 4 + local_64) = piVar1[iVar12];
    }
    *(uint *)(iVar6 + (int)param_1) = *(uint *)(iVar6 + (int)param_1) | 0x80000000;
    *(undefined4 *)(iVar25 + (int)param_1) = 0x41;
    *piVar1 = *piVar1 + 1;
  }
  return;
}

