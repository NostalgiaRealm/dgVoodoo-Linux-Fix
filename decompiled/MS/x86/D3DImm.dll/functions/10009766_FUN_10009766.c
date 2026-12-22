/*
 * FUN_10009766 at 10009766
 * undefined __thiscall FUN_10009766(void * this, int * param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6, int param_7, char param_8, byte param_9)
 * Address ranges: 10009766-10009ed4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_10009766(void *this,int *param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
            int param_7,char param_8,byte param_9)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  bool bVar11;
  bool bVar12;
  uint *puVar13;
  char cVar14;
  int iVar15;
  float *pfVar16;
  undefined4 uVar17;
  uint uVar18;
  void *this_00;
  uint *puVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint *local_198;
  uint *local_194;
  int local_190;
  uint *local_188;
  int local_184;
  uint *local_180;
  int local_17c;
  uint *local_178;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  uint *local_160;
  uint *local_15c;
  uint *local_158;
  uint *local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  int local_120;
  float *local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  uint local_108;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  undefined1 local_100;
  byte local_ff;
  int local_f4;
  undefined4 local_f0;
  int local_ec;
  int local_e4;
  
  cVar14 = *(char *)(param_3 + 0x3c);
  cVar1 = *(char *)(param_3 + 0x44);
  if (((cVar14 == -1) && (cVar1 == -1)) || (bVar10 = true, (param_4 & 4) == 0)) {
    bVar10 = false;
  }
  iVar15 = *(int *)((int)this + 0x4c0);
  if ((((iVar15 == 1) || (iVar15 == 2)) || (iVar15 == 3)) && (*(int *)((int)this + 0x300) != 0)) {
    bVar20 = true;
    bVar12 = true;
  }
  else {
    bVar20 = false;
    bVar12 = false;
  }
  if ((cVar1 == -1) || (bVar11 = true, !bVar20)) {
    bVar11 = false;
  }
  bVar20 = false;
  uVar18 = 0;
  do {
    if ((*(int *)((int)this + uVar18 * 100 + 0x4f8) != 1) &&
       ((*(uint *)((int)this + uVar18 * 100 + 0x520) & 0x30000) != 0)) {
      bVar20 = true;
      break;
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 < 8);
  if (bVar11 || bVar20) {
LAB_10009843:
    FUN_10008f0e(this,param_6);
    bVar10 = true;
  }
  else {
    if (bVar10) {
      uVar18 = 0;
      if (*(uint *)((int)this + 0x17c) != 0) {
        do {
          if (*(int *)(*(int *)((int)this + 0x178) + uVar18 * 4) != -1) goto LAB_10009843;
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)((int)this + 0x17c));
      }
    }
    bVar10 = false;
  }
  FUN_1005cdfc(&local_120,0,0x40);
  local_e4 = *(int *)(param_3 + 0xc);
  iVar15 = local_e4 * param_5;
  if (*(char *)(param_3 + 0x14) != -1) {
    local_ec = iVar15 + param_2 + (uint)*(byte *)(param_3 + 0x17) * 4;
  }
  local_11c = (float *)&DAT_1005f600;
  local_103 = 2;
  local_114 = param_1[1];
  local_120 = local_114 * param_7 + *param_1;
  local_104 = (undefined1)param_1[2];
  if (param_1[9] != 0) {
    local_110 = param_1[10];
    local_11c = (float *)(local_110 * param_7 + param_1[9]);
    local_103 = (undefined1)param_1[0xb];
  }
  if (param_1[3] != 0) {
    local_10c = param_1[4];
    local_118 = local_10c * param_7 + param_1[3];
    local_108 = (uint)*(byte *)((int)param_1 + 0x15);
    local_102 = (undefined1)param_1[5];
  }
  if (bVar10) {
    local_f0 = *(undefined4 *)((int)this + 0x9a4);
  }
  else {
    local_f0 = 0;
  }
  local_f4 = (int)this + 0x1f0;
  local_ff = (byte)(param_4 >> 3) & 1;
  local_101 = 1;
  local_100 = 1;
  FUN_10011679(this,&local_120,0,param_6);
  local_178 = (uint *)0x0;
  if (cVar1 != -1) {
    local_178 = (uint *)(iVar15 + param_2 + (uint)*(byte *)(param_3 + 0x47) * 4);
  }
  if ((DAT_1006cbf4 & 1) == 0) {
    DAT_1006cbf4 = DAT_1006cbf4 | 1;
    _DAT_1006cbf8 = *(uint *)((int)this + 0x9d4) | 0xff000000;
  }
  local_170 = 0;
  local_160 = (uint *)&DAT_1006cbf8;
  if (param_1[0x12] != 0) {
    local_170 = param_1[0x13];
    local_160 = (uint *)(local_170 * param_7 + param_1[0x12]);
  }
  if (bVar11) {
    FUN_10009f9a(this,*(int *)((int)this + 0x9a4),local_160,local_170,param_6,local_178,
                 *(int *)(param_3 + 0xc));
  }
  bVar10 = true;
  if ((cVar14 == -1) && (cVar1 == -1)) goto LAB_10009e6c;
  local_188 = (uint *)0x0;
  local_194 = (uint *)0x0;
  local_184 = 0;
  local_17c = 0;
  if (param_1[0xf] != 0) {
    local_184 = param_1[0x10];
    local_188 = (uint *)(local_184 * param_7 + param_1[0xf]);
  }
  if (param_1[0x12] != 0) {
    local_17c = param_1[0x13];
    local_194 = (uint *)(local_17c * param_7 + param_1[0x12]);
  }
  local_180 = (uint *)0x0;
  iVar26 = (int)(*(float *)((int)this + 0x11c) * 255.0);
  iVar27 = (int)(*(float *)((int)this + 0x118) * 255.0);
  iVar28 = (int)(*(float *)((int)this + 0x114) * 255.0);
  iVar29 = (int)(*(float *)((int)this + 0x120) * 255.0);
  auVar21._4_4_ = iVar27;
  auVar21._0_4_ = iVar26;
  auVar21._8_4_ = iVar28;
  auVar21._12_4_ = iVar29;
  auVar22._4_4_ = iVar27;
  auVar22._0_4_ = iVar26;
  auVar22._8_4_ = iVar28;
  auVar22._12_4_ = iVar29;
  auVar22 = packssdw(auVar21,auVar22);
  sVar3 = auVar22._0_2_;
  sVar4 = auVar22._2_2_;
  sVar5 = auVar22._4_2_;
  sVar6 = auVar22._6_2_;
  local_148 = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar22[6] - (0xff < sVar6),
                       CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar22[4] - (0xff < sVar5),
                                CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar22[2] - (0xff < sVar4)
                                         ,(0 < sVar3) * (sVar3 < 0x100) * auVar22[0] -
                                          (0xff < sVar3))));
  fStack_12c = *(float *)((int)this + 0x108);
  iVar26 = (int)(*(float *)((int)this + 0x13c) * 255.0);
  iVar27 = (int)(*(float *)((int)this + 0x138) * 255.0);
  iVar28 = (int)(*(float *)((int)this + 0x134) * 255.0);
  iVar29 = (int)(*(float *)((int)this + 0x140) * 255.0);
  local_130 = *(float *)((int)this + 0x10c);
  auVar23._4_4_ = iVar27;
  auVar23._0_4_ = iVar26;
  auVar23._8_4_ = iVar28;
  auVar23._12_4_ = iVar29;
  auVar7._4_4_ = iVar27;
  auVar7._0_4_ = iVar26;
  auVar7._8_4_ = iVar28;
  auVar7._12_4_ = iVar29;
  auVar22 = packssdw(auVar23,auVar7);
  sVar3 = auVar22._0_2_;
  sVar4 = auVar22._2_2_;
  sVar5 = auVar22._4_2_;
  sVar6 = auVar22._6_2_;
  local_144 = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar22[6] - (0xff < sVar6),
                       CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar22[4] - (0xff < sVar5),
                                CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar22[2] - (0xff < sVar4)
                                         ,(0 < sVar3) * (sVar3 < 0x100) * auVar22[0] -
                                          (0xff < sVar3))));
  fStack_124 = *(float *)((int)this + 0x110);
  fStack_128 = *(float *)((int)this + 0x104);
  fStack_13c = *(float *)((int)this + 0x128);
  local_140 = *(float *)((int)this + 300);
  auVar24._4_4_ = (int)(fStack_12c * 255.0);
  auVar24._0_4_ = (int)(local_130 * 255.0);
  auVar24._8_4_ = (int)(fStack_128 * 255.0);
  auVar24._12_4_ = (int)(fStack_124 * 255.0);
  auVar8._4_4_ = (int)(fStack_12c * 255.0);
  auVar8._0_4_ = (int)(local_130 * 255.0);
  auVar8._8_4_ = (int)(fStack_128 * 255.0);
  auVar8._12_4_ = (int)(fStack_124 * 255.0);
  auVar22 = packssdw(auVar24,auVar8);
  sVar3 = auVar22._0_2_;
  sVar4 = auVar22._2_2_;
  sVar5 = auVar22._4_2_;
  sVar6 = auVar22._6_2_;
  local_150 = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar22[6] - (0xff < sVar6),
                       CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar22[4] - (0xff < sVar5),
                                CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar22[2] - (0xff < sVar4)
                                         ,(0 < sVar3) * (sVar3 < 0x100) * auVar22[0] -
                                          (0xff < sVar3))));
  fStack_134 = *(float *)((int)this + 0x130);
  fStack_138 = *(float *)((int)this + 0x124);
  auVar25._4_4_ = (int)(fStack_13c * 255.0);
  auVar25._0_4_ = (int)(local_140 * 255.0);
  auVar25._8_4_ = (int)(fStack_138 * 255.0);
  auVar25._12_4_ = (int)(fStack_134 * 255.0);
  auVar9._4_4_ = (int)(fStack_13c * 255.0);
  auVar9._0_4_ = (int)(local_140 * 255.0);
  auVar9._8_4_ = (int)(fStack_138 * 255.0);
  auVar9._12_4_ = (int)(fStack_134 * 255.0);
  auVar22 = packssdw(auVar25,auVar9);
  sVar3 = auVar22._0_2_;
  sVar4 = auVar22._2_2_;
  sVar5 = auVar22._4_2_;
  sVar6 = auVar22._6_2_;
  local_14c = CONCAT13((0 < sVar6) * (sVar6 < 0x100) * auVar22[6] - (0xff < sVar6),
                       CONCAT12((0 < sVar5) * (sVar5 < 0x100) * auVar22[4] - (0xff < sVar5),
                                CONCAT11((0 < sVar4) * (sVar4 < 0x100) * auVar22[2] - (0xff < sVar4)
                                         ,(0 < sVar3) * (sVar3 < 0x100) * auVar22[0] -
                                          (0xff < sVar3))));
  if (*(char *)(param_3 + 0x3c) != -1) {
    local_180 = (uint *)(iVar15 + param_2 + (uint)*(byte *)(param_3 + 0x3f) * 4);
  }
  bVar20 = true;
  if ((param_4 & 4) != 0) {
    local_158 = &local_150;
    local_16c = 0;
    local_190 = 0;
    local_164 = 0;
    local_168 = 0;
    local_198 = &local_148;
    local_15c = &local_14c;
    puVar19 = &local_144;
    if (*(int *)((int)this + 0x4c4) != 0) {
      if (*(int *)((int)this + 0x4d4) == 1) {
        if (local_188 != (uint *)0x0) {
          local_16c = local_184;
          local_158 = local_188;
        }
      }
      else if ((*(int *)((int)this + 0x4d4) == 2) && (local_194 != (uint *)0x0)) {
        local_16c = local_17c;
        local_158 = local_194;
      }
      puVar13 = &local_14c;
      if (*(int *)((int)this + 0x4d8) == 1) {
        if (local_188 != (uint *)0x0) {
          local_15c = local_188;
          iVar15 = local_184;
LAB_10009c83:
          local_190 = iVar15;
          puVar13 = local_15c;
        }
      }
      else if ((*(int *)((int)this + 0x4d8) == 2) &&
              (iVar15 = local_17c, local_15c = local_194, local_194 != (uint *)0x0))
      goto LAB_10009c83;
      local_15c = puVar13;
      puVar13 = &local_148;
      if (*(int *)((int)this + 0x4dc) == 1) {
        if (local_188 != (uint *)0x0) {
          local_198 = local_188;
          iVar15 = local_184;
LAB_10009cb5:
          puVar13 = local_198;
          local_164 = iVar15;
        }
      }
      else if ((*(int *)((int)this + 0x4dc) == 2) &&
              (iVar15 = local_17c, local_198 = local_194, local_194 != (uint *)0x0))
      goto LAB_10009cb5;
      local_198 = puVar13;
      if (*(int *)((int)this + 0x4e0) == 1) {
        if (local_188 != (uint *)0x0) {
          local_154 = local_188;
          iVar15 = local_184;
LAB_10009ce7:
          local_168 = iVar15;
          puVar19 = local_154;
        }
      }
      else if ((*(int *)((int)this + 0x4e0) == 2) &&
              (iVar15 = local_17c, local_154 = local_194, local_194 != (uint *)0x0))
      goto LAB_10009ce7;
    }
    local_154 = puVar19;
    if (bVar12) {
      local_160 = local_178;
      local_170 = *(int *)(param_3 + 0xc);
    }
    if (((param_1[3] == 0) && (*(int *)((int)this + 0x4cc) == 0)) &&
       (cVar14 = FUN_10008e83(this,param_9 ^ 1), cVar14 != '\0')) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    pfVar16 = (float *)0x0;
    if (bVar10) {
      pfVar16 = local_11c;
    }
    FUN_1000b343(this,*(int *)((int)this + 0x9a4),pfVar16,local_110,local_198,local_154,local_158,
                 local_15c,local_160,local_164,local_168,local_16c,local_190,local_170,local_180,
                 local_178,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0xc),param_6);
    bVar10 = false;
    bVar20 = *(int *)((int)this + 0x304) == 0;
  }
  if (param_8 == '\0') {
    if ((local_180 != (uint *)0x0) && (bVar10)) {
      puVar19 = (uint *)((int)this + 0x9d0);
      if (local_188 != (uint *)0x0) {
        puVar19 = local_188;
      }
      uVar18 = param_6;
      iVar15 = 0;
      if (local_188 != (uint *)0x0) {
        iVar15 = local_184;
      }
      for (; uVar18 != 0; uVar18 = uVar18 - 1) {
        uVar2 = *puVar19;
        puVar19 = (uint *)((int)puVar19 + iVar15);
        *local_180 = uVar2;
        local_180 = (uint *)((int)local_180 + *(int *)(param_3 + 0xc));
      }
    }
    if (((local_178 != (uint *)0x0) && (!bVar12)) && (bVar20)) {
      puVar19 = (uint *)((int)this + 0x9d4);
      if (local_194 != (uint *)0x0) {
        puVar19 = local_194;
      }
      iVar15 = 0;
      if (local_194 != (uint *)0x0) {
        iVar15 = local_17c;
      }
      if (param_6 != 0) {
        local_194 = (uint *)param_6;
        do {
          uVar18 = *puVar19;
          puVar19 = (uint *)((int)puVar19 + iVar15);
          *local_178 = uVar18;
          local_178 = (uint *)((int)local_178 + *(int *)(param_3 + 0xc));
          local_194 = (uint *)((int)local_194 - 1);
        } while (local_194 != (uint *)0x0);
      }
    }
  }
LAB_10009e6c:
  iVar15 = *(int *)(param_3 + 0xc);
  iVar26 = iVar15 * param_5 + param_2;
  uVar17 = FUN_10008ee2((int)this);
  if ((char)uVar17 == '\0') {
    if (param_8 == '\0') {
      FUN_1000c123((int)param_1,param_3,iVar26,iVar15,param_6,param_7);
    }
  }
  else {
    FUN_1000c17d(this_00,(int)param_1,param_3,*(int *)((int)this + 0x9a4),iVar26,iVar15,param_6,
                 param_7,param_8);
  }
  return;
}

