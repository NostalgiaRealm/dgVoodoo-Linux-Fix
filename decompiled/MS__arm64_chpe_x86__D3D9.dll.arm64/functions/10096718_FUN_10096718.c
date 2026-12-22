/*
 * FUN_10096718 at 10096718
 * undefined FUN_10096718(void)
 * Address ranges: 10096718-10098c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10096718(ulonglong param_1,undefined4 *param_2,int param_3,uint *param_4,
                      ulonglong param_5)

{
  byte *pbVar1;
  ulonglong *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  undefined1 uVar10;
  bool bVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  uint *puVar17;
  ulonglong uVar18;
  char cVar19;
  uint *puVar20;
  uint *puVar21;
  char cVar22;
  longlong lVar23;
  int iVar24;
  uint *extraout_w14;
  uint *extraout_w14_00;
  uint *extraout_w15;
  ulonglong uVar25;
  ulonglong uVar26;
  uint *puVar27;
  undefined4 *local_170;
  int iStack_16c;
  uint local_168;
  uint *local_164;
  uint *local_160;
  ulonglong *local_15c;
  ulonglong *local_158;
  uint *local_154;
  uint *local_150;
  uint *local_14c;
  int iStack_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  uint *local_120;
  uint *local_11c;
  uint *local_118;
  undefined8 local_110;
  uint local_100;
  char local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  uint local_e0;
  uint uStack_dc;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  uint local_c0;
  undefined1 local_bc;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint *local_80;
  undefined4 *local_78;
  int iStack_74;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_118 = param_2 + 0x138;
  puVar27 = param_2 + 0xcc;
  *local_118 = 0xffffffff;
  uVar18 = ZEXT48(param_4);
  *puVar27 = 0;
  local_120 = (uint *)*param_4;
  puVar21 = param_4 + 1;
  uVar25 = ZEXT48(puVar21);
  uVar12 = (uint)local_120 & 0xffff;
  uVar26 = (ulonglong)uVar12;
  local_11c = (uint *)param_1;
  local_110 = param_5;
  local_80 = local_118;
  local_78 = param_2;
  iStack_74 = param_3;
  if (uVar12 - 0x16 < 3) {
    uVar14 = param_2[200] | 0x10;
    if ((*puVar21 >> 0x10 & 1) != 0) {
      local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
      uVar18 = FUN_10094de8(param_1,uVar25,0x10000,2,0,param_2,param_3,0);
      uVar18 = uVar18 & 0xffffffff;
      local_150 = param_2 + 0x104;
      local_14c = (uint *)0x0;
      local_154 = (uint *)((*(byte *)(param_2 + 0x105) >> 4 & 3) << 6 |
                           *(byte *)(param_2 + 0x105) & 0x3f | 0x100);
      local_15c = (ulonglong *)
                  ((*(byte *)(param_2 + 0xf9) >> 4 & 3) << 6 | *(byte *)(param_2 + 0xf9) & 0x3f |
                  0x100);
      local_158 = (ulonglong *)(param_2 + 0xf8);
      local_164 = (uint *)0x101;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x28);
    }
    local_11c = param_2 + 0x105;
    local_120 = param_2 + 0xf9;
    local_118 = param_2 + 0x104;
    local_110 = CONCAT44(local_110._4_4_,param_2 + 0xf8);
    if ((*puVar21 >> 0x11 & 1) != 0) {
      local_170 = (undefined4 *)((uint)local_170 & 0xffffff00);
      uVar18 = FUN_10094de8(param_1,uVar25,0x20000,2,1,param_2,param_3,0);
      uVar18 = uVar18 & 0xffffffff;
      local_14c = (uint *)0x0;
      local_154 = (uint *)(((byte)((byte)*local_11c >> 4) & 3) << 6 | (byte)*local_11c & 0x3f |
                          0x100);
      local_15c = (ulonglong *)
                  (((byte)((byte)*local_120 >> 4) & 3) << 6 | (byte)*local_120 & 0x3f | 0x100);
      local_164 = (uint *)0x102;
      local_150 = local_118;
      local_158 = (ulonglong *)(uint *)local_110;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x28);
    }
    if (((*puVar21 >> 0x12 & 1) != 0) && (uVar12 - 0x16 < 2)) {
      local_170 = (undefined4 *)((uint)local_170 & 0xffffff00);
      uVar18 = FUN_10094de8(param_1,uVar25,0x40000,2,2,param_2,param_3,0);
      uVar18 = uVar18 & 0xffffffff;
      local_14c = (uint *)0x0;
      local_154 = (uint *)(((byte)((byte)*local_11c >> 4) & 3) << 6 | (byte)*local_11c & 0x3f |
                          0x100);
      local_15c = (ulonglong *)
                  (((byte)((byte)*local_120 >> 4) & 3) << 6 | (byte)*local_120 & 0x3f | 0x100);
      local_164 = (uint *)0x104;
      local_150 = local_118;
      local_158 = (ulonglong *)(uint *)local_110;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x28);
    }
    uVar26 = local_110;
    if (((*puVar21 >> 0x13 & 1) != 0) && (uVar12 == 0x16)) {
      local_170 = (undefined4 *)((uint)local_170 & 0xffffff00);
      uVar18 = FUN_10094de8(param_1,uVar25,0x80000,2,3,param_2,param_3,0);
      local_14c = (uint *)0x0;
      local_154 = (uint *)(((byte)((byte)*local_11c >> 4) & 3) << 6 | (byte)*local_11c & 0x3f |
                          0x100);
      local_15c = (ulonglong *)
                  (((byte)((byte)*local_120 >> 4) & 3) << 6 | (byte)*local_120 & 0x3f | 0x100);
      local_164 = (uint *)0x108;
      local_150 = local_118;
      local_158 = (ulonglong *)(uint *)local_110;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x28);
      uVar18 = uVar18 & 0xffffffff;
      uVar26 = local_110;
    }
    goto LAB_10098bf0;
  }
  if ((uVar12 < 0x24) && ((0x800000002U >> (uVar26 & 0x3f) & 1) != 0)) {
    *local_118 = 0;
    local_170 = (undefined4 *)CONCAT31(local_170._1_3_,uVar12 == 0x23);
    uVar25 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,0);
    uVar18 = uVar25 & 0xffffffff;
    uVar12 = *local_118;
    uVar10 = (undefined1)(uVar12 >> 0x10);
    if ((uVar12 == 0xffffffff) || (uVar12 == 0)) {
      local_160 = param_2 + 0xf8;
      local_15c = (ulonglong *)0x0;
      local_168 = param_2[200] | 0x36;
      local_170 = param_2;
      iStack_16c = param_3;
      local_164 = puVar27;
      param_1 = FUN_10143908(&local_170,0x18);
      puVar21 = local_118;
    }
    else {
      local_c0 = FUN_10094be8(uVar25,param_2);
      uStack_a8 = 0xffffffff;
      uStack_a4 = 0xffffffff;
      local_b0 = 0xffffffff;
      uStack_ac = 0xffffffff;
      local_bc = uVar10;
      uVar12 = FUN_10144028(0xe4,*(undefined1 *)(param_2 + 0xcd));
      local_15c = (ulonglong *)(param_2 + 0xf8);
      local_158 = (ulonglong *)(uVar12 & 0xff | 0x100);
      local_168 = param_2[200] | 0x37;
      local_160 = &local_c0;
      if ((*local_118 & 0xf000000) == 0xd000000) {
        local_150 = (uint *)0x0;
        local_170 = param_2;
        iStack_16c = param_3;
        local_164 = puVar27;
        local_154 = (uint *)local_15c;
        local_15c = local_158;
        local_158 = (ulonglong *)puVar27;
        param_1 = FUN_10143908(&local_170,0x24);
        puVar21 = local_118;
      }
      else {
        local_150 = (uint *)0x0;
        local_170 = param_2;
        iStack_16c = param_3;
        local_164 = puVar27;
        local_154 = puVar27;
        param_1 = FUN_10143908(&local_170,0x24);
        puVar21 = local_118;
      }
    }
LAB_100968c4:
    *puVar21 = 0xffffffff;
    uVar26 = local_110;
    goto LAB_10098bf0;
  }
  if (uVar12 - 2 < 2) {
    local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
    uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
    if (uVar12 == 3) {
      param_2[0x104] = param_2[0x104] ^ 0x80000000;
    }
    local_158 = (ulonglong *)0x0;
    local_168 = param_2[200];
    local_15c = (ulonglong *)(param_2 + 0x104);
    local_160 = param_2 + 0xf8;
    local_170 = param_2;
    iStack_16c = param_3;
    local_164 = puVar27;
    param_1 = FUN_10143908(&local_170,0x1c);
    uVar18 = uVar18 & 0xffffffff;
    uVar26 = local_110;
    goto LAB_10098bf0;
  }
  if (uVar12 - 8 < 2) {
    local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
    uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
    local_158 = (ulonglong *)0x0;
    local_168 = 0x10;
    if (uVar12 != 8) {
      local_168 = 0x11;
    }
    local_15c = (ulonglong *)(param_2 + 0x104);
    local_160 = param_2 + 0xf8;
    local_168 = local_168 | param_2[200];
    local_170 = param_2;
    iStack_16c = param_3;
    local_164 = puVar27;
    param_1 = FUN_10143908(&local_170,0x1c);
    uVar18 = uVar18 & 0xffffffff;
    uVar26 = local_110;
    goto LAB_10098bf0;
  }
  if (uVar12 - 10 < 2) {
    local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
    uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
    local_158 = (ulonglong *)0x0;
    local_168 = 0x33;
    if (uVar12 != 10) {
      local_168 = 0x34;
    }
    local_15c = (ulonglong *)(param_2 + 0x104);
    local_160 = param_2 + 0xf8;
    local_168 = local_168 | param_2[200];
    local_170 = param_2;
    iStack_16c = param_3;
    local_164 = puVar27;
    param_1 = FUN_10143908(&local_170,0x1c);
    uVar18 = uVar18 & 0xffffffff;
    uVar26 = local_110;
    goto LAB_10098bf0;
  }
  if (uVar12 - 0x14 < 2) {
    uVar14 = param_2[200] | 0x11;
    if ((*puVar21 >> 0x10 & 1) != 0) {
      local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
      uVar18 = FUN_10094de8(param_1,uVar25,0x10000,2,0,param_2,param_3,0);
      local_15c = (ulonglong *)(param_2 + 0xf8);
      uVar18 = uVar18 & 0xffffffff;
      local_158 = (ulonglong *)(param_2 + 0x104);
      local_164 = (uint *)0x101;
      local_154 = (uint *)0x0;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x20);
    }
    local_11c = param_2 + 0xf8;
    local_120 = param_2 + 0x104;
    if ((*puVar21 >> 0x11 & 1) != 0) {
      local_170 = (undefined4 *)((uint)local_170 & 0xffffff00);
      uVar18 = FUN_10094de8(param_1,uVar25,0x20000,2,1,param_2,param_3,0);
      uVar18 = uVar18 & 0xffffffff;
      local_158 = (ulonglong *)local_120;
      local_154 = (uint *)0x0;
      local_15c = (ulonglong *)local_11c;
      local_164 = (uint *)0x102;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x20);
    }
    if ((*puVar21 >> 0x12 & 1) != 0) {
      local_170 = (undefined4 *)((uint)local_170 & 0xffffff00);
      uVar18 = FUN_10094de8(param_1,uVar25,0x40000,2,2,param_2,param_3,0);
      uVar18 = uVar18 & 0xffffffff;
      local_158 = (ulonglong *)local_120;
      local_154 = (uint *)0x0;
      local_15c = (ulonglong *)local_11c;
      local_164 = (uint *)0x104;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x20);
    }
    uVar26 = local_110;
    if (((*puVar21 >> 0x13 & 1) != 0) && (uVar12 == 0x14)) {
      local_170 = (undefined4 *)((uint)local_170 & 0xffffff00);
      uVar18 = FUN_10094de8(param_1,uVar25,0x80000,2,3,param_2,param_3,0);
      local_158 = (ulonglong *)local_120;
      local_154 = (uint *)0x0;
      local_15c = (ulonglong *)local_11c;
      local_164 = (uint *)0x108;
      local_170 = param_2;
      iStack_16c = param_3;
      local_168 = uVar14;
      local_160 = puVar27;
      param_1 = FUN_10143908(&local_170,0x20);
      uVar18 = uVar18 & 0xffffffff;
      uVar26 = local_110;
    }
    goto LAB_10098bf0;
  }
  if (uVar12 < 0x27) {
    if ((0x4008000000U >> (uVar26 & 0x3f) & 1) == 0) goto LAB_10096b70;
    puVar20 = param_2 + 0x13a;
    uVar26 = param_5;
    if (3 < *puVar20) goto LAB_10098bf0;
    *(undefined1 *)((int)param_2 + *puVar20 + 0x4fc) = 0;
    puVar17 = param_4;
    if (param_2[*puVar20 + 0xb5] == 0) {
      uVar13 = FUN_10142218(param_2,4,1);
      param_2[*puVar20 + 0xb5] = uVar13;
    }
    uVar14 = *puVar20;
    local_164 = (uint *)param_2[uVar14 + 0xb5];
    *puVar20 = uVar14 + 1;
    if (uVar12 == 0x1b) {
      uVar12 = puVar17[2];
      param_2[uVar14 + 0x13b] = param_2[0x139];
      uVar14 = *puVar20;
      param_2[0x139] = uVar14;
      param_2[uVar14 + 0xb8] = 0xffffffff;
      param_4 = puVar21;
    }
    else {
      uVar12 = *puVar21;
    }
    uVar12 = uVar12 & 0x7ff;
    local_120 = local_164;
    if ((*(char *)(param_2 + 0x3c) == '\0') ||
       (iVar15 = param_2[0x3d], *(char *)(iVar15 + uVar12 + 400) == '\0')) {
      local_138 = 0;
      local_140 = 0x7f;
      local_13c = 0;
      local_144 = 0xff;
      local_14c = (uint *)0xe4;
      iStack_148 = 0xff;
      local_150 = (uint *)param_2[0x29];
      local_154 = (uint *)(uVar12 << 4);
      local_15c = (ulonglong *)param_2[0x20];
      local_158 = (ulonglong *)0xe4;
      local_160 = (uint *)0x7;
      local_168 = 0x25;
      local_170 = param_2;
      iStack_16c = param_3;
      FUN_10143768(&local_170,0x3c);
    }
    else {
      iVar24 = iVar15 + uVar12 * 0x10;
      local_144 = 0;
      iStack_148 = 0;
      if (*(int *)(iVar24 + 0x1ac) < 0) {
        iStack_148 = *(int *)(iVar24 + 0x1ac);
      }
      iVar15 = *(int *)(iVar15 + (uVar12 + 0x1a) * 0x10);
      local_14c = (uint *)0x7f;
      if (*(int *)(iVar24 + 0x1a8) < 0x7f) {
        local_14c = (uint *)*(int *)(iVar24 + 0x1a8);
      }
      local_150 = (uint *)0xff;
      if (*(int *)(iVar24 + 0x1a4) < 0xff) {
        local_150 = (uint *)*(int *)(iVar24 + 0x1a4);
      }
      local_154 = (uint *)0xff;
      if (iVar15 < 0xff) {
        local_154 = (uint *)iVar15;
      }
      local_15c = (ulonglong *)param_2[0x29];
      local_158 = (ulonglong *)0xe4;
      local_160 = (uint *)0x7;
      local_168 = 0x36;
      local_170 = param_2;
      iStack_16c = param_3;
      FUN_10143768(&local_170,0x30);
    }
    local_13c = 0;
    local_144 = 0xffffff80;
    local_140 = 0;
    local_154 = (uint *)param_2[0x29];
    local_14c = (uint *)0x0;
    iStack_148 = 0;
    local_150 = (uint *)&DAT_000000e4;
    local_158 = (ulonglong *)0xa4;
    local_15c = (ulonglong *)local_120;
    local_164 = local_120;
    local_160 = (uint *)0x7;
    local_168 = 0x24;
    local_170 = param_2;
    iStack_16c = param_3;
    FUN_10143768(&local_170,0x38);
    local_168 = 0x30;
    local_164 = (uint *)0x0;
    local_170 = param_2;
    iStack_16c = param_3;
    FUN_10143768(&local_170,0x10);
    local_158 = (ulonglong *)0x0;
    local_160 = (uint *)((uint)local_120 | 0x10000000);
    local_15c = (ulonglong *)0x0;
    local_168 = 3;
    local_164 = (uint *)0xffffffff;
    local_170 = param_2;
    iStack_16c = param_3;
    param_1 = FUN_10143768(&local_170,0x1c);
    uVar18 = local_110;
  }
  else {
    if (uVar12 < 0x28) {
LAB_10096b70:
      if ((0x8020000000U >> (uVar26 & 0x3f) & 1) != 0) {
        puVar21 = param_2 + 0x13a;
        uVar14 = *puVar21;
        uVar18 = uVar25;
        uVar26 = param_5;
        if (uVar14 < 5) {
          *puVar21 = uVar14 - 1;
          puVar20 = (uint *)param_2[uVar14 + 0xb4];
          local_14c = (uint *)0xffffffff;
          iStack_148 = 0;
          local_150 = (uint *)&DAT_000000e4;
          local_154 = (uint *)param_2[0x28];
          local_158 = (ulonglong *)0x0;
          local_160 = (uint *)0x1;
          local_168 = 0x1e;
          local_170 = param_2;
          iStack_16c = param_3;
          local_164 = puVar20;
          local_15c = (ulonglong *)puVar20;
          FUN_10143768(&local_170,0x2c);
          if (uVar12 == 0x1d) {
            local_150 = (uint *)0xaa;
            local_14c = (uint *)0x0;
            local_158 = (ulonglong *)0x55;
            local_160 = (uint *)0x2;
            local_168 = 0x1e;
            local_170 = param_2;
            iStack_16c = param_3;
            local_164 = puVar20;
            local_15c = (ulonglong *)puVar20;
            local_154 = puVar20;
            FUN_10143768(&local_170,0x28);
            param_2[0x139] = param_2[*puVar21 + 0x13b];
          }
          local_168 = 0x16;
          local_164 = (uint *)0x0;
          local_170 = param_2;
          iStack_16c = param_3;
          param_1 = FUN_10143768(&local_170,0x10);
          if (*(char *)((int)param_2 + *puVar21 + 0x4fc) == '\0') {
            param_1 = FUN_101422d8(param_2,puVar20);
            param_2[*puVar21 + 0xb5] = 0;
          }
          uVar12 = *puVar21;
          uVar26 = local_110;
          if (uVar12 != 0) {
            pbVar1 = (byte *)((int)param_2 + uVar12 + 0x4fb);
            *pbVar1 = *(byte *)((int)param_2 + uVar12 + 0x4fc) | *pbVar1;
          }
        }
        goto LAB_10098bf0;
      }
    }
    if (uVar12 - 0x5b < 2) {
      local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
      uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,0);
      local_168 = 0xb;
      if (uVar12 != 0x5b) {
        local_168 = 0xc;
      }
      local_160 = param_2 + 0xf8;
      local_15c = (ulonglong *)0x0;
      local_168 = local_168 | param_2[200];
      local_170 = param_2;
      iStack_16c = param_3;
      local_164 = puVar27;
      param_1 = FUN_10143908(&local_170,0x18);
      uVar18 = uVar18 & 0xffffffff;
      uVar26 = local_110;
      goto LAB_10098bf0;
    }
    if (uVar12 == 0x1e) {
      local_158 = (ulonglong *)0x0;
      local_160 = (uint *)(*puVar21 & 0x7ff | 0x20410a00);
      local_15c = (ulonglong *)0x0;
      local_168 = 0x2c;
      local_164 = (uint *)0xffffffff;
      local_170 = param_2;
      iStack_16c = param_3;
      param_1 = FUN_10143768(&local_170,0x1c);
      uVar18 = local_110;
    }
    else {
      if (uVar12 == 0x20) {
        local_170 = (undefined4 *)CONCAT31(local_170._1_3_,1);
        uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
        local_b0 = 0;
        local_c0 = param_2[0x28];
        uStack_a4 = 0xffffffff;
        local_bc = 0xe4;
        uStack_ac = 0xffffffff;
        uStack_a8 = 0xffffffff;
        local_100 = FUN_10142218(param_2,4,0);
        local_160 = param_2 + 0xf8;
        local_15c = (ulonglong *)0x0;
        local_164 = &local_100;
        local_168 = 0x2f;
        local_fc = '\x01';
        uStack_e8 = 0xffffffffffffffff;
        local_f0 = 0xffffffffffffffff;
        local_170 = param_2;
        iStack_16c = param_3;
        FUN_10143908(&local_170,0x18);
        local_158 = (ulonglong *)(param_2 + 0x104);
        local_154 = (uint *)0x0;
        local_15c = (ulonglong *)&local_100;
        local_164 = &local_100;
        local_160 = (uint *)0x100;
        local_168 = 0x38;
        local_170 = param_2;
        iStack_16c = param_3;
        FUN_10143908(&local_170,0x20);
        local_150 = &local_100;
        local_14c = (uint *)0x0;
        local_158 = (ulonglong *)&local_100;
        local_154 = (uint *)0x100;
        local_160 = &local_100;
        local_15c = (ulonglong *)0x100;
        local_164 = (uint *)0x102;
        local_168 = 0x39;
        local_170 = param_2;
        iStack_16c = param_3;
        FUN_10143908(&local_170,0x28);
        local_150 = &local_100;
        local_14c = (uint *)0x0;
        local_158 = (ulonglong *)&local_c0;
        local_154 = (uint *)0x100;
        local_15c = (ulonglong *)&local_100;
        local_160 = (uint *)0x155;
        local_164 = &local_100;
        local_168 = 0x37;
        local_170 = param_2;
        iStack_16c = param_3;
        FUN_10143908(&local_170,0x28);
        local_158 = (ulonglong *)0x0;
        local_168 = param_2[200] | 0x19;
        local_15c = (ulonglong *)&local_100;
        local_160 = (uint *)0x100;
        local_170 = param_2;
        iStack_16c = param_3;
        local_164 = puVar27;
        param_1 = FUN_10143908(&local_170,0x1c);
        uVar18 = uVar18 & 0xffffffff;
        uVar26 = local_110;
        goto LAB_10098bf0;
      }
      if (uVar12 == 0x21) {
        local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
        uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
        local_a0 = FUN_10142218(param_2,4,0);
        bVar6 = *(byte *)(param_2 + 0x105);
        uStack_9c = CONCAT31(uStack_9c._1_3_,7);
        bVar7 = *(byte *)(param_2 + 0xf9);
        puVar21 = param_2 + 0x104;
        uStack_88 = 0xffffffff;
        uStack_84 = 0xffffffff;
        local_90 = 0xffffffff;
        uStack_8c = 0xffffffff;
        local_150 = (uint *)0x0;
        local_158 = (ulonglong *)
                    (((bVar6 & 0xc | bVar6 >> 2 & 3) << 2 | bVar6 & 3) << 2 | bVar6 >> 4 & 3 | 0x100
                    );
        local_160 = (uint *)((bVar7 >> 4 & 3) << 6 | bVar7 & 0x3f | 0x100);
        local_164 = &local_a0;
        local_168 = 0x38;
        local_170 = param_2;
        iStack_16c = param_3;
        local_15c = (ulonglong *)puVar21;
        local_154 = puVar21;
        FUN_10143908(&local_170,0x24);
        bVar6 = *(byte *)(param_2 + 0x105);
        bVar7 = *(byte *)(param_2 + 0xf9);
        local_a0 = local_a0 ^ 0x80000000;
        local_158 = (ulonglong *)
                    (((bVar6 & 0xc | bVar6 >> 2 & 3) << 2 | bVar6 & 3) << 2 | bVar6 >> 4 & 3 | 0x100
                    );
        local_160 = (uint *)(((bVar7 & 0xfffffc03 | (bVar7 & 3) << 2) << 2 | bVar7 >> 4 & 3) << 2 |
                             bVar7 >> 2 & 3 | 0x100);
        local_168 = param_2[200] | 0x32;
        local_14c = &local_a0;
        iStack_148 = 0;
        local_150 = (uint *)0x152;
        local_170 = param_2;
        iStack_16c = param_3;
        local_164 = puVar27;
        local_15c = (ulonglong *)puVar21;
        local_154 = puVar21;
        param_1 = FUN_10143908(&local_170,0x2c);
        uVar18 = uVar18 & 0xffffffff;
        uVar26 = local_110;
        goto LAB_10098bf0;
      }
      if (uVar12 == 0x24) {
        local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
        uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,0);
        local_100 = FUN_10142218(param_2,4,0);
        local_fc = '\x01';
        local_e0 = param_2[0x28];
        puVar21 = param_2 + 0xf8;
        uStack_e8 = 0xffffffffffffffff;
        local_f0 = 0xffffffffffffffff;
        local_158 = (ulonglong *)0x0;
        uStack_dc = CONCAT31(uStack_dc._1_3_,0xe4);
        local_d0 = 0xffffffff7f800000;
        uStack_c8 = 0xffffffffffffffff;
        local_164 = &local_100;
        local_168 = 0x10;
        local_170 = param_2;
        iStack_16c = param_3;
        local_160 = puVar21;
        local_15c = (ulonglong *)puVar21;
        FUN_10143908(&local_170,0x1c);
        local_15c = (ulonglong *)&local_100;
        local_158 = (ulonglong *)0x0;
        local_164 = &local_100;
        local_160 = (uint *)0x100;
        local_168 = 0x44;
        local_170 = param_2;
        iStack_16c = param_3;
        FUN_10143908(&local_170,0x1c);
        local_154 = &local_e0;
        local_150 = (uint *)0x0;
        local_158 = (ulonglong *)&local_100;
        local_160 = &local_100;
        local_15c = (ulonglong *)0x100;
        local_164 = (uint *)0x102;
        local_168 = 0x27;
        local_170 = param_2;
        iStack_16c = param_3;
        FUN_10143908(&local_170,0x24);
        local_154 = &local_100;
        local_150 = (uint *)0x0;
        local_158 = (ulonglong *)0x155;
        local_15c = (ulonglong *)&local_100;
        local_164 = &local_100;
        local_160 = (uint *)0x100;
        local_168 = 1;
        local_170 = param_2;
        iStack_16c = param_3;
        FUN_10143908(&local_170,0x24);
        local_154 = (uint *)0x0;
        local_168 = param_2[200] | 0x38;
        local_15c = (ulonglong *)&local_100;
        local_160 = (uint *)0x100;
        local_170 = param_2;
        iStack_16c = param_3;
        local_164 = puVar27;
        local_158 = (ulonglong *)puVar21;
        param_1 = FUN_10143908(&local_170,0x20);
        uVar18 = uVar18 & 0xffffffff;
        uVar26 = local_110;
        goto LAB_10098bf0;
      }
      if (uVar12 == 0x25) {
        local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
        uVar13 = 1;
        if (*(char *)(param_2[0x3d] + 0x126d) != '\x03') {
          uVar13 = 3;
        }
        uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,uVar13,0,param_2,param_3,0);
        puVar20 = param_2 + 0xf8;
        uVar18 = uVar18 & 0xffffffff;
        local_168 = param_2[200];
        local_15c = (ulonglong *)puVar20;
        if ((*puVar21 & 0xf0000) == 0x10000) {
          uStack_dc = (uint)uStack_dc._1_3_ << 8;
          local_e0 = param_2[0x2a];
          local_158 = (ulonglong *)0x0;
          uStack_c8 = 0xffffffffffffffff;
          local_d0 = 0xffffffffffffffff;
          local_168 = local_168 | 0x4d;
          local_164 = &local_e0;
          local_170 = param_2;
          iStack_16c = param_3;
          local_160 = puVar27;
          param_1 = FUN_10143908(&local_170,0x1c);
          uVar26 = local_110;
        }
        else if ((*puVar21 & 0xf0000) == 0x20000) {
          uStack_dc = (uint)uStack_dc._1_3_ << 8;
          local_e0 = param_2[0x2a];
          local_158 = (ulonglong *)0x0;
          uStack_c8 = 0xffffffffffffffff;
          local_d0 = 0xffffffffffffffff;
          local_168 = local_168 | 0x4d;
          local_160 = &local_e0;
          local_170 = param_2;
          iStack_16c = param_3;
          local_164 = puVar27;
          param_1 = FUN_10143908(&local_170,0x1c);
          uVar26 = local_110;
        }
        else {
          local_150 = (uint *)0x0;
          local_168 = local_168 | 0x4d;
          local_15c = (ulonglong *)0x101;
          local_164 = (uint *)0x102;
          local_170 = param_2;
          iStack_16c = param_3;
          local_160 = puVar27;
          local_158 = (ulonglong *)puVar27;
          local_154 = puVar20;
          param_1 = FUN_10143908(&local_170,0x24);
          uVar26 = local_110;
        }
        goto LAB_10098bf0;
      }
      local_110._4_4_ = (undefined4)(param_5 >> 0x20);
      if (uVar12 != 0x28) {
        if (uVar12 == 0x29) {
          uVar18 = FUN_100952f8(param_1,uVar25,2,0,param_2,param_3,0,0);
          local_e0 = FUN_100965f8(uVar18,local_120,param_2,param_3,0);
          local_164 = param_2 + 0x130;
          local_e0 = local_e0 | 0x10000000;
          uStack_dc = uStack_dc & 0xffffff00;
          local_160 = &local_e0;
          uStack_c8 = 0xffffffffffffffff;
          local_d0 = 0xffffffffffffffff;
          local_15c = (ulonglong *)0x0;
          local_168 = 0x4001f;
          local_170 = param_2;
          iStack_16c = param_3;
          param_1 = FUN_10143908(&local_170,0x18);
          uVar12 = (uint)*(byte *)(param_2 + 0x148);
          cVar19 = *(char *)((int)param_2 + uVar12 + 0x500);
          uVar12 = uVar12 + 1;
          *(byte *)(param_2 + 0x148) = (byte)uVar12;
          uVar10 = 2;
          if (cVar19 != '\x02') {
            uVar10 = 0;
          }
          *(undefined1 *)((int)param_2 + (uVar12 & 0xff) + 0x500) = uVar10;
          uVar18 = uVar18 & 0xffffffff;
          uVar26 = local_110;
          goto LAB_10098bf0;
        }
        if (uVar12 == 0x2a) {
          pcVar4 = (char *)((int)param_2 + *(byte *)(param_2 + 0x148) + 0x500);
          cVar19 = *pcVar4;
          if (cVar19 == '\0') {
            local_168 = 0x12;
            local_164 = (uint *)0x0;
            local_170 = param_2;
            iStack_16c = param_3;
            param_1 = FUN_10143768(&local_170,0x10);
            uVar18 = uVar25;
            uVar26 = local_110;
            goto LAB_10098bf0;
          }
          cVar22 = '\x01';
          if (cVar19 == '\x01') {
            cVar22 = '\x02';
          }
          if (*(char *)((int)param_2 + *(byte *)(param_2 + 0x148) + 0x4ff) != '\x02') {
            cVar19 = cVar22;
          }
          *pcVar4 = cVar19;
        }
        else {
          if (uVar12 != 0x2b) {
            if (uVar12 == 0x2c) {
              local_168 = 2;
              local_164 = (uint *)0x0;
              local_170 = param_2;
              iStack_16c = param_3;
              param_1 = FUN_10143768(&local_170,0x10);
              uVar18 = uVar25;
              uVar26 = local_110;
              goto LAB_10098bf0;
            }
            if (uVar12 == 0x2d) {
              uVar18 = FUN_100952f8(param_1,uVar25,2,0,param_2,param_3,0,0);
              local_e0 = FUN_100965f8(uVar18,local_120,param_2,param_3,0);
              local_164 = param_2 + 0x130;
              local_e0 = local_e0 | 0x10000000;
              uStack_dc = uStack_dc & 0xffffff00;
              local_160 = &local_e0;
              local_168 = 0x40003;
              uStack_c8 = 0xffffffffffffffff;
              local_d0 = 0xffffffffffffffff;
              local_15c = (ulonglong *)0x0;
              local_170 = param_2;
              iStack_16c = param_3;
              param_1 = FUN_10143908(&local_170,0x18);
              uVar18 = uVar18 & 0xffffffff;
              uVar26 = local_110;
              goto LAB_10098bf0;
            }
            if (uVar12 == 0x41) {
              param_1 = FUN_10095b28(param_1,local_120,uVar25,param_2,param_3);
              cVar19 = *(char *)(param_2 + 0xcd);
              local_110 = CONCAT44(local_110._4_4_,param_2 + 0xcd);
              uVar18 = param_1 & 0xffffffff;
              puVar21 = local_80;
              if (cVar19 != '\0') {
                if (*local_118 - 1 < 0xfffffffe) {
                  iVar15 = 1;
                  if ((*local_118 & 0xf000000) == 0xd000000) {
                    iVar15 = 2;
                  }
                }
                else {
                  iVar15 = 0;
                }
                local_100 = FUN_10142218(param_2,4,0);
                local_c0 = param_2[0x28];
                local_160 = param_2 + 0xf8;
                uStack_e8 = 0xffffffffffffffff;
                local_f0 = 0xffffffffffffffff;
                local_b0 = 0;
                local_bc = 0xe4;
                uStack_ac = 0xffffffff;
                uStack_a8 = 0xffffffff;
                local_15c = (ulonglong *)&local_c0;
                uStack_a4 = 0xffffffff;
                local_158 = (ulonglong *)0x0;
                local_164 = &local_100;
                local_168 = (&DAT_10187368)[iVar15];
                local_170 = param_2;
                iStack_16c = param_3;
                local_fc = cVar19;
                FUN_10143908(&local_170,0x1c);
                if ((&DAT_10187358)[iVar15] != -1) {
                  uVar16 = FUN_10144028(*local_118 >> 0x10 & 0xff,*(undefined1 *)(uint *)local_110);
                  uVar10 = (undefined1)uVar16;
                  local_e0 = FUN_10094be8(uVar16,param_2);
                  uStack_dc = CONCAT31(uStack_dc._1_3_,uVar10);
                  uStack_c8 = 0xffffffffffffffff;
                  local_d0 = 0xffffffffffffffff;
                  local_160 = (uint *)(*(byte *)(param_2 + 0xf9) | 0x100);
                  local_158 = (ulonglong *)&local_e0;
                  local_154 = (uint *)0x0;
                  local_15c = (ulonglong *)&local_100;
                  local_164 = &local_100;
                  local_168 = (&DAT_10187358)[iVar15];
                  local_170 = param_2;
                  iStack_16c = param_3;
                  FUN_10143908(&local_170,0x20);
                }
                bVar6 = *(byte *)(uint *)local_110;
                local_120 = (uint *)(uint)bVar6;
                uVar12 = ((uint)local_120 & 0xaaaaaaaa) >> 1 | ((uint)local_120 & 0x55555555) << 1;
                uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
                uVar14 = (bVar6 & 0xaaaaaaaa) >> 1 | (bVar6 & 0x55555555) << 1;
                uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
                lVar23 = LZCOUNT((uVar14 >> 4 | (uVar14 & 0xf0f0f0f) << 4) << 0x18);
                uVar14 = (uint)lVar23;
                uVar12 = (uint)LZCOUNT((uVar12 >> 4 | (uVar12 & 0xf0f0f0f) << 4) << 0x18);
                if ((1 - (uVar14 >> 5) & 0xff) != 0) {
                  local_110 = CONCAT44(local_110._4_4_,(int)param_1);
                  pbVar1 = (byte *)((int)&local_120 + ((int)uVar14 >> 3));
                  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
                  local_11c = puVar27;
                  while( true ) {
                    if ((uint)lVar23 != uVar12) {
                      local_15c = (ulonglong *)(*(byte *)((uint)lVar23 + 0x10187354) | 0x100);
                      local_164 = (uint *)(1 << (ulonglong)(uVar12 & 0x1f) & 0xffU | 0x100);
                      local_150 = &local_100;
                      local_14c = (uint *)0x0;
                      local_154 = (uint *)(*(byte *)(uVar12 + 0x10187354) | 0x100);
                      local_158 = (ulonglong *)&local_100;
                      local_160 = &local_100;
                      local_168 = (&DAT_10187348)[iVar15];
                      local_170 = param_2;
                      iStack_16c = param_3;
                      FUN_10143908(&local_170,0x28);
                    }
                    uVar14 = ((uint)local_120 & 0xaaaaaaaa) >> 1 |
                             ((uint)local_120 & 0x55555555) << 1;
                    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
                    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
                    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
                    lVar23 = LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
                    uVar14 = (uint)lVar23;
                    if ((1 - (uVar14 >> 5) & 0xff) == 0) break;
                    pbVar1 = (byte *)((int)&local_120 + ((int)uVar14 >> 3));
                    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar14 & 7)) ^ 0xff);
                  }
                  uVar18 = local_110 & 0xffffffff;
                  puVar27 = local_11c;
                }
                local_160 = (uint *)(uVar12 | 0x100);
                local_158 = (ulonglong *)0x0;
                local_164 = param_2 + 0x130;
                local_100 = local_100 | 0x10000000;
                local_168 = ((&DAT_10187338)[iVar15] & 1) << 0x12 | 0xd;
                local_15c = (ulonglong *)&local_100;
                local_170 = param_2;
                iStack_16c = param_3;
                param_1 = FUN_10143908(&local_170,0x1c);
                puVar21 = local_80;
              }
              goto LAB_100968c4;
            }
            if (uVar12 == 0x42) {
              local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
              uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
              uVar18 = uVar18 & 0xffffffff;
              if (((uint)local_120 >> 0x10 & 1) == 0) {
                puVar20 = param_2 + 0x110;
                local_e0 = 0;
                uStack_dc = uStack_dc & 0xffffff00;
                puVar21 = (uint *)0x0;
                if (((uint)local_120 >> 0x11 & 1) != 0) {
                  uVar16 = 0x4a;
                  *(undefined8 *)(param_2 + 0x112) = *(undefined8 *)(param_2 + 0xfa);
                  *(undefined8 *)puVar20 = *(undefined8 *)(param_2 + 0xf8);
                  *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
                  *(undefined8 *)(param_2 + 0x114) = *(undefined8 *)(param_2 + 0xfc);
                  *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
                  *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
                  *puVar20 = *puVar20 | 0x10000000;
                  *(undefined8 *)(param_2 + 0x11e) = uStack_d8;
                  *(ulonglong *)(param_2 + 0x11c) = (ulonglong)uStack_dc << 0x20;
                  *(undefined8 *)(param_2 + 0x122) = 0xffffffffffffffff;
                  *(undefined8 *)(param_2 + 0x120) = 0xffffffffffffffff;
                  *(undefined1 *)(param_2 + 0x111) = 3;
                  goto LAB_10097a00;
                }
              }
              else {
                local_a0 = FUN_10142218(param_2,4,1);
                uStack_9c = CONCAT31(uStack_9c._1_3_,0xe4);
                puVar21 = param_2 + 0xf8;
                uStack_88 = 0xffffffff;
                uStack_84 = 0xffffffff;
                local_90 = 0xffffffff;
                uStack_8c = 0xffffffff;
                local_150 = (uint *)0x0;
                uVar12 = (uint)(*(byte *)(param_2 + 0xf9) >> 6);
                local_158 = (ulonglong *)
                            (*(byte *)(param_2 + 0xf9) & 0xc0 | (uVar12 | uVar12 << 2) << 2 | uVar12
                            | 0x100);
                local_160 = &local_a0;
                local_164 = (uint *)0x10f;
                local_168 = 0xe;
                local_170 = param_2;
                iStack_16c = param_3;
                local_15c = (ulonglong *)puVar21;
                local_154 = puVar21;
                FUN_10143908(&local_170,0x24);
                uStack_dc = uStack_dc & 0xffffff00;
                *(undefined8 *)(param_2 + 0xfa) = uStack_98;
                *(ulonglong *)puVar21 = CONCAT44(uStack_9c,local_a0);
                *(ulonglong *)(param_2 + 0xfe) = CONCAT44(uStack_84,uStack_88);
                *(ulonglong *)(param_2 + 0xfc) = CONCAT44(uStack_8c,local_90);
                puVar21 = &local_a0;
              }
              local_e0 = 0;
              uVar16 = 0x45;
              *(undefined8 *)(param_2 + 0x11e) = uStack_d8;
              *(ulonglong *)(param_2 + 0x11c) = (ulonglong)uStack_dc << 0x20;
              *(undefined8 *)(param_2 + 0x122) = 0xffffffffffffffff;
              *(undefined8 *)(param_2 + 0x120) = 0xffffffffffffffff;
              *(undefined8 *)(param_2 + 0x112) = *(undefined8 *)(param_2 + 0x11e);
              *(longlong *)(param_2 + 0x110) = *(longlong *)(param_2 + 0x11c);
              *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0x122);
              *(undefined8 *)(param_2 + 0x114) = *(undefined8 *)(param_2 + 0x120);
            }
            else {
              if (uVar12 == 0x58) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,3,0,param_2,param_3,0);
                puVar21 = param_2 + 0xf8;
                uVar18 = uVar18 & 0xffffffff;
                if ((*puVar21 & 0x88000000) == 0x8000000) {
                  local_15c = (ulonglong *)0x0;
                  local_168 = param_2[200] | 0x36;
                  local_170 = param_2;
                  iStack_16c = param_3;
                  local_164 = puVar27;
                  local_160 = puVar21;
                  param_1 = FUN_10143908(&local_170,0x18);
                  uVar26 = local_110;
                }
                else {
                  puVar3 = param_2 + 0xcd;
                  uVar10 = *(undefined1 *)puVar3;
                  local_e0 = FUN_10142218(param_2,4,0);
                  uStack_dc = CONCAT31(uStack_dc._1_3_,uVar10);
                  uStack_c8 = 0xffffffffffffffff;
                  local_d0 = 0xffffffffffffffff;
                  uVar25 = FUN_10144090(*(undefined1 *)puVar3);
                  FUN_1008c1f0(0,uVar25,&local_c0,param_2,uVar25 & 0xff);
                  local_15c = (ulonglong *)&local_c0;
                  local_158 = (ulonglong *)0x0;
                  local_164 = &local_e0;
                  local_168 = 0x1d;
                  local_170 = param_2;
                  iStack_16c = param_3;
                  local_160 = puVar21;
                  FUN_10143908(&local_170,0x1c);
                  uVar12 = FUN_10144028(0xe4,*(undefined1 *)puVar3);
                  local_150 = (uint *)0x0;
                  local_160 = (uint *)(uVar12 & 0xff | 0x100);
                  local_168 = param_2[200] | 0x37;
                  local_15c = (ulonglong *)&local_e0;
                  local_170 = param_2;
                  iStack_16c = param_3;
                  local_164 = puVar27;
                  local_158 = (ulonglong *)extraout_w14_00;
                  local_154 = extraout_w15;
                  param_1 = FUN_10143908(&local_170,0x24);
                  uVar26 = local_110;
                }
                goto LAB_10098bf0;
              }
              if (uVar12 == 0x5a) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,3,0,param_2,param_3,0);
                uVar10 = *(undefined1 *)(param_2 + 0xcd);
                local_e0 = FUN_10142218(param_2,4,0);
                local_160 = param_2 + 0xf8;
                local_15c = (ulonglong *)(param_2 + 0x104);
                local_164 = &local_e0;
                local_168 = 0xf;
                uStack_dc = CONCAT31(uStack_dc._1_3_,uVar10);
                uStack_c8 = 0xffffffffffffffff;
                local_d0 = 0xffffffffffffffff;
                local_158 = (ulonglong *)0x0;
                local_170 = param_2;
                iStack_16c = param_3;
                FUN_10143908(&local_170,0x1c);
                uVar12 = FUN_10144028(0xe4,*(undefined1 *)(param_2 + 0xcd));
                local_154 = (uint *)0x0;
                local_160 = (uint *)(uVar12 & 0xff | 0x100);
                local_15c = (ulonglong *)&local_e0;
                local_168 = param_2[200];
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                local_158 = (ulonglong *)extraout_w14;
                param_1 = FUN_10143908(&local_170,0x20);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 4) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,3,0,param_2,param_3,0);
                local_158 = (ulonglong *)(param_2 + 0x110);
                local_15c = (ulonglong *)(param_2 + 0x104);
                local_154 = (uint *)0x0;
                local_168 = param_2[200] | 0x32;
                local_160 = param_2 + 0xf8;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                param_1 = FUN_10143908(&local_170,0x20);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 5) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
                local_158 = (ulonglong *)0x0;
                local_15c = (ulonglong *)(param_2 + 0x104);
                local_160 = param_2 + 0xf8;
                local_168 = param_2[200] | 0x38;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                param_1 = FUN_10143908(&local_170,0x1c);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 6) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,0);
                local_100 = FUN_10142218(param_2,4,0);
                local_fc = '\x02';
                puVar2 = (ulonglong *)(param_2 + 0xf8);
                uStack_e8 = 0xffffffffffffffff;
                local_f0 = 0xffffffffffffffff;
                local_e0 = param_2[0x29];
                local_d0 = 0;
                uStack_c8 = 0;
                uStack_dc = CONCAT31(uStack_dc._1_3_,0xe4);
                local_90 = 0x7cf0bdc2;
                uStack_8c = 0x7cf0bdc2;
                uStack_88 = 0x7cf0bdc2;
                uStack_84 = 0x7cf0bdc2;
                uStack_68 = *(undefined8 *)(param_2 + 0xfa);
                uStack_58 = *(undefined8 *)(param_2 + 0xfe);
                uStack_60 = *(undefined8 *)(param_2 + 0xfc);
                uStack_9c = CONCAT31(uStack_9c._1_3_,0xe4);
                uStack_48 = *(undefined8 *)(param_2 + 0x102);
                local_50 = *(undefined8 *)(param_2 + 0x100);
                local_70 = *puVar2 & 0xffffffff7fffffff | 0x8000000;
                local_15c = &local_70;
                local_158 = (ulonglong *)0x0;
                local_160 = &local_e0;
                local_164 = &local_100;
                local_168 = 0x31;
                local_170 = param_2;
                iStack_16c = param_3;
                local_a0 = local_e0;
                FUN_10143908(&local_170,0x1c);
                iVar15 = FUN_10143da0(*param_2);
                if (iVar15 - 0x40U < 2) {
                  local_c0 = param_2[0x28];
                  local_bc = 0xe4;
                  uStack_a4 = 0xffffffff;
                  local_b0 = 0x3f800000;
                  local_154 = (uint *)0x0;
                  uStack_ac = 0xffffffff;
                  uStack_a8 = 0xffffffff;
                  local_15c = (ulonglong *)&local_c0;
                  local_160 = &local_100;
                  local_164 = (uint *)0x101;
                  local_168 = 0xe;
                  local_170 = param_2;
                  iStack_16c = param_3;
                  local_158 = puVar2;
                  FUN_10143908(&local_170,0x20);
                }
                else {
                  local_160 = &local_100;
                  local_158 = (ulonglong *)0x0;
                  local_164 = (uint *)0x101;
                  local_168 = 0x81;
                  local_170 = param_2;
                  iStack_16c = param_3;
                  local_15c = puVar2;
                  FUN_10143908(&local_170,0x1c);
                }
                local_168 = param_2[200] | 0x37;
                local_150 = &local_a0;
                local_14c = (uint *)0x0;
                local_154 = &local_100;
                local_158 = (ulonglong *)0x100;
                local_15c = (ulonglong *)&local_100;
                local_160 = (uint *)0x155;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                param_1 = FUN_10143908(&local_170,0x28);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 7) {
                local_170 = (undefined4 *)CONCAT31(local_170._1_3_,1);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,1);
                local_100 = FUN_10142218(param_2,4,0);
                local_fc = '\x02';
                local_c0 = param_2[0x28];
                uStack_e8 = 0xffffffffffffffff;
                local_f0 = 0xffffffffffffffff;
                local_bc = 0xe4;
                local_b0 = 0x7f800000;
                uStack_ac = 0xffffffff;
                uStack_a8 = 0xffffffff;
                uStack_a4 = 0xffffffff;
                local_160 = param_2 + 0xf8;
                local_15c = (ulonglong *)0x0;
                local_164 = &local_100;
                local_168 = 0x44;
                uStack_9c = CONCAT31(uStack_9c._1_3_,0xe4);
                local_90 = 0x7cf0bdc2;
                uStack_8c = 0xffffffff;
                uStack_88 = 0xffffffff;
                uStack_84 = 0xffffffff;
                local_170 = param_2;
                iStack_16c = param_3;
                local_a0 = local_c0;
                FUN_10143908(&local_170,0x18);
                local_154 = &local_c0;
                local_150 = (uint *)0x0;
                local_158 = (ulonglong *)&local_100;
                local_160 = &local_100;
                local_15c = (ulonglong *)0x155;
                local_164 = (uint *)0x101;
                local_168 = 0x20;
                local_170 = param_2;
                iStack_16c = param_3;
                FUN_10143908(&local_170,0x24);
                local_168 = param_2[200] | 0x37;
                local_150 = &local_100;
                local_14c = (uint *)0x0;
                local_158 = (ulonglong *)&local_a0;
                local_154 = (uint *)0x155;
                local_15c = (ulonglong *)&local_100;
                local_160 = (uint *)0x100;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                param_1 = FUN_10143908(&local_170,0x28);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 0xe) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,0);
                local_160 = param_2 + 0xf8;
                local_15c = (ulonglong *)0x0;
                local_168 = param_2[200] | 0x19;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                param_1 = FUN_10143908(&local_170,0x18);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 0xf) {
                local_170 = (undefined4 *)CONCAT31(local_170._1_3_,1);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,1);
                local_100 = FUN_10142218(param_2,4,0);
                local_fc = '\x02';
                local_c0 = param_2[0x28];
                uStack_e8 = 0xffffffffffffffff;
                local_f0 = 0xffffffffffffffff;
                local_b0 = 0xff800000;
                uStack_ac = 0xffffffff;
                uStack_a8 = 0xffffffff;
                uStack_a4 = 0xffffffff;
                local_160 = param_2 + 0xf8;
                local_15c = (ulonglong *)0x0;
                local_164 = &local_100;
                local_168 = 0x2f;
                local_bc = 0xe4;
                uStack_9c = CONCAT31(uStack_9c._1_3_,0xe4);
                local_90 = 0xfcf0bdc2;
                uStack_8c = 0xffffffff;
                uStack_88 = 0xffffffff;
                uStack_84 = 0xffffffff;
                local_170 = param_2;
                iStack_16c = param_3;
                local_a0 = local_c0;
                FUN_10143908(&local_170,0x18);
                local_154 = &local_c0;
                local_150 = (uint *)0x0;
                local_158 = (ulonglong *)&local_100;
                local_160 = &local_100;
                local_15c = (ulonglong *)0x155;
                local_164 = (uint *)0x101;
                local_168 = 0x20;
                local_170 = param_2;
                iStack_16c = param_3;
                FUN_10143908(&local_170,0x24);
                local_168 = param_2[200] | 0x37;
                local_150 = &local_100;
                local_14c = (uint *)0x0;
                local_158 = (ulonglong *)&local_a0;
                local_154 = (uint *)0x155;
                local_15c = (ulonglong *)&local_100;
                local_160 = (uint *)0x100;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                param_1 = FUN_10143908(&local_170,0x28);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 0x12) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,3,0,param_2,param_3,0);
                uVar10 = *(undefined1 *)(param_2 + 0xcd);
                local_c0 = FUN_10142218(param_2,4,0);
                puVar21 = param_2 + 0x110;
                uStack_a8 = 0xffffffff;
                uStack_a4 = 0xffffffff;
                local_b0 = 0xffffffff;
                uStack_ac = 0xffffffff;
                local_158 = (ulonglong *)0x0;
                *puVar21 = *puVar21 ^ 0x80000000;
                local_160 = param_2 + 0x104;
                local_164 = &local_c0;
                local_168 = 0;
                local_170 = param_2;
                iStack_16c = param_3;
                local_15c = (ulonglong *)puVar21;
                local_bc = uVar10;
                FUN_10143908(&local_170,0x1c);
                *puVar21 = *puVar21 ^ 0x80000000;
                uVar12 = FUN_10144028(0xe4,*(undefined1 *)(param_2 + 0xcd));
                local_160 = param_2 + 0xf8;
                local_150 = (uint *)0x0;
                local_15c = (ulonglong *)(uVar12 & 0xff | 0x100);
                local_168 = param_2[200] | 0x32;
                local_158 = (ulonglong *)&local_c0;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                local_154 = puVar21;
                param_1 = FUN_10143908(&local_170,0x24);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 0x13) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,1,0,param_2,param_3,0);
                local_160 = param_2 + 0xf8;
                local_15c = (ulonglong *)0x0;
                local_168 = param_2[200] | 0x1a;
                local_170 = param_2;
                iStack_16c = param_3;
                local_164 = puVar27;
                param_1 = FUN_10143908(&local_170,0x18);
                uVar18 = uVar18 & 0xffffffff;
                uVar26 = local_110;
                goto LAB_10098bf0;
              }
              if (uVar12 == 0x5d) {
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,4,0,param_2,param_3,0);
                uVar16 = 0x49;
              }
              else {
                if (uVar12 == 0x5e) {
                  local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                  uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
                  param_1 = FUN_100965f8(uVar18,local_120,param_2,param_3,1);
                  uVar18 = uVar18 & 0xffffffff;
                  uVar26 = local_110;
                  goto LAB_10098bf0;
                }
                if (uVar12 != 0x5f) {
                  if (uVar12 == 0x60) {
                    uVar12 = *puVar21;
                    local_e0 = FUN_10094be8(param_1,param_2);
                    local_168 = 0x40003;
                    local_e0 = local_e0 | 0x10000000;
                    uStack_dc = CONCAT31(uStack_dc._1_3_,(char)(uVar12 >> 0x10)) & 0xffffff03;
                    local_164 = param_2 + 0x130;
                    uStack_c8 = 0xffffffffffffffff;
                    local_d0 = 0xffffffffffffffff;
                    if ((uVar12 & 0xf000000) == 0xd000000) {
                      local_168 = 3;
                    }
                    local_160 = &local_e0;
                    local_15c = (ulonglong *)0x0;
                    local_170 = param_2;
                    iStack_16c = param_3;
                    param_1 = FUN_10143908(&local_170,0x18);
                    uVar18 = local_110;
                  }
                  else {
                    if (uVar12 != 0x19) {
                      uVar26 = param_5;
                      if (uVar12 == 0x1a) {
                        local_120 = (uint *)param_4[2];
                        local_110 = CONCAT44(local_110._4_4_,param_4 + 2);
                        uVar12 = ((uint)local_120 & 0x1800 | (uint)local_120 >> 0x14 & 0x7ff) >> 8;
                        puVar20 = (uint *)((uint)local_120 & 0xf000000);
                        local_11c = puVar20;
                        if (uVar12 == 0xe) {
                          local_110 = CONCAT44(local_110._4_4_,local_120) & 0xffffffff000007ff;
                          puVar21 = (uint *)(*puVar21 & 0x7ff | 0x20410a00);
                          if ((*(char *)(param_2 + 0x3c) == '\0') ||
                             (*(char *)(param_2[0x3d] + ((uint)local_120 & 0x7ff) + 0x2a0) == '\0'))
                          {
                            FUN_10098cd8(&local_78);
                            local_168 = 0x40005;
                            local_150 = (uint *)0x0;
                            local_14c = (uint *)0x0;
                            local_158 = (ulonglong *)(((uint)(uint *)local_110 >> 2) * 0x10 + 0xe80)
                            ;
                            local_15c = (ulonglong *)((uint)local_120 & 3);
                            local_160 = (uint *)(param_2[0x1c] | 0x10000000);
                            if (local_11c == (uint *)0xd000000) {
                              local_168 = 5;
                            }
                            local_164 = (uint *)0xffffffff;
                            local_170 = param_2;
                            iStack_16c = param_3;
                            local_154 = puVar21;
                            param_1 = FUN_10143768(&local_170,0x28);
                          }
                          else {
                            bVar9 = *(int *)(param_2[0x3d] + ((uint)local_120 & 0x7ff) * 4 + 0x2b0)
                                    == 0;
                            bVar11 = !bVar9;
                            if (puVar20 == (uint *)0xd000000) {
                              bVar11 = bVar9;
                            }
                            if (bVar11) {
                              FUN_10098cd8(&local_78);
                              local_158 = (ulonglong *)0x0;
                              local_168 = 4;
                              local_164 = (uint *)0xffffffff;
                              local_15c = (ulonglong *)0x0;
                              local_170 = param_2;
                              iStack_16c = param_3;
                              local_160 = puVar21;
                              param_1 = FUN_10143768(&local_170,0x1c);
                            }
                          }
                        }
                        else if (uVar12 == 0x13) {
                          uVar16 = FUN_10098cd8(&local_78);
                          puVar17 = (uint *)(*(uint *)local_110 >> 0x10 & 3);
                          uVar12 = *puVar21;
                          uVar14 = FUN_10094be8(uVar16,param_2);
                          local_150 = (uint *)0x0;
                          local_168 = 0x40005;
                          local_154 = (uint *)0x0;
                          if (puVar20 == (uint *)0xd000000) {
                            local_168 = 5;
                          }
                          local_160 = (uint *)(uVar14 | 0x10000000);
                          local_164 = (uint *)0xffffffff;
                          local_170 = param_2;
                          iStack_16c = param_3;
                          local_15c = (ulonglong *)puVar17;
                          local_158 = (ulonglong *)(uVar12 & 0x7ff | 0x20410a00);
                          param_1 = FUN_10143768(&local_170,0x24);
                        }
                        uVar18 = ZEXT48(param_4 + 3);
                        uVar26 = local_110;
                      }
                      goto LAB_10098bf0;
                    }
                    FUN_10098cd8(&local_78);
                    local_158 = (ulonglong *)0x0;
                    local_160 = (uint *)(*puVar21 & 0x7ff | 0x20410a00);
                    local_15c = (ulonglong *)0x0;
                    local_168 = 4;
                    local_164 = (uint *)0xffffffff;
                    local_170 = param_2;
                    iStack_16c = param_3;
                    param_1 = FUN_10143768(&local_170,0x1c);
                    uVar18 = local_110;
                  }
                  goto LAB_10096fb4;
                }
                local_170 = (undefined4 *)((uint)local_170._1_3_ << 8);
                uVar18 = FUN_10094de8(param_1,uVar25,0xf0000,2,0,param_2,param_3,0);
                local_e0 = 0;
                puVar21 = param_2 + 0x110;
                uStack_dc = uStack_dc & 0xffffff00;
                uVar16 = 0x48;
                *(undefined8 *)(param_2 + 0x112) = *(undefined8 *)(param_2 + 0xfa);
                *(undefined8 *)puVar21 = *(undefined8 *)(param_2 + 0xf8);
                *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
                *(undefined8 *)(param_2 + 0x114) = *(undefined8 *)(param_2 + 0xfc);
                *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
                *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
                *puVar21 = *puVar21 | 0x10000000;
                *(undefined1 *)(param_2 + 0x111) = 3;
                *(undefined8 *)(param_2 + 0x11e) = uStack_d8;
                *(ulonglong *)(param_2 + 0x11c) = (ulonglong)uStack_dc << 0x20;
                *(undefined8 *)(param_2 + 0x122) = 0xffffffffffffffff;
                *(undefined8 *)(param_2 + 0x120) = 0xffffffffffffffff;
              }
              uVar18 = uVar18 & 0xffffffff;
              puVar21 = (uint *)0x0;
            }
LAB_10097a00:
            param_1 = FUN_10095c80(local_11c,param_2,param_3,uVar16,local_110,puVar21);
            uVar26 = local_110;
            goto LAB_10098bf0;
          }
          pbVar1 = (byte *)(param_2 + 0x148);
          if (*(char *)((int)param_2 + *pbVar1 + 0x500) == '\0') {
            local_168 = 0x15;
            local_164 = (uint *)0x0;
            local_170 = param_2;
            iStack_16c = param_3;
            param_1 = FUN_10143768(&local_170,0x10);
          }
          bVar6 = *pbVar1;
          *pbVar1 = bVar6 - 1;
          cVar19 = *(char *)((int)param_2 + (byte)(bVar6 - 1) + 0x500);
        }
        *(bool *)(param_3 + 0xc) = cVar19 != '\x02';
        uVar18 = uVar25;
        uVar26 = local_110;
        goto LAB_10098bf0;
      }
      pbVar1 = (byte *)(param_2 + 0x148);
      uVar14 = *puVar21;
      cVar19 = *(char *)((int)param_2 + *pbVar1 + 0x500);
      uVar8 = (uVar14 & 0x1800 | uVar14 >> 0x14 & 0x7ff) >> 8;
      uVar12 = uVar14 & 0xf000000;
      if (uVar8 == 0xe) {
        uVar8 = uVar14 & 0x7ff;
        if ((*(char *)(param_2 + 0x3c) != '\0') &&
           (*(char *)(param_2[0x3d] + uVar8 + 0x2a0) != '\0')) {
          if ((cVar19 != '\x02') &&
             (cVar19 = '\x01', *(int *)(param_2[0x3d] + uVar8 * 4 + 0x2b0) == 0)) {
            cVar19 = '\x02';
          }
          uVar12 = *pbVar1 + 1;
          *pbVar1 = (byte)uVar12;
          uVar10 = cVar19 != '\x02';
          *(char *)((int)param_2 + (uVar12 & 0xff) + 0x500) = cVar19;
          puVar5 = (undefined1 *)(param_3 + 0xc);
          goto LAB_1009805c;
        }
        local_158 = (ulonglong *)((uVar8 >> 2) * 0x10 + 0xe80);
        local_154 = (uint *)0x0;
        local_15c = (ulonglong *)(uVar14 & 3);
        local_168 = 0x4001f;
        local_160 = (uint *)(param_2[0x1c] | 0x10000000);
        if (uVar12 == 0xd000000) {
          local_168 = 0x1f;
        }
        local_164 = (uint *)0xffffffff;
        local_170 = param_2;
        iStack_16c = param_3;
        param_1 = FUN_10143768(&local_170,0x20);
        bVar6 = *pbVar1;
        *pbVar1 = bVar6 + 1;
        *(char *)((int)param_2 + (byte)(bVar6 + 1) + 0x500) = cVar19;
        uVar18 = local_110;
      }
      else {
        uVar18 = param_5;
        if (uVar8 == 0x13) {
          local_110 = CONCAT44(local_110._4_4_,uVar14 >> 0x10) & 0xffffffff00000003;
          uVar14 = FUN_10094be8(param_1,param_2);
          local_168 = 0x4001f;
          local_158 = (ulonglong *)0x0;
          if (uVar12 == 0xd000000) {
            local_168 = 0x1f;
          }
          local_160 = (uint *)(uVar14 | 0x10000000);
          local_164 = (uint *)0xffffffff;
          local_15c = (ulonglong *)(uint *)local_110;
          local_170 = param_2;
          iStack_16c = param_3;
          param_1 = FUN_10143768(&local_170,0x1c);
          bVar6 = *pbVar1;
          *pbVar1 = bVar6 + 1;
          uVar10 = 2;
          if (cVar19 != '\x02') {
            uVar10 = 0;
          }
          puVar5 = (undefined1 *)((int)param_2 + (byte)(bVar6 + 1) + 0x500);
LAB_1009805c:
          *puVar5 = uVar10;
          uVar18 = local_110;
        }
      }
    }
  }
LAB_10096fb4:
  local_110 = uVar18;
  uVar18 = ZEXT48(param_4 + 2);
  uVar26 = local_110;
LAB_10098bf0:
  local_110 = uVar26;
  puVar21 = local_80;
  uVar10 = (undefined1)(*local_80 >> 0x10);
  if (*local_80 != 0xffffffff) {
    local_e0 = FUN_10094be8(param_1,param_2);
    uStack_dc = CONCAT31(uStack_dc._1_3_,uVar10);
    uStack_c8 = 0xffffffffffffffff;
    local_d0 = 0xffffffffffffffff;
    local_154 = (uint *)0x0;
    bVar11 = (*puVar21 & 0xf000000) == 0xd000000;
    iVar24 = 0x3c0;
    iVar15 = 0x390;
    if (bVar11) {
      iVar15 = iVar24;
    }
    local_158 = (ulonglong *)(iVar15 + (int)param_2);
    if (bVar11) {
      iVar24 = 0x390;
    }
    local_15c = (ulonglong *)(iVar24 + (int)param_2);
    local_164 = param_2 + 0xd8;
    local_160 = &local_e0;
    local_168 = 0x37;
    local_170 = param_2;
    iStack_16c = param_3;
    FUN_10143908(&local_170,0x20);
    FUN_101422d8(param_2,*puVar27);
    *puVar27 = 0;
  }
  return uVar18;
}

