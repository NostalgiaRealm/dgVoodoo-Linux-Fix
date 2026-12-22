/*
 * FUN_10016e04 at 10016e04
 * undefined __thiscall FUN_10016e04(void * this, int * param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6, int param_7, char param_8)
 * Address ranges: 10016e04-100175ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_10016e04(void *this,int *param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
            int param_7,char param_8)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  SIZE_T SVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int local_1a0;
  undefined *local_19c;
  int local_198;
  undefined *local_194;
  undefined *local_190;
  undefined *local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  uint local_170;
  undefined1 local_16c;
  undefined1 local_16b;
  undefined1 local_16a;
  undefined1 local_169;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  byte local_164;
  int local_158;
  undefined4 local_154;
  int local_150;
  uint *local_14c;
  uint local_6c;
  uint local_68;
  void *local_64;
  uint local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  int local_44;
  uint local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  char local_21;
  uint *local_20;
  uint *local_1c;
  char local_15;
  char local_14;
  char local_13;
  bool local_12;
  char local_11;
  
  local_21 = *(char *)(param_3 + 0x3c);
  local_12 = *(bool *)(param_3 + 0x44);
  if (((local_21 == -1) && (local_12 == true)) || (local_15 = '\x01', (param_4 & 4) == 0)) {
    local_15 = '\0';
  }
  iVar19 = *(int *)((int)this + 0x4bc);
  if ((((iVar19 == 1) || (iVar19 == 2)) || (iVar19 == 3)) && (*(int *)((int)this + 0x2fc) != 0)) {
    bVar13 = true;
    local_14 = '\x01';
  }
  else {
    bVar13 = false;
    local_14 = '\0';
  }
  if ((local_12 == true) || (local_13 = '\x01', !bVar13)) {
    local_13 = '\0';
  }
  bVar13 = false;
  uVar9 = 0;
  do {
    if ((*(int *)((int)this + uVar9 * 0x74 + 0x548) != 1) &&
       ((*(uint *)((int)this + uVar9 * 0x74 + 0x570) & 0x30000) != 0)) {
      bVar13 = true;
      break;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  local_64 = this;
  if (local_13 != '\0' || bVar13) {
LAB_10016ee7:
    local_11 = '\x01';
    if (*(uint *)((int)this + 0xaa0) < param_6) {
      FUN_10016995((int)this);
      lVar1 = (ulonglong)(param_6 * 2 | 1) * 0x10;
      SVar10 = (SIZE_T)lVar1;
      if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
        SVar10 = 0xffffffff;
      }
      iVar19 = FUN_100ae389(SVar10);
      *(int *)((int)this + 0xa98) = iVar19;
      local_11 = '\x01';
      if (iVar19 != 0) {
        local_11 = '\x01';
        *(uint *)((int)this + 0xa94) = iVar19 + 0xfU & 0xfffffff0;
        *(uint *)((int)this + 0xaa0) = param_6;
      }
    }
  }
  else {
    if (local_15 != '\0') {
      for (uVar9 = 0; uVar9 < *(uint *)((int)this + 0x178); uVar9 = uVar9 + 1) {
        if (*(int *)(*(int *)((int)this + 0x174) + uVar9 * 4) != -1) goto LAB_10016ee7;
      }
    }
    local_11 = '\0';
  }
  local_28 = *(uint **)(param_3 + 0xc);
  FUN_100aedcc(&local_1a0,0,0x58);
  local_14c = local_28;
  if (*(char *)(param_3 + 0x14) != -1) {
    local_150 = param_2 + (uint)*(byte *)(param_3 + 0x17) * 4 + (int)local_28 * param_5;
  }
  local_188 = param_1[1];
  local_19c = &DAT_100b2e44;
  local_16b = 2;
  local_1a0 = local_188 * param_7 + *param_1;
  local_16c = (undefined1)param_1[2];
  if (param_1[9] != 0) {
    local_184 = param_1[10];
    local_19c = (undefined *)(local_184 * param_7 + param_1[9]);
    local_16b = (undefined1)param_1[0xb];
  }
  local_194 = &DAT_100b2e44;
  local_169 = 2;
  if (param_1[0x2d] != 0) {
    local_180 = param_1[0x2e];
    local_194 = (undefined *)(local_180 * param_7 + param_1[0x2d]);
    local_169 = (undefined1)param_1[0x2f];
  }
  local_190 = &DAT_100b2e44;
  local_168 = 2;
  if (param_1[0x30] != 0) {
    local_17c = param_1[0x31];
    local_190 = (undefined *)(local_17c * param_7 + param_1[0x30]);
    local_168 = (undefined1)param_1[0x32];
  }
  local_18c = &DAT_100b2e40;
  local_178 = 0;
  local_167 = 5;
  if (param_1[3] != 0) {
    local_174 = param_1[4];
    local_198 = local_174 * param_7 + param_1[3];
    local_170 = (uint)*(byte *)((int)param_1 + 0x15);
    local_16a = (undefined1)param_1[5];
    if ((param_1[6] != 0) && (*(int *)((int)this + 0x528) != 0)) {
      local_178 = param_1[7];
      local_18c = (undefined *)(local_178 * param_7 + param_1[6]);
      local_167 = (undefined1)param_1[8];
    }
  }
  if (local_11 == '\0') {
    local_154 = 0;
  }
  else {
    local_154 = *(undefined4 *)((int)this + 0xa94);
  }
  local_158 = (int)this + 0x1ec;
  local_164 = (byte)(param_4 >> 3) & 1;
  local_166 = 1;
  local_165 = 1;
  FUN_1001e97e(this,&local_1a0,0,param_6);
  local_3c = (uint *)0x0;
  if (local_12 != true) {
    local_3c = (uint *)(param_2 + (uint)*(byte *)(param_3 + 0x47) * 4 + (int)local_28 * param_5);
  }
  if ((DAT_100c1094 & 1) == 0) {
    DAT_100c1094 = DAT_100c1094 | 1;
    _DAT_100c1098 = *(uint *)((int)this + 0xac4) | 0xff000000;
  }
  local_1c = (uint *)(param_1 + 0x13);
  local_44 = 0;
  local_20 = (uint *)&DAT_100c1098;
  if (param_1[0x12] != 0) {
    local_44 = param_1[0x13];
    local_20 = (uint *)(local_44 * param_7 + param_1[0x12]);
  }
  if (local_13 != '\0') {
    FUN_100176e3(this,*(int *)((int)this + 0xa94),local_20,local_44,param_6,local_3c,
                 *(int *)(param_3 + 0xc));
  }
  bVar13 = true;
  if ((local_21 == -1) && (local_12 == true)) goto LAB_1001752d;
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_38 = (uint *)0x0;
  if (param_1[0xf] != 0) {
    local_34 = (uint *)param_1[0x10];
    local_30 = (uint *)((int)local_34 * param_7 + param_1[0xf]);
  }
  if (param_1[0x12] != 0) {
    local_38 = (uint *)*local_1c;
    local_2c = (uint *)((int)local_38 * param_7 + param_1[0x12]);
  }
  local_48 = (uint *)0x0;
  iVar19 = (int)(*(float *)((int)this + 0x11c) * 255.0);
  iVar20 = (int)(*(float *)((int)this + 0x118) * 255.0);
  iVar21 = (int)(*(float *)((int)this + 0x114) * 255.0);
  iVar22 = (int)(*(float *)((int)this + 0x120) * 255.0);
  auVar14._4_4_ = iVar20;
  auVar14._0_4_ = iVar19;
  auVar14._8_4_ = iVar21;
  auVar14._12_4_ = iVar22;
  auVar15._4_4_ = iVar20;
  auVar15._0_4_ = iVar19;
  auVar15._8_4_ = iVar21;
  auVar15._12_4_ = iVar22;
  auVar15 = packssdw(auVar14,auVar15);
  sVar2 = auVar15._0_2_;
  sVar3 = auVar15._2_2_;
  sVar4 = auVar15._4_2_;
  sVar5 = auVar15._6_2_;
  local_60 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar15[6] - (0xff < sVar5),
                      CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar15[4] - (0xff < sVar4),
                               CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar15[2] - (0xff < sVar3),
                                        (0 < sVar2) * (sVar2 < 0x100) * auVar15[0] - (0xff < sVar2))
                              ));
  iVar19 = (int)(*(float *)((int)this + 0x13c) * 255.0);
  iVar20 = (int)(*(float *)((int)this + 0x138) * 255.0);
  iVar21 = (int)(*(float *)((int)this + 0x134) * 255.0);
  iVar22 = (int)(*(float *)((int)this + 0x140) * 255.0);
  auVar16._4_4_ = iVar20;
  auVar16._0_4_ = iVar19;
  auVar16._8_4_ = iVar21;
  auVar16._12_4_ = iVar22;
  auVar6._4_4_ = iVar20;
  auVar6._0_4_ = iVar19;
  auVar6._8_4_ = iVar21;
  auVar6._12_4_ = iVar22;
  auVar15 = packssdw(auVar16,auVar6);
  sVar2 = auVar15._0_2_;
  sVar3 = auVar15._2_2_;
  sVar4 = auVar15._4_2_;
  sVar5 = auVar15._6_2_;
  local_40 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar15[6] - (0xff < sVar5),
                      CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar15[4] - (0xff < sVar4),
                               CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar15[2] - (0xff < sVar3),
                                        (0 < sVar2) * (sVar2 < 0x100) * auVar15[0] - (0xff < sVar2))
                              ));
  iVar19 = (int)(*(float *)((int)this + 0x10c) * 255.0);
  iVar20 = (int)(*(float *)((int)this + 0x108) * 255.0);
  iVar21 = (int)(*(float *)((int)this + 0x104) * 255.0);
  iVar22 = (int)(*(float *)((int)this + 0x110) * 255.0);
  auVar17._4_4_ = iVar20;
  auVar17._0_4_ = iVar19;
  auVar17._8_4_ = iVar21;
  auVar17._12_4_ = iVar22;
  auVar7._4_4_ = iVar20;
  auVar7._0_4_ = iVar19;
  auVar7._8_4_ = iVar21;
  auVar7._12_4_ = iVar22;
  auVar15 = packssdw(auVar17,auVar7);
  sVar2 = auVar15._0_2_;
  sVar3 = auVar15._2_2_;
  sVar4 = auVar15._4_2_;
  sVar5 = auVar15._6_2_;
  local_68 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar15[6] - (0xff < sVar5),
                      CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar15[4] - (0xff < sVar4),
                               CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar15[2] - (0xff < sVar3),
                                        (0 < sVar2) * (sVar2 < 0x100) * auVar15[0] - (0xff < sVar2))
                              ));
  iVar19 = (int)(*(float *)((int)this + 300) * 255.0);
  iVar20 = (int)(*(float *)((int)this + 0x128) * 255.0);
  iVar21 = (int)(*(float *)((int)this + 0x124) * 255.0);
  iVar22 = (int)(*(float *)((int)this + 0x130) * 255.0);
  auVar18._4_4_ = iVar20;
  auVar18._0_4_ = iVar19;
  auVar18._8_4_ = iVar21;
  auVar18._12_4_ = iVar22;
  auVar8._4_4_ = iVar20;
  auVar8._0_4_ = iVar19;
  auVar8._8_4_ = iVar21;
  auVar8._12_4_ = iVar22;
  auVar15 = packssdw(auVar18,auVar8);
  sVar2 = auVar15._0_2_;
  sVar3 = auVar15._2_2_;
  sVar4 = auVar15._4_2_;
  sVar5 = auVar15._6_2_;
  local_6c = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar15[6] - (0xff < sVar5),
                      CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar15[4] - (0xff < sVar4),
                               CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar15[2] - (0xff < sVar3),
                                        (0 < sVar2) * (sVar2 < 0x100) * auVar15[0] - (0xff < sVar2))
                              ));
  if (*(char *)(param_3 + 0x3c) != -1) {
    local_48 = (uint *)(param_2 + (uint)*(byte *)(param_3 + 0x3f) * 4 + (int)local_28 * param_5);
  }
  local_12 = true;
  if ((param_4 & 4) != 0) {
    local_5c = &local_68;
    local_4c = (uint *)0x0;
    local_28 = (uint *)0x0;
    local_54 = (uint *)0x0;
    local_50 = (uint *)0x0;
    local_58 = &local_6c;
    local_1c = &local_60;
    if (*(int *)((int)this + 0x4c0) == 0) {
LAB_1001741e:
      puVar11 = &local_40;
      puVar12 = local_50;
    }
    else {
      if (*(int *)((int)this + 0x4d0) == 1) {
        if (local_30 != (uint *)0x0) {
          local_5c = local_30;
          local_4c = local_34;
        }
      }
      else if ((*(int *)((int)this + 0x4d0) == 2) && (local_2c != (uint *)0x0)) {
        local_4c = local_38;
        local_5c = local_2c;
      }
      puVar11 = &local_6c;
      if (*(int *)((int)this + 0x4d4) == 1) {
        if (local_30 != (uint *)0x0) {
          local_58 = local_30;
          puVar12 = local_34;
LAB_100173c9:
          puVar11 = local_58;
          local_28 = puVar12;
        }
      }
      else if ((*(int *)((int)this + 0x4d4) == 2) &&
              (puVar12 = local_38, local_58 = local_2c, local_2c != (uint *)0x0)) goto LAB_100173c9;
      local_58 = puVar11;
      puVar11 = &local_60;
      if (*(int *)((int)this + 0x4d8) == 1) {
        if (local_30 != (uint *)0x0) {
          local_1c = local_30;
          puVar12 = local_34;
LAB_100173f3:
          local_54 = puVar12;
          puVar11 = local_1c;
        }
      }
      else if ((*(int *)((int)this + 0x4d8) == 2) &&
              (puVar12 = local_38, local_1c = local_2c, local_2c != (uint *)0x0)) goto LAB_100173f3;
      local_1c = puVar11;
      puVar12 = local_34;
      puVar11 = local_30;
      if (((*(int *)((int)this + 0x4dc) != 1) &&
          (puVar12 = local_38, puVar11 = local_2c, *(int *)((int)this + 0x4dc) != 2)) ||
         (puVar11 == (uint *)0x0)) goto LAB_1001741e;
    }
    local_50 = puVar12;
    puVar12 = local_20;
    if (local_14 != '\0') {
      local_44 = *(int *)(param_3 + 0xc);
      puVar12 = local_3c;
    }
    FUN_1001887f(this,*(int *)((int)this + 0xa94),0,local_184,local_1c,puVar11,local_5c,local_58,
                 puVar12,(int)local_54,(int)local_50,(int)local_4c,(int)local_28,local_44,local_48,
                 local_3c,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0xc),param_6);
    bVar13 = false;
    local_12 = *(int *)((int)this + 0x300) == 0;
  }
  if (param_8 == '\0') {
    if ((local_48 != (uint *)0x0) && (bVar13)) {
      puVar11 = (uint *)((int)this + 0xac0);
      if (local_30 != (uint *)0x0) {
        puVar11 = local_30;
      }
      local_1c = (uint *)0x0;
      if (local_30 != (uint *)0x0) {
        local_1c = local_34;
      }
      if (param_6 != 0) {
        local_20 = (uint *)param_6;
        puVar12 = local_48;
        do {
          uVar9 = *puVar11;
          puVar11 = (uint *)((int)puVar11 + (int)local_1c);
          *puVar12 = uVar9;
          puVar12 = (uint *)((int)puVar12 + *(int *)(param_3 + 0xc));
          local_20 = (uint *)((int)local_20 - 1);
        } while (local_20 != (uint *)0x0);
        local_20 = (uint *)0x0;
        this = local_64;
      }
    }
    if (((local_3c != (uint *)0x0) && (local_14 == '\0')) && (local_12 != false)) {
      bVar13 = local_2c != (uint *)0x0;
      puVar11 = (uint *)((int)this + 0xac4);
      if (bVar13) {
        puVar11 = local_2c;
      }
      local_2c = (uint *)0x0;
      if (bVar13) {
        local_2c = local_38;
      }
      if (param_6 != 0) {
        local_20 = (uint *)param_6;
        puVar12 = local_3c;
        do {
          uVar9 = *puVar11;
          puVar11 = (uint *)((int)puVar11 + (int)local_2c);
          *puVar12 = uVar9;
          puVar12 = (uint *)((int)puVar12 + *(int *)(param_3 + 0xc));
          local_20 = (uint *)((int)local_20 - 1);
        } while (local_20 != (uint *)0x0);
        local_20 = (uint *)0x0;
        this = local_64;
      }
    }
  }
LAB_1001752d:
  iVar19 = *(int *)(param_3 + 0xc) * param_5 + param_2;
  uVar9 = 0;
  while ((local_60 = uVar9 * 0x74, (*(uint *)((int)this + local_60 + 0x570) & 0x30000) == 0 &&
         (*(char *)((int)this + local_60 + 0x5a4) == '\0'))) {
    uVar9 = uVar9 + 1;
    if (7 < uVar9) {
      if (param_8 == '\0') {
        FUN_10019428((int)param_1,param_3,iVar19,*(int *)(param_3 + 0xc),param_6,param_7);
      }
      return;
    }
  }
  FUN_10019482(this,(int)param_1,param_3,*(int *)((int)this + 0xa94),iVar19,*(int *)(param_3 + 0xc),
               param_6,param_7,param_8);
  return;
}

