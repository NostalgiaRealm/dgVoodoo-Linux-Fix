/*
 * FUN_100aff48 at 100aff48
 * undefined FUN_100aff48(void)
 * Address ranges: 100aff48-100b2b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aff48(int param_1,float *param_2,int param_3,undefined4 param_4,ulonglong param_5,
                 uint param_6,char param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  byte bVar10;
  byte *pbVar11;
  undefined *puVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  char cVar18;
  float *pfVar19;
  uint uVar20;
  bool bVar21;
  char cVar22;
  byte bVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  char *pcVar31;
  ulonglong extraout_x1;
  longlong extraout_x1_00;
  undefined8 uVar32;
  ulonglong uVar33;
  uint uVar34;
  int iVar35;
  ulonglong uVar36;
  uint uVar37;
  ulonglong extraout_x10;
  code *extraout_w11;
  int extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint extraout_w12;
  uint extraout_w12_00;
  int extraout_w13;
  ulonglong uVar38;
  float *pfVar39;
  float *pfVar40;
  undefined1 uVar41;
  float fVar42;
  float extraout_s16;
  float fVar43;
  float extraout_s17;
  float fVar44;
  float extraout_s18;
  float fVar45;
  float extraout_s19;
  uint *puVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar49 [16];
  int *local_260;
  undefined8 *local_25c;
  undefined4 local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  undefined4 local_23c;
  uint local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  float local_210;
  float local_20c;
  float local_208;
  uint local_204;
  int local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  int local_1ec;
  int local_1e8;
  int iStack_1e4;
  undefined4 local_1e0;
  undefined1 local_1dc;
  uint local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  float *local_190;
  uint local_188;
  undefined8 local_184;
  undefined8 local_17c;
  undefined8 local_174;
  ulonglong local_16c;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined8 local_14c;
  undefined8 local_144;
  undefined8 local_13c;
  undefined8 local_134;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined8 local_114;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  uint *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  float local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  undefined4 local_c0;
  code *local_bc;
  int local_b8;
  uint local_b4;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  int *local_94;
  int local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_b4 = param_6 & 0xff;
  local_bc = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar26 = (uint)param_5;
  local_200 = param_1;
  local_190 = param_2;
  local_c0 = param_4;
  local_b8 = param_3;
  if (param_7 == '\0') {
    pfVar40 = param_2 + 4;
    pfVar39 = param_2 + 6;
    fVar45 = *pfVar40;
    fVar43 = *pfVar39;
    pfVar1 = param_2 + 5;
    pfVar2 = param_2 + 7;
    fVar44 = *pfVar1;
    local_e8 = (uint *)(((fVar43 - fVar45) / (param_2[2] - *param_2)) * 0.495);
    fVar42 = *pfVar2;
    local_1f0 = ((fVar42 - fVar44) / (param_2[3] - param_2[1])) * 0.495;
    if ((int)uVar26 < 0) {
      cVar22 = FUN_100df470(param_5 & 0xffffffff);
      fVar43 = extraout_s17;
      fVar44 = extraout_s18;
      fVar45 = extraout_s19;
      fVar42 = extraout_s16;
    }
    else {
      cVar22 = uVar26 - 4 < 2;
    }
    pfVar19 = local_190;
    fVar47 = local_1f0;
    puVar46 = local_e8;
    if (cVar22 != '\0') {
      uVar24 = (*local_bc)();
      (*extraout_w11)(uVar24,&local_1d0);
      fVar42 = 1.0;
      uVar25 = (uint)local_1d0 >> (ulonglong)((uint)pfVar19[10] & 0x1f);
      uVar34 = local_1d0._4_4_ >> (ulonglong)((uint)pfVar19[10] & 0x1f);
      if (uVar25 == 0) {
        uVar25 = 1;
      }
      fVar48 = (float)uVar25;
      if (uVar34 == 0) {
        uVar34 = 1;
      }
      fVar47 = (float)uVar34;
      if (local_b4 == 0) {
        fVar42 = 0.5;
      }
      fVar45 = (*pfVar40 + fVar42) / fVar48;
      fVar44 = (*pfVar1 + fVar42) / fVar47;
      fVar43 = (*pfVar39 + fVar42) / fVar48;
      fVar42 = (*pfVar2 + fVar42) / fVar47;
      fVar47 = local_1f0 / fVar47;
      puVar46 = (uint *)((float)local_e8 / fVar48);
    }
    *pfVar40 = fVar45 - (float)puVar46;
    *pfVar1 = fVar44 - fVar47;
    *pfVar39 = fVar43 - (float)puVar46;
    *pfVar2 = fVar42 - fVar47;
  }
  if (((param_5 & 0xffffffff) >> 0x1f != 0) && ((uVar26 & 0xf) == 2)) {
    FUN_100e3b18(&local_c4,local_200,local_c0);
    uVar26 = ~((local_c4 >> 0x16) << 0x1e) & 0x40000000 |
             (local_c4 >> 8 & 0xff | (local_c4 >> 0x10 & 0xf) << 8) << 0x12 | uVar26 & 0x8003ffff;
  }
  uVar36 = (ulonglong)uVar26;
  local_c8 = uVar26;
  if ((int)uVar26 < 0) {
    local_cc = 0;
    uVar26 = *(uint *)(local_200 + 0x1cfd8);
    local_b0 = uVar36;
    if (uVar26 != 0) {
      uVar25 = 0;
      uVar34 = uVar26;
      do {
        uVar37 = uVar34 + uVar25 >> 1;
        uVar38 = *(ulonglong *)(*(int *)(local_200 + 0x1cfd4) + uVar37 * 0x10);
        uVar20 = uVar37;
        if (uVar38 <= uVar36) {
          if (uVar36 <= uVar38) break;
          uVar25 = uVar37 + 1;
          uVar37 = uVar25;
          uVar20 = uVar34;
        }
        uVar34 = uVar20;
      } while (uVar34 != uVar25);
      if (uVar37 != uVar26) {
        if ((*(ulonglong *)(uVar37 * 0x10 + *(int *)(local_200 + 0x1cfd4)) == uVar36) &&
           (puVar6 = (undefined4 *)((uVar37 * 0x10 | 0xc) + *(int *)(local_200 + 0x1cfd4)),
           puVar6 != (undefined4 *)0x0)) {
          local_cc = *puVar6;
          uVar24 = local_cc;
          goto LAB_100b2854;
        }
      }
    }
    local_d8 = CONCAT35(local_d8._5_3_,0x100000000);
    local_94 = (int *)(local_200 + 0x1cfe0);
    iVar28 = *local_94 + *(int *)(local_200 + 0x1cfe4) * 0x1510;
    local_d8 = CONCAT44(local_d8._4_4_,0x100);
    local_e8 = (uint *)(local_200 + 0x1cfd8);
    local_90 = iVar28;
    local_e0._0_4_ = FUN_10156250(0x100);
    local_188 = local_c8;
    uVar41 = (undefined1)(local_c8 >> 10);
    local_184 = (ulonglong)
                (CONCAT14(uVar41,CONCAT13(uVar41,CONCAT12((char)(local_c8 >> 8),
                                                          ((byte)(local_c8 >> 7) & 0xff01) << 8))) &
                0xff0101ffff) & 0xffffff01ffffffff;
    local_12c = 0;
    uStack_11c = 0;
    uStack_124 = 0;
    uStack_10c = 0;
    local_114 = 0;
    uStack_fc = 0;
    uStack_104 = 0;
    uStack_f4 = 0x100000000;
    local_174 = 0;
    uStack_164 = 0;
    local_16c = 0;
    uStack_154 = 0;
    uStack_15c = 0;
    local_13c = 0x11080000210800;
    local_144 = 0x31080000410800;
    uVar26 = 0x50;
    if (*(int *)(iVar28 + 0x520) < 0xb000) {
      uVar26 = 0x40;
    }
    local_17c = (ulonglong)uVar26;
    local_14c = (ulonglong)CONCAT24(0x10,(int)&local_12c + 7);
    local_134 = 0x41040000110400;
    local_e0._4_4_ = (int)local_e0;
    bVar23 = FUN_100df4e0(local_c8);
    if ((char)local_184 == '\0') {
      uVar41 = 0xff;
      if ((bVar23 & 1) != 0) {
        uVar41 = 0;
      }
      bVar10 = bVar23 & 1;
      bVar17 = bVar10 + 1;
      bVar13 = bVar10;
      if ((bVar23 & 2) == 0) {
        bVar13 = 0xff;
        bVar17 = bVar10;
      }
      bVar10 = bVar17 + 1;
      bVar14 = bVar17;
      if ((bVar23 & 4) == 0) {
        bVar14 = 0xff;
        bVar10 = bVar17;
      }
      bVar17 = bVar10 + 1;
      bVar15 = bVar10;
      if ((bVar23 & 8) == 0) {
        bVar15 = 0xff;
        bVar17 = bVar10;
      }
      bVar10 = bVar17 + 1;
      bVar16 = bVar17;
      if ((bVar23 & 0x10) == 0) {
        bVar16 = 0xff;
        bVar10 = bVar17;
      }
      bVar21 = (bVar23 & 0x20) != 0;
      bVar17 = 0xff;
      if (bVar21) {
        bVar17 = bVar10;
      }
      if (bVar21) {
        bVar10 = bVar10 + 1;
      }
      if (-1 < (char)bVar23) {
        bVar10 = 0xff;
      }
      local_12c = CONCAT35(CONCAT12(local_12c._7_1_,CONCAT11(bVar13,uVar41)),
                           CONCAT14(bVar10,CONCAT13(bVar17,CONCAT12(bVar16,CONCAT11(bVar15,bVar14)))
                                   ));
    }
    else {
      local_12c = CONCAT17(local_12c._7_1_,0x6000000000000);
      local_12c = CONCAT26(local_12c._6_2_,0x50403020100);
    }
    local_1b0 = 0;
    local_1d0 = 0x43425844;
    local_1c8 = 0;
    local_1a8 = 0;
    local_1c0 = 0x100000000;
    local_1b8 = 0x300000000;
    FUN_10143a88(&local_e0,&local_1d0,0x2c);
    local_a0 = CONCAT35(local_a0._5_3_,0x100000000);
    *(int *)((int)local_e0 + 0x20) = local_e0._4_4_ - (int)local_e0;
    local_a0 = CONCAT44(local_a0._4_4_,0x800);
    uVar24 = FUN_10156250(0x800);
    local_a8 = CONCAT44(uVar24,uVar24);
    local_1e0 = 0x200;
    local_1dc = 1;
    local_1e8 = FUN_10156250(0x200);
    iStack_1e4 = local_1e8;
    local_98 = FUN_10143e10(&local_1e8,(uint)local_17c);
    local_1d0 = 0;
    local_1c8 = CONCAT35(local_1c8._5_3_,0x100000080);
    uVar24 = FUN_10156250(0x80);
    local_1d0 = CONCAT44(uVar24,uVar24);
    uVar26 = local_188 >> 4 & 7;
    if (uVar26 == 0) {
      local_d0 = 2.8026e-45;
    }
    else if (uVar26 == 1) {
      local_d0 = 0.0;
    }
    else {
      local_d0 = (float)(uint)(uVar26 == 2);
    }
    fVar43 = local_d0;
    local_c4 = 0;
    if (local_d0 != 2.8026e-45) {
      local_c4 = 2;
    }
    uVar36 = FUN_100db0e0(&local_188);
    if (((uVar36 & 1) == 0) && ((extraout_w12 >> 9 & 1) == 0)) {
      iVar28 = extraout_w13 * 8;
      bVar23 = local_114._1_1_;
      if (fVar43 != 2.8026e-45) {
        bVar23 = local_114._3_1_;
      }
      pbVar11 = (byte *)((int)&local_114 + 1);
      if (fVar43 != 2.8026e-45) {
        pbVar11 = (byte *)((int)&local_114 + 3);
      }
      bVar17 = (&DAT_101876b7)[iVar28];
      *pbVar11 = (&DAT_101876b4)[iVar28] | bVar23;
      local_210 = (float)((uint)(byte)(&DAT_101876b6)[iVar28] | (uint)bVar17 << 0x14 | 0x10200);
    }
    else {
      local_210 = 0.0;
    }
    uVar36 = FUN_100db0e0(&local_188);
    if ((uVar36 & 1) == 0) {
      if (extraout_w11_00 == 0) {
LAB_100b0558:
        local_20c = 2.8026e-45;
      }
      else {
        if (extraout_w11_00 == 1) goto LAB_100b05c0;
        local_20c = (float)(uint)(extraout_w11_00 == 2);
      }
    }
    else {
      uVar26 = extraout_w12_00 & 0xf;
      if ((uVar26 < 8) && ((0xdfU >> (ulonglong)uVar26 & 1) != 0)) {
        if ((extraout_w12_00 >> 0xd & 1) != 0) {
LAB_100b05c0:
          local_20c = 0.0;
          goto LAB_100b055c;
        }
        if ((extraout_w12_00 >> 0xf & 1) != 0) goto LAB_100b0558;
      }
      else if (uVar26 != 5) goto LAB_100b05c0;
      if (extraout_w11_00 == 0) {
        local_20c = 2.8026e-45;
      }
      else if (extraout_w11_00 == 1) {
        local_20c = 0.0;
      }
      else {
        local_20c = (float)(uint)(extraout_w11_00 == 2);
      }
    }
LAB_100b055c:
    uVar26 = extraout_w12_00 >> 0xe & 1;
    if (((extraout_w12_00 >> 0xb & 1) == 0) && ((extraout_w12_00 >> 10 & 1) == 0)) {
      bVar21 = false;
    }
    else {
      bVar21 = true;
    }
    uVar25 = extraout_w12_00 & 0xf;
    if ((uVar25 < 3) || (uVar25 - 3 < 2)) {
LAB_100b0618:
      fVar43 = (float)FUN_10142218(&local_17c,4,1);
      if ((((local_184._1_1_ == '\0') && (local_184._2_1_ == '\0')) && (local_184._3_1_ == '\0')) &&
         (local_184._4_1_ == '\0')) {
        local_204 = 0;
      }
      else {
        local_204 = FUN_10142218(&local_17c,2,1);
      }
      local_114 = local_114 | 3;
      local_23c = 0x68;
      local_238 = 0;
      local_244 = (float)local_13c;
      local_240 = 0xe4;
      local_248 = 5.60519e-45;
      local_24c = 3.030932e-39;
      local_250 = 4.2039e-45;
      local_258 = 0x33;
      local_25c = &local_1d0;
      local_260 = (int *)&local_17c;
      local_254 = fVar43;
      FUN_10143768(&local_260,0x2c);
      if (local_204 != 0) {
        if ((local_184._1_1_ == '\0') && (local_184._3_1_ == '\0')) {
          uVar25 = 0;
        }
        else {
          uVar25 = 1;
        }
        if ((local_184._2_1_ == '\0') && (local_184._4_1_ == '\0')) {
          uVar34 = 0;
        }
        else {
          uVar34 = 2;
        }
        local_250 = (float)(uVar34 | uVar25);
        local_248 = 5.60519e-45;
        local_244 = 0.0;
        local_258 = 0x1a;
        local_254 = (float)local_204;
        local_25c = &local_1d0;
        local_260 = (int *)&local_17c;
        local_24c = fVar43;
        FUN_10143768(&local_260,0x20);
      }
      if (uStack_f4._4_1_ != '\0') {
        local_248 = 5.60519e-45;
        local_244 = 0.0;
        local_250 = 4.2039e-45;
        local_258 = 0x1b;
        local_25c = &local_1d0;
        local_260 = (int *)&local_17c;
        local_254 = fVar43;
        local_24c = fVar43;
        FUN_10143768(&local_260,0x20);
      }
      local_244 = 1.34525e-43;
      local_240 = 0;
      local_248 = 2.24208e-44;
      local_24c = (float)local_13c;
      local_250 = 1.68156e-44;
      local_25c = &local_1d0;
      local_258 = 0x36;
      local_260 = (int *)&local_17c;
      local_254 = fVar43;
      FUN_10143768(&local_260,0x24);
      uVar34 = local_204;
      fVar44 = local_210;
      uVar25 = local_188 & 0xf;
      if (uVar25 - 3 < 2) {
        local_208 = (float)((uVar26 ^ 1) << 3 | 7);
        uVar24 = 4;
        if (uVar25 == 4) {
          uVar24 = 5;
        }
        uVar25 = 0;
        *(undefined4 *)((int)&uStack_10c + (uint)local_12c._5_1_ * 4) = uVar24;
        local_1d8 = local_12c._5_1_ | 0x410700;
        fVar44 = 0.0;
        local_1f4 = (float)((uint)(local_184._1_1_ != '\0') | (uint)(local_184._2_1_ != '\0') << 1);
        local_1f8 = 2.8026e-45;
        if ((local_210 == 0.0) || ((local_188 >> 0xb & 1) != 0)) {
          local_1ec = 0;
        }
        else {
          local_1ec = 1;
        }
        if ((local_1f4 != 0.0) ||
           (FUN_100da828(&local_188,fVar43,local_204), fVar45 = local_210,
           local_1ec == 0 || local_20c != 2.8026e-45)) {
          fVar45 = (float)FUN_10142218(&local_17c,4,1);
        }
        local_1fc = fVar45;
        if (fVar45 == local_210) {
          local_1fc = 0.0;
        }
        FUN_100dce80(&local_1d0,&local_188,0,fVar45,local_208,fVar43,local_1d8);
        if (local_1f4 == 0.0) {
          fVar43 = 0.0;
          local_204 = 0;
        }
        if ((local_188 >> 0xb & 1) != 0) {
          uVar25 = FUN_10142218(&local_17c,4,1);
          FUN_100dcfd8(&local_1d0,&local_188,local_1fc,uVar25,1,0,uVar25);
        }
        cVar22 = '\0';
        if (local_184._1_1_ != '\0') {
          if ((local_1f4 == 1.4013e-45 && fVar43 != 0.0) && (((uint)fVar43 & 0x3f00) == 0)) {
            FUN_101422d8(&local_17c,fVar43);
          }
          uVar36 = 1;
          fVar44 = (float)FUN_10142218(&local_17c,4,1);
          FUN_100dce80(&local_1d0,&local_188,uVar36 & 0xffffffff,fVar44,local_208,fVar43,local_1d8);
          if ((local_188 >> 0xb & 1) != 0) {
            if (uVar25 == 0) {
              uVar25 = FUN_10142218(&local_17c,4,1);
            }
            FUN_100dcfd8(&local_1d0,&local_188,fVar44,uVar25,2,0x55,0);
          }
          fVar42 = local_208;
          local_25c = &local_1d0;
          local_244 = 0.0;
          local_258 = 0x56;
          local_260 = (int *)&local_17c;
          local_24c = local_1fc;
          local_248 = 3.19496e-43;
          local_254 = local_1fc;
          local_250 = local_208;
          FUN_10143768(&local_260,0x20);
          local_25c = &local_1d0;
          local_244 = 0.0;
          local_258 = 0x56;
          local_260 = (int *)&local_17c;
          local_248 = 3.19496e-43;
          local_250 = fVar42;
          local_254 = fVar44;
          local_24c = fVar44;
          FUN_10143768(&local_260,0x20);
          uVar26 = local_204;
          local_260 = (int *)((uint)local_260 & 0xffffff00);
          local_1f8 = 1.4013e-45;
          fVar45 = local_210;
          if ((local_1f4 != 1.4013e-45 || local_1ec == 0) || local_20c != 1.4013e-45) {
            fVar45 = local_1fc;
          }
          FUN_100da778(&local_1d0,&local_188,fVar45,fVar42,fVar44,local_1fc,fVar44,local_204);
          if ((local_1f4 == 1.4013e-45 && uVar26 != 0) && ((uVar26 & 0x3f00) == 0)) {
            FUN_101422d8(&local_17c,uVar26);
          }
          cVar22 = local_184._1_1_;
        }
        cVar18 = '\0';
        if (local_184._2_1_ == '\0') {
LAB_100b16a0:
          if (cVar22 != '\0') goto LAB_100b16a4;
        }
        else {
          if ((local_1f4 == 2.8026e-45 && fVar43 != 0.0) && (((uint)fVar43 & 0x3f00) == 0)) {
            FUN_101422d8(&local_17c,fVar43);
          }
          if (fVar44 == 0.0) {
            fVar44 = (float)FUN_10142218(&local_17c,4,1);
          }
          FUN_100dce80(&local_1d0,&local_188,2,fVar44,local_208,fVar43,local_1d8);
          if ((local_188 >> 0xb & 1) != 0) {
            if (uVar25 == 0) {
              uVar25 = FUN_10142218(&local_17c,4,1);
            }
            FUN_100dcfd8(&local_1d0,&local_188,fVar44,uVar25,4,0xaa,0);
          }
          fVar42 = local_208;
          if (local_184._1_1_ == '\0') {
            local_25c = &local_1d0;
            local_244 = 0.0;
            local_258 = 0x56;
            local_260 = (int *)&local_17c;
            local_24c = local_1fc;
            local_248 = 3.19496e-43;
            local_254 = local_1fc;
            local_250 = local_208;
            FUN_10143768(&local_260,0x20);
            local_25c = &local_1d0;
            local_244 = 0.0;
            local_258 = 0x56;
            local_260 = (int *)&local_17c;
            local_248 = 3.19496e-43;
            local_250 = fVar42;
            local_254 = fVar44;
            local_24c = fVar44;
            FUN_10143768(&local_260,0x20);
            uVar26 = local_204;
            local_260 = (int *)((uint)local_260 & 0xffffff00);
            local_1f8 = 1.4013e-45;
            fVar45 = local_210;
            if (local_1ec == 0 || local_20c != 1.4013e-45) {
              fVar45 = local_1fc;
            }
            FUN_100da778(&local_1d0,&local_188,local_1fc,0xf,fVar44,local_1fc,fVar44,local_204);
            if ((uVar26 != 0) && ((uVar26 & 0x3f00) == 0)) {
              FUN_101422d8(&local_17c,uVar26);
            }
            cVar18 = local_184._2_1_;
            cVar22 = local_184._1_1_;
            goto LAB_100b16a0;
          }
          cVar18 = local_184._2_1_;
LAB_100b16a4:
          if (cVar18 != '\0') {
            if ((fVar43 != 0.0) && (((uint)fVar43 & 0x3f00) == 0)) {
              FUN_101422d8(&local_17c,fVar43);
            }
            fVar45 = (float)FUN_10142218(&local_17c,4,1);
            FUN_100dce80(&local_1d0,&local_188,3,fVar45,local_208,fVar43,local_1d8);
            if ((local_188 >> 0xb & 1) != 0) {
              FUN_100dcfd8(&local_1d0,&local_188,fVar45,uVar25,8,0xff,0);
            }
            local_25c = &local_1d0;
            local_244 = 0.0;
            local_258 = 0x56;
            local_260 = (int *)&local_17c;
            local_248 = 3.19496e-43;
            local_250 = 2.10195e-44;
            local_254 = fVar44;
            local_24c = fVar44;
            FUN_10143768(&local_260,0x20);
            local_25c = &local_1d0;
            local_244 = 0.0;
            local_258 = 0x56;
            local_260 = (int *)&local_17c;
            local_248 = 3.19496e-43;
            local_250 = 2.10195e-44;
            local_254 = fVar45;
            local_24c = fVar45;
            FUN_10143768(&local_260,0x20);
            uVar26 = local_204;
            local_260 = (int *)((uint)local_260 & 0xffffff00);
            local_1f8 = 1.4013e-45;
            FUN_100da778(&local_1d0,&local_188,fVar44,0xf,fVar45,fVar44,fVar45,local_204);
            FUN_101422d8(&local_17c,fVar45);
            local_260 = (int *)CONCAT31(local_260._1_3_,0x55);
            fVar45 = local_210;
            if (local_1ec == 0 || local_20c != 1.4013e-45) {
              fVar45 = local_1fc;
            }
            FUN_100da778(&local_1d0,&local_188,local_1fc,0xf,fVar44,local_1fc,fVar44,uVar26);
            if ((uVar26 != 0) && ((uVar26 & 0x3f00) == 0)) {
              FUN_101422d8(&local_17c,uVar26);
            }
          }
        }
        if ((local_188 >> 0xb & 1) != 0) {
          FUN_100dabc0(&local_1d0,&local_188,uVar25,0,local_204,uVar25);
        }
        if ((fVar45 != local_210) && (local_1f8 != local_20c)) {
          fVar45 = local_210;
          if (local_210 == 0.0) {
            fVar45 = local_1fc;
          }
          FUN_100da560(&local_1d0,&local_188,fVar45,local_208,local_1fc,local_1f8,local_20c);
        }
        if (local_1fc != fVar45) {
          FUN_101422d8(&local_17c,local_1fc);
        }
        FUN_101422d8(&local_17c,fVar44);
LAB_100b18b4:
        FUN_101422d8(&local_17c,uVar25);
        uVar37 = local_188;
      }
      else {
        fVar45 = 0.0;
        uVar37 = local_188;
        if (uVar25 - 6 < 2) goto LAB_100b18c8;
        if (uVar25 == 0) {
          if (local_210 == 0.0 || local_20c != 1.4013e-45) {
            local_1ec = 0;
            if (local_210 != 0.0) goto LAB_100b0e48;
LAB_100b0e54:
            bVar21 = false;
          }
          else {
            local_1ec = 1;
LAB_100b0e48:
            if ((local_188 >> 0x11 & 1) == 0) goto LAB_100b0e54;
            bVar21 = true;
          }
          fVar45 = local_210;
          if (!bVar21) {
            fVar45 = 0.0;
          }
          fVar45 = (float)FUN_100db1d8(&local_1d0,&local_188,fVar43,local_204,fVar45);
          local_208 = fVar45;
          uVar25 = local_204;
          if (fVar45 != fVar44) {
            local_1f4 = (float)((uVar26 ^ 1) << 3 | 7);
            uVar26 = (uint)(local_184._1_1_ != '\0') | (uint)(local_184._2_1_ != '\0') << 1;
            if (uVar26 != 0) {
              fVar45 = (float)FUN_10142218(&local_17c,4,1);
            }
            fVar47 = local_1f4;
            fVar42 = local_208;
            fVar44 = local_210;
            local_230 = 0;
            local_240 = 0xe4;
            local_23c = 0;
            *(undefined4 *)((int)&uStack_10c + (uint)(byte)local_12c * 4) = 5;
            local_238 = (byte)local_12c | 0x410700;
            local_1f0 = local_1f4;
            local_24c = (float)((uint)local_208 | 0x10000000);
            local_234 = 0xe4;
            fVar43 = local_210;
            if (uVar26 != 0 || local_1ec == 0) {
              fVar43 = fVar45;
            }
            local_250 = local_1f4;
            local_248 = 0.0;
            local_244 = (float)local_134;
            local_258 = 0xa7;
            local_25c = &local_1d0;
            local_260 = (int *)&local_17c;
            local_254 = fVar43;
            local_1fc = local_24c;
            local_1d8 = local_238;
            FUN_10143768(&local_260,0x34);
            if (uVar26 - 1 < 3) {
              if (uVar26 == 3) {
                fVar42 = (float)FUN_10142218(&local_17c,4,1);
              }
              local_230 = 0;
              local_248 = 1.4013e-45;
              if (uVar26 == 2) {
                local_248 = 2.8026e-45;
              }
              local_240 = 0xe4;
              local_23c = 0;
              local_238 = local_1d8;
              local_234 = 0xe4;
              local_244 = (float)local_134;
              local_258 = 0xa7;
              local_25c = &local_1d0;
              local_260 = (int *)&local_17c;
              local_250 = local_1f0;
              local_24c = local_1fc;
              local_254 = fVar42;
              FUN_10143768(&local_260,0x34);
              fVar47 = local_1f4;
              uVar25 = local_204;
              fVar44 = local_210;
              local_260 = (int *)((uint)local_260 & 0xffffff00);
              local_1f8 = local_210;
              if (uVar26 != 3 || local_1ec == 0) {
                local_1f8 = fVar45;
              }
              FUN_100da778(&local_1d0,&local_188,local_1f8,local_1f4,fVar42,fVar45,fVar42,local_204)
              ;
              fVar43 = local_1f8;
              if (uVar26 == 3) {
                fVar43 = (float)FUN_10142218(&local_17c,4,1);
                local_234 = 0xe4;
                local_230 = 0;
                local_23c = 0;
                local_238 = local_1d8;
                local_250 = local_1f0;
                local_24c = local_1fc;
                local_244 = (float)local_134;
                local_240 = 0xe4;
                local_248 = 4.2039e-45;
                local_258 = 0xa7;
                local_25c = &local_1d0;
                local_260 = (int *)&local_17c;
                local_254 = fVar43;
                local_1f8 = fVar43;
                FUN_10143768(&local_260,0x34);
                fVar48 = local_208;
                local_234 = 0xe4;
                local_230 = 0;
                local_23c = 0;
                local_238 = local_1d8;
                local_250 = local_1f0;
                local_24c = local_1fc;
                local_244 = (float)local_134;
                local_240 = 0xe4;
                local_248 = 2.8026e-45;
                local_258 = 0xa7;
                local_254 = local_208;
                local_25c = &local_1d0;
                local_260 = (int *)&local_17c;
                FUN_10143768(&local_260,0x34);
                local_260 = (int *)((uint)local_260 & 0xffffff00);
                FUN_100da778(&local_1d0,&local_188,fVar48,fVar47,fVar43,fVar48,fVar43,uVar25);
                fVar47 = local_1f4;
                local_260 = (int *)CONCAT31(local_260._1_3_,0x55);
                fVar43 = fVar44;
                if (local_1ec == 0) {
                  fVar43 = fVar45;
                }
                FUN_100da778(&local_1d0,&local_188,fVar43,local_1f4,fVar48,fVar45,fVar48,uVar25);
                if (fVar43 == fVar45) {
                  if (fVar44 == 0.0) {
                    fVar44 = fVar45;
                  }
                  FUN_100da560(&local_1d0,&local_188,fVar44,fVar47,fVar45,1,local_20c);
                }
                FUN_101422d8(&local_17c,local_1f8);
              }
              else if (local_1f8 == fVar45) {
                if (fVar44 == 0.0) {
                  fVar44 = fVar45;
                }
                FUN_100da560(&local_1d0,&local_188,fVar44,fVar47,fVar45,1,local_20c);
              }
              if (fVar42 != local_208) {
                FUN_101422d8(&local_17c,fVar42);
              }
            }
            else if (uVar26 == 0 && fVar43 == fVar45) {
              if (fVar44 == 0.0) {
                fVar44 = fVar45;
              }
              FUN_100da560(&local_1d0,&local_188,fVar44,fVar47,fVar45,1,local_20c);
            }
            if (fVar45 != local_208) {
              FUN_101422d8(&local_17c,local_208);
            }
            uVar25 = local_204;
            if (fVar43 != fVar45) {
              FUN_101422d8(&local_17c,fVar45);
              fVar45 = local_210;
              uVar25 = local_204;
            }
          }
          goto LAB_100b18b4;
        }
        if (uVar25 == 1) {
          fVar45 = (float)FUN_100dbff0(&local_1d0,&local_188,fVar43,local_204,0,local_20c,local_210,
                                       uVar26);
          uVar37 = local_188;
        }
        else {
          if (uVar25 == 2) {
            if ((local_210 == 0.0) || ((local_188 >> 0x11 & 1) == 0)) {
              bVar21 = false;
            }
            else {
              bVar21 = true;
            }
            fVar45 = local_210;
            if (!bVar21) {
              fVar45 = 0.0;
            }
            fVar43 = (float)FUN_100db1d8(&local_1d0,&local_188,fVar43,local_204,fVar45);
            fVar45 = fVar43;
            uVar25 = local_204;
            if (fVar43 != fVar44) {
              local_208 = (float)((uVar26 ^ 1) << 3 | 7);
              iVar28 = (uVar26 ^ 1) + 3;
              uVar37 = (uint)(local_184._1_1_ != '\0') | (uint)(local_184._2_1_ != '\0') << 1;
              if (uVar37 - 1 < 2) {
                local_1f0 = (float)FUN_10142218(&local_17c,iVar28,1);
                uVar24 = 0x55;
                if (uVar37 != 1) {
                  uVar24 = 0xaa;
                }
                FUN_100dc780(&local_1d0,&local_188,fVar43,uVar24,1,local_1f0,uVar26);
                FUN_100dc780(&local_1d0,&local_188,fVar43,0,1,fVar43,uVar26);
                fVar47 = local_20c;
                local_1f8 = (float)(uint)(fVar44 != 0.0 && local_20c == 1.4013e-45);
                fVar42 = fVar44;
                if (local_1f8 == 0.0) {
                  fVar42 = fVar43;
                }
                uVar41 = 0;
                if (uVar37 != 1) {
                  uVar41 = 0x55;
                }
                local_260 = (int *)CONCAT31(local_260._1_3_,uVar41);
                FUN_100da778(&local_1d0,&local_188,fVar42,local_208,local_1f0,fVar43,local_1f0,
                             uVar34);
                FUN_101422d8(&local_17c,local_1f0);
                if (local_1f8 == 0.0) {
                  if (fVar44 == 0.0) {
                    fVar44 = fVar43;
                  }
                  FUN_100da560(&local_1d0,&local_188,fVar44,local_208,fVar43,1,fVar47);
                }
                bVar21 = fVar42 == local_210;
LAB_100b0dc4:
                fVar44 = local_210;
                uVar25 = local_204;
                if (!bVar21) goto LAB_100b18b4;
                FUN_101422d8(&local_17c,fVar43);
              }
              else {
                if (uVar37 != 0) {
                  if (uVar37 != 3) goto LAB_100b18b4;
                  uVar36 = 1;
                  auVar49 = FUN_10142218(&local_17c,iVar28,1);
                  uVar38 = auVar49._0_8_ & 0xffffffff;
                  uVar24 = FUN_10142218(&local_17c,auVar49._8_8_ & 0xffffffff,uVar36 & 0xffffffff);
                  FUN_100dc780(&local_1d0,&local_188,fVar43,0x55,1,uVar38,uVar26);
                  FUN_100dc780(&local_1d0,&local_188,fVar43,0,1,uVar24,uVar26);
                  local_260 = (int *)((uint)local_260 & 0xffffff00);
                  FUN_100da778(&local_1d0,&local_188,uVar38,local_208,uVar38,uVar24,uVar38,uVar34);
                  FUN_100dc780(&local_1d0,&local_188,fVar43,0xff,1,uVar24,uVar26);
                  FUN_100dc780(&local_1d0,&local_188,fVar43,0xaa,1,fVar43,uVar26);
                  local_260 = (int *)((uint)local_260 & 0xffffff00);
                  FUN_100da778(&local_1d0,&local_188,fVar43,local_208,uVar24,fVar43,uVar24,uVar34);
                  FUN_101422d8(&local_17c,uVar24);
                  fVar42 = local_20c;
                  local_260 = (int *)CONCAT31(local_260._1_3_,0x55);
                  bVar21 = local_20c != 1.4013e-45;
                  local_1f0 = fVar44;
                  if (fVar44 == 0.0 || bVar21) {
                    local_1f0 = fVar43;
                  }
                  FUN_100da778(&local_1d0,&local_188,fVar43,local_208,fVar43,uVar38,fVar43,uVar34);
                  FUN_101422d8(&local_17c,uVar38);
                  if (fVar44 == 0.0 || bVar21) {
                    if (fVar44 == 0.0) {
                      fVar44 = fVar43;
                    }
                    FUN_100da560(&local_1d0,&local_188,fVar44,local_208,fVar43,1,fVar42);
                  }
                  bVar21 = local_1f0 == local_210;
                  goto LAB_100b0dc4;
                }
                if (fVar44 == 0.0) {
                  fVar44 = fVar43;
                }
                FUN_100dc780(&local_1d0,&local_188,fVar43,0,local_20c,fVar44,uVar26);
              }
              fVar45 = fVar44;
              uVar25 = local_204;
              if (fVar44 != fVar43) {
                FUN_101422d8(&local_17c,fVar43);
                uVar25 = local_204;
              }
            }
            goto LAB_100b18b4;
          }
          if (uVar25 == 5) {
            fVar45 = (float)FUN_100dd9c0(&local_1d0,&local_188,fVar43,local_204,local_20c,local_210,
                                         uVar26);
            uVar37 = local_188;
          }
        }
      }
    }
    else {
      if (uVar25 - 6 < 2) {
        if (uVar25 != 5) goto LAB_100b065c;
LAB_100b0894:
        uVar32 = 1;
      }
      else {
        if (uVar25 == 5) {
          if ((bVar21) || (bVar21 = false, (extraout_w12_00 >> 7 & 1) != (extraout_w12_00 >> 8 & 1))
             ) {
            bVar21 = true;
          }
          if (!bVar21) goto LAB_100b0894;
          goto LAB_100b0618;
        }
LAB_100b065c:
        if (uVar25 != 6) {
          if (uVar25 == 7) {
            fVar45 = (float)FUN_100de578(&local_1d0,&local_188,0,0,0,uVar26);
            fVar43 = fVar45;
            if (((local_210 != 0.0) && (local_20c == 0.0)) &&
               (fVar43 = local_210, local_210 != fVar45)) {
              FUN_101422d8(&local_17c,fVar45);
            }
            uVar24 = FUN_10142218(&local_17c,3,0);
            local_230 = 0;
            local_22c = 0;
            local_240 = 0x1e4;
            local_244 = (float)local_134._4_4_;
            local_248 = 5.84341e-43;
            local_250 = 9.80909e-45;
            local_25c = &local_1d0;
            local_258 = 0;
            local_260 = (int *)&local_17c;
            local_254 = (float)uVar24;
            local_24c = fVar45;
            FUN_10143768(&local_260,0x38);
            local_230 = 0;
            local_22c = 0;
            local_238 = 0;
            local_244 = (float)local_134._4_4_;
            local_240 = 0xe4;
            local_250 = 1.4013e-45;
            local_25c = &local_1d0;
            local_234 = 0x3fcc8000;
            local_258 = 0x2010;
            local_260 = (int *)&local_17c;
            local_23c = 0x3f950000;
            local_248 = 2.29813e-43;
            local_254 = fVar43;
            local_24c = (float)uVar24;
            FUN_10143768(&local_260,0x38);
            local_230 = 0;
            local_22c = 0;
            local_248 = 2.29813e-43;
            local_234 = 0xbf500000;
            local_244 = (float)local_134._4_4_;
            local_240 = 0xe4;
            local_250 = 2.8026e-45;
            local_25c = &local_1d0;
            local_238 = 0xbec80000;
            local_258 = 0x2010;
            local_260 = (int *)&local_17c;
            local_23c = 0x3f950000;
            local_254 = fVar43;
            local_24c = (float)uVar24;
            FUN_10143768(&local_260,0x38);
            local_22c = 0;
            local_234 = 0;
            local_230 = 0;
            local_238 = 0x40010000;
            local_244 = (float)local_134._4_4_;
            local_240 = 0xe4;
            local_250 = 5.60519e-45;
            local_25c = &local_1d0;
            local_258 = 0x2010;
            local_260 = (int *)&local_17c;
            local_23c = 0x3f950000;
            local_248 = 2.29813e-43;
            local_254 = fVar43;
            local_24c = (float)uVar24;
            FUN_10143768(&local_260,0x38);
            fVar44 = local_20c;
            if ((local_20c == 0.0) ||
               (FUN_100da560(&local_1d0,&local_188,fVar43,7,fVar45,0,local_20c),
               fVar44 != 2.8026e-45)) {
              local_244 = 1.0;
            }
            else {
              local_244 = 3.57331e-43;
            }
            local_240 = 0;
            local_24c = (float)local_134;
            local_248 = 3.19496e-43;
            local_250 = 1.12104e-44;
            local_25c = &local_1d0;
            local_258 = 0x36;
            local_260 = (int *)&local_17c;
            local_254 = fVar43;
            FUN_10143768(&local_260,0x24);
            uVar37 = local_188;
          }
          else {
            fVar45 = 0.0;
            uVar37 = extraout_w12_00;
          }
          goto LAB_100b18c8;
        }
        uVar32 = 0;
      }
      fVar45 = (float)FUN_100de578(&local_1d0,&local_188,uVar32,local_210,local_20c,uVar26);
      uVar37 = local_188;
    }
LAB_100b18c8:
    if (fVar45 != 0.0) {
      if ((uVar37 >> 0xd & 1) != 0) {
        local_240 = 0xff;
        local_23c = 0;
        local_250 = 9.80909e-45;
        local_258 = 0x38;
        local_25c = &local_1d0;
        local_260 = (int *)&local_17c;
        local_248 = 2.29813e-43;
        local_254 = fVar45;
        local_24c = fVar45;
        local_244 = fVar45;
        FUN_10143768(&local_260,0x28);
        uVar37 = local_188;
      }
      if (((uVar37 >> 0xe & 1) != 0) && ((uVar37 >> 4 & 7) != 0)) {
        if (local_20c == 2.8026e-45) {
          local_244 = 3.57331e-43;
        }
        else {
          local_244 = 1.0;
        }
        local_240 = 0;
        local_24c = (float)local_134;
        local_248 = 3.19496e-43;
        local_254 = local_210;
        local_250 = 1.12104e-44;
        local_25c = &local_1d0;
        local_258 = 0x36;
        local_260 = (int *)&local_17c;
        FUN_10143768(&local_260,0x24);
        uVar37 = local_188;
      }
      fVar43 = local_20c;
      if ((uVar37 >> 0xf & 1) != 0) {
        if (local_20c != 2.8026e-45) {
          FUN_100da560(&local_1d0,&local_188,fVar45,0xf,fVar45,local_20c,2);
          fVar43 = 2.8026e-45;
        }
        local_238 = 0;
        local_240 = 0xe4;
        local_23c = 0xa0;
        local_250 = 2.10195e-44;
        local_248 = 3.19496e-43;
        local_244 = (float)local_144;
        local_258 = 1;
        local_25c = &local_1d0;
        local_260 = (int *)&local_17c;
        local_254 = fVar45;
        local_24c = fVar45;
        FUN_10143768(&local_260,0x2c);
        uVar37 = local_188;
      }
      if (((uint)fVar45 & 0x3f00) == 0 && (uVar37 >> 4 & 7) == 0) {
        if ((uVar37 >> 9 & 1) == 0) {
          iVar28 = local_c4 * 8;
          bVar23 = local_114._1_1_;
          if (local_d0 != 2.8026e-45) {
            bVar23 = local_114._3_1_;
          }
          pbVar11 = (byte *)((int)&local_114 + 1);
          if (local_d0 != 2.8026e-45) {
            pbVar11 = (byte *)((int)&local_114 + 3);
          }
          bVar17 = (&DAT_101876b7)[iVar28];
          *pbVar11 = (&DAT_101876b4)[iVar28] | bVar23;
          local_210 = (float)((uint)(byte)(&DAT_101876b6)[iVar28] | (uint)bVar17 << 0x14 | 0x10200);
        }
        else {
          local_210 = 0.0;
        }
        if (fVar43 != 2.8026e-45) {
          FUN_100da560(&local_1d0,&local_188,fVar45,0xf,fVar45,fVar43,2);
        }
        if ((uint)local_17c < 0x50) {
          local_248 = 0.0;
          local_23c = 0x10;
          local_238 = 0;
          local_250 = 1.4013e-45;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 0;
          local_25c = &local_1d0;
          local_258 = 0x55;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
          local_23c = 0x10;
          local_238 = 0;
          local_248 = 1.1911e-43;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 1;
          local_25c = &local_1d0;
          local_258 = 0x55;
          local_260 = (int *)&local_17c;
          local_250 = 2.8026e-45;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
          local_23c = 0x10;
          local_238 = 0;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 2;
          local_248 = 2.38221e-43;
          local_250 = 5.60519e-45;
          local_25c = &local_1d0;
          local_258 = 0x55;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
          local_23c = 0x10;
          local_238 = 0;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 3;
          local_248 = 3.57331e-43;
          local_250 = 1.12104e-44;
          local_25c = &local_1d0;
          local_258 = 0x55;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
        }
        else {
          local_23c = 0x10;
          local_238 = 0;
          local_248 = 3.19496e-43;
          local_250 = 2.10195e-44;
          local_244 = (float)local_144;
          local_240 = 0xe4;
          local_25c = &local_1d0;
          local_258 = 0x55;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
        }
        if ((uint)local_17c < 0x50) {
          local_248 = 0.0;
          local_23c = 0x20;
          local_238 = 0;
          local_250 = 1.4013e-45;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 0;
          local_25c = &local_1d0;
          local_258 = 0x29;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
          local_23c = 0x20;
          local_238 = 0;
          local_248 = 1.1911e-43;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 1;
          local_25c = &local_1d0;
          local_258 = 0x29;
          local_260 = (int *)&local_17c;
          local_250 = 2.8026e-45;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
          local_23c = 0x20;
          local_238 = 0;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 2;
          local_248 = 2.38221e-43;
          local_250 = 5.60519e-45;
          local_25c = &local_1d0;
          local_258 = 0x29;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
          local_23c = 0x20;
          local_238 = 0;
          local_244 = (float)((uint)(float)local_144 | 0x10000000);
          local_240 = 3;
          local_248 = 3.57331e-43;
          local_250 = 1.12104e-44;
          local_25c = &local_1d0;
          local_258 = 0x29;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
        }
        else {
          local_238 = 0;
          local_240 = 0xe4;
          local_23c = 0x20;
          local_250 = 2.10195e-44;
          local_248 = 3.19496e-43;
          local_244 = (float)local_144;
          local_258 = 0x29;
          local_25c = &local_1d0;
          local_260 = (int *)&local_17c;
          local_254 = fVar45;
          local_24c = fVar45;
          FUN_10143768(&local_260,0x2c);
        }
        local_23c = 0;
        local_240 = 0xee;
        local_248 = 9.52883e-44;
        local_250 = 4.2039e-45;
        local_25c = &local_1d0;
        local_258 = 0x3c;
        local_260 = (int *)&local_17c;
        local_254 = fVar45;
        local_24c = fVar45;
        local_244 = fVar45;
        FUN_10143768(&local_260,0x28);
        local_25c = &local_1d0;
        local_23c = 0;
        local_258 = 0x3c;
        local_260 = (int *)&local_17c;
        local_240 = 0x55;
        local_248 = 0.0;
        local_250 = 1.4013e-45;
        local_254 = fVar45;
        local_24c = fVar45;
        local_244 = fVar45;
        FUN_10143768(&local_260,0x28);
        local_23c = 0x40;
        local_238 = 0;
        local_248 = 0.0;
        local_254 = local_210;
        if (local_210 == 0.0) {
          local_254 = fVar45;
        }
        local_244 = local_13c._4_4_;
        local_240 = 0;
        local_25c = &local_1d0;
        local_250 = 1.4013e-45;
        local_258 = 1;
        local_260 = (int *)&local_17c;
        local_24c = fVar45;
        FUN_10143768(&local_260,0x2c);
        fVar43 = 2.8026e-45;
        uVar37 = local_188;
      }
      fVar44 = local_d0;
      if (local_210 == 0.0) {
        pbVar11 = (byte *)((int)&local_114 + 1);
        if (local_d0 != 2.8026e-45) {
          pbVar11 = (byte *)((int)&local_114 + 3);
        }
        iVar28 = local_c4 * 8;
        uVar26 = uVar37 >> 4 & 7;
        if (fVar43 == local_d0) {
          fVar43 = 0.0;
          if (uVar26 != 0) {
            fVar43 = 3.19496e-43;
          }
          local_244 = 0.0;
          *pbVar11 = (&DAT_101876b4)[iVar28] | *pbVar11;
          fVar42 = 1.4013e-45;
          if (uVar26 != 0) {
            fVar42 = 2.10195e-44;
          }
          local_254 = (float)((uint)(byte)(&DAT_101876b6)[iVar28] |
                              (uint)(byte)(&DAT_101876b7)[iVar28] << 0x14 | 0x10200);
          local_25c = &local_1d0;
          local_258 = 0x36;
          local_260 = (int *)&local_17c;
          local_250 = fVar42;
          local_24c = fVar45;
          local_248 = fVar43;
          FUN_10143768(&local_260,0x20);
          if ((local_188 >> 9 & 1) != 0) {
            local_244 = 0.0;
            iVar28 = 1;
            if (fVar44 != 2.8026e-45) {
              iVar28 = 3;
            }
            iVar28 = iVar28 * 8;
            pbVar11 = (byte *)((int)&local_114 + 2);
            if (fVar44 != 2.8026e-45) {
              pbVar11 = (byte *)((int)&local_114 + 4);
            }
            bVar23 = (&DAT_101876b7)[iVar28];
            *pbVar11 = (&DAT_101876b4)[iVar28] | *pbVar11;
            local_254 = (float)((uint)(byte)(&DAT_101876b6)[iVar28] | (uint)bVar23 << 0x14 | 0x10200
                               );
            local_25c = &local_1d0;
            local_258 = 0x36;
            local_260 = (int *)&local_17c;
            local_250 = fVar42;
            local_24c = fVar45;
            local_248 = fVar43;
            FUN_10143768(&local_260,0x20);
          }
        }
        else if ((uVar37 >> 9 & 1) == 0) {
          bVar23 = (&DAT_101876b7)[iVar28];
          *pbVar11 = (&DAT_101876b4)[iVar28] | *pbVar11;
          FUN_100da560(&local_1d0,&local_188,
                       (uint)(byte)(&DAT_101876b6)[iVar28] | (uint)bVar23 << 0x14 | 0x10200,0xf,
                       fVar45,fVar43,local_d0);
        }
        else {
          FUN_100da560(&local_1d0,&local_188,fVar45,0xf,fVar45,fVar43,local_d0);
          fVar43 = 0.0;
          if (uVar26 != 0) {
            fVar43 = 3.19496e-43;
          }
          local_244 = 0.0;
          *pbVar11 = (&DAT_101876b4)[iVar28] | *pbVar11;
          fVar42 = 1.4013e-45;
          if (uVar26 != 0) {
            fVar42 = 2.10195e-44;
          }
          local_254 = (float)((uint)(byte)(&DAT_101876b6)[iVar28] |
                              (uint)(byte)(&DAT_101876b7)[iVar28] << 0x14 | 0x10200);
          local_25c = &local_1d0;
          local_258 = 0x36;
          local_260 = (int *)&local_17c;
          local_250 = fVar42;
          local_24c = fVar45;
          local_248 = fVar43;
          FUN_10143768(&local_260,0x20);
          local_244 = 0.0;
          iVar28 = 1;
          if (fVar44 != 2.8026e-45) {
            iVar28 = 3;
          }
          iVar28 = iVar28 * 8;
          pbVar11 = (byte *)((int)&local_114 + 2);
          if (fVar44 != 2.8026e-45) {
            pbVar11 = (byte *)((int)&local_114 + 4);
          }
          bVar23 = (&DAT_101876b7)[iVar28];
          *pbVar11 = (&DAT_101876b4)[iVar28] | *pbVar11;
          local_254 = (float)((uint)(byte)(&DAT_101876b6)[iVar28] | (uint)bVar23 << 0x14 | 0x10200);
          local_25c = &local_1d0;
          local_258 = 0x36;
          local_260 = (int *)&local_17c;
          local_250 = fVar42;
          local_24c = fVar45;
          local_248 = fVar43;
          FUN_10143768(&local_260,0x20);
        }
      }
    }
    if (fVar45 != local_210) {
      FUN_101422d8(&local_17c,fVar45);
    }
    local_258 = 0x3e;
    local_254 = 0.0;
    local_25c = &local_1d0;
    local_260 = (int *)&local_17c;
    FUN_10143768(&local_260,0x10);
    if ((((1 << (ulonglong)((byte)local_12c & 0x1f) & local_174._4_4_) == 0) &&
        ((1 << (ulonglong)(local_12c._1_1_ & 0x1f) & local_174._4_4_) == 0)) &&
       ((1 << (ulonglong)(local_12c._2_1_ & 0x1f) & local_174._4_4_) == 0)) {
      uVar32 = 0;
      if ((1 << (ulonglong)(local_12c._3_1_ & 0x1f) & local_174._4_4_) != 0) goto LAB_100b2090;
    }
    else {
LAB_100b2090:
      uVar32 = 0x4000;
    }
    FUN_101440c0((uint)local_17c,&local_1e8,uVar32);
    if ((local_174 & 1) != 0) {
      FUN_101441a0((uint)local_17c,&local_1e8,0,0,0xc0,local_17c._4_4_ & 1);
    }
    uVar26 = 0;
LAB_100b20d0:
    do {
      cVar22 = *(char *)((int)&uStack_11c + uVar26 + 7);
      if (cVar22 != '\0') {
        if (uVar26 == 0) {
          FUN_10144388(&local_1e8,0);
          uVar26 = 1;
          goto LAB_100b20d0;
        }
        FUN_10144330(&local_1e8,uVar26,cVar22,2);
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < 2);
    uVar26 = 0;
    do {
      cVar22 = *(char *)((int)&local_114 + uVar26 + 1);
      if (cVar22 != '\0') {
        FUN_101443e0(&local_1e8,(&DAT_101876b6)[uVar26 * 8],cVar22);
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < 6);
    uVar36 = local_16c & 0xffffffff;
    uVar38 = local_16c >> 0x20;
    fVar43 = 0.0;
    uVar33 = local_17c & 0xffffffff;
    do {
      if ((((uint)uVar38 | (uint)uVar36) & 1 << (ulonglong)((uint)fVar43 & 0x1f)) != 0) {
        iVar28 = FUN_10143da0(uVar33 & 0xffffffff);
        if ((iVar28 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar28 - 0x40U & 0x1f) & 1) != 0))
        {
          local_254 = 1.503806e-39;
          local_25c = (undefined8 *)0x3;
          local_258 = 0x300005a;
          local_260 = &local_1e8;
          local_250 = fVar43;
          FUN_10143b10(&local_260,0x14);
        }
        else {
          uVar36 = extraout_x1;
          if (iVar28 != 0x51) goto LAB_100b21f4;
          local_260 = &local_1e8;
          local_244 = 0.0;
          local_25c = (undefined8 *)&DAT_00000006;
          local_258 = 0x600005a;
          local_254 = 4.442542e-39;
          local_250 = fVar43;
          local_24c = fVar43;
          local_248 = fVar43;
          FUN_10143b10(&local_260,0x20);
        }
        uVar33 = local_17c & 0xffffffff;
        uVar36 = local_16c & 0xffffffff;
        uVar38 = local_16c >> 0x20;
      }
LAB_100b21f4:
      fVar43 = (float)((int)fVar43 + 1);
    } while ((uint)fVar43 < 2);
    if ((1 << (ulonglong)(local_12c._5_1_ & 0x1f) & local_174._4_4_) != 0) {
      FUN_10142420(&local_17c,&local_1e8,local_12c._5_1_,local_12c._5_1_,local_12c._5_1_);
    }
    uVar26 = local_174._4_4_;
    if ((1 << (ulonglong)(local_12c._6_1_ & 0x1f) & local_174._4_4_) != 0) {
      FUN_10142420(&local_17c,&local_1e8,local_12c._6_1_,local_12c._6_1_,local_12c._6_1_);
      uVar26 = local_174._4_4_;
    }
    if ((1 << (ulonglong)((byte)local_12c & 0x1f) & uVar26) != 0) {
      FUN_101424f8(&local_17c,&local_1e8,(byte)local_12c,(byte)local_12c,(uint)(byte)local_12c);
      uVar26 = local_174._4_4_;
    }
    if ((1 << (ulonglong)(local_12c._1_1_ & 0x1f) & uVar26) != 0) {
      FUN_101424f8(&local_17c,&local_1e8,local_12c._1_1_,local_12c._1_1_,(uint)local_12c._1_1_);
      uVar26 = local_174._4_4_;
    }
    if ((1 << (ulonglong)(local_12c._2_1_ & 0x1f) & uVar26) != 0) {
      FUN_101424f8(&local_17c,&local_1e8,local_12c._2_1_,local_12c._2_1_,(uint)local_12c._2_1_);
      uVar26 = local_174._4_4_;
    }
    if ((1 << (ulonglong)(local_12c._3_1_ & 0x1f) & uVar26) != 0) {
      FUN_101424f8(&local_17c,&local_1e8,local_12c._3_1_,local_12c._3_1_,(uint)local_12c._3_1_);
    }
    if ((float)(uint)local_14c._5_1_ != 0.0) {
      local_258 = 0x2000068;
      local_25c = (undefined8 *)0x2;
      local_260 = &local_1e8;
      local_254 = (float)(uint)local_14c._5_1_;
      FUN_10143b10(&local_260,0x10);
    }
    FUN_10143e78(&local_1e8,&local_1d0,local_98);
    iVar28 = local_1e8;
    FUN_10143a88(&local_a8,local_1e8,iStack_1e4 - local_1e8);
    FUN_10156270((uint)local_1d0);
    FUN_10156270(iVar28);
    local_1d0 = 0x4e475349;
    local_1c8 = 0x800000000;
    local_1dc = 1;
    local_1e0 = 0x210;
    local_1e8 = FUN_10156250(0x210);
    iStack_1e4 = local_1e8;
    FUN_10143a88(&local_1e8,&local_1d0,0x10);
    uVar26 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    do {
      uVar41 = 0xf;
      if (uVar26 == 0) {
        pcVar31 = s_SV_POSITION_10187688;
        uVar24 = 1;
      }
      else {
        uVar24 = 0;
        if (uVar26 == 1) {
          pcVar31 = s_TEXCOORD_10186488;
          uVar41 = 3;
        }
        else {
          pcVar31 = (char *)0x0;
        }
      }
      uVar25 = FUN_10143bc8(&local_80,pcVar31);
      local_1d0 = (ulonglong)uVar25;
      local_1c8 = CONCAT44(3,uVar24);
      local_1c0._0_5_ = CONCAT14(uVar41,uVar26);
      local_1c0 = (ulonglong)
                  CONCAT15(*(undefined1 *)((int)&uStack_11c + uVar26 + 7),(undefined5)local_1c0);
      FUN_10143a88(&local_1e8,&local_1d0,0x18);
      uVar26 = uVar26 + 1;
    } while (uVar26 < 2);
    FUN_10143ef8(&local_1e8,2,&local_80);
    iVar28 = local_1e8;
    FUN_10143a88(&local_e0,local_1e8,iStack_1e4 - local_1e8);
    FUN_10156270(iVar28);
    iVar28 = 0;
    *(int *)((int)local_e0 + 0x24) = local_e0._4_4_ - (int)local_e0;
    local_1d0 = 0x4e47534f;
    local_1c8 = 0x800000000;
    pcVar31 = (char *)((int)&local_114 + 1);
    iVar35 = 6;
    do {
      cVar22 = *pcVar31;
      iVar35 = iVar35 + -1;
      pcVar31 = pcVar31 + 1;
      if (cVar22 != '\0') {
        iVar28 = iVar28 + 1;
      }
    } while (iVar35 != 0);
    local_1e0 = 0x210;
    local_1dc = 1;
    local_1e8 = FUN_10156250(0x210);
    iStack_1e4 = local_1e8;
    FUN_10143a88(&local_1e8,&local_1d0,0x10);
    uVar26 = 0;
    do {
      if (*(char *)((int)&local_114 + uVar26 + 1) != '\0') {
        iVar35 = uVar26 * 8;
        local_1d0 = (ulonglong)CONCAT14((&DAT_101876b5)[iVar35],iVar28 * 0x18 + 8);
        local_1c8 = (ulonglong)(uint)(&DAT_101876b0)[uVar26 * 2] << 0x20;
        local_1c0._0_5_ = CONCAT14((&DAT_101876b4)[iVar35],(uint)(byte)(&DAT_101876b6)[iVar35]);
        local_1c0 = (ulonglong)CONCAT15(~(&DAT_101876b4)[iVar35],(undefined5)local_1c0) &
                    0xffff0fffffffffff;
        FUN_10143a88(&local_1e8,&local_1d0,0x18);
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 < 6);
    FUN_10143a88(&local_1e8,s_SV_TARGET_10194188,10);
    FUN_10143a88(&local_1e8,&DAT_101876e4,-(iStack_1e4 - local_1e8) & 3);
    iVar35 = local_1e8;
    *(int *)(local_1e8 + 8) = iVar28;
    *(int *)(local_1e8 + 4) = (iStack_1e4 - local_1e8) + -8;
    FUN_10143a88(&local_e0,local_1e8,iStack_1e4 - local_1e8);
    FUN_10156270(iVar35);
    *(int *)((int)local_e0 + 0x28) = local_e0._4_4_ - (int)local_e0;
    iVar28 = (int)local_a8;
    FUN_10143a88(&local_e0,(int)local_a8,local_a8._4_4_ - (int)local_a8);
    FUN_10143c38(&local_e0);
    FUN_10156270(iVar28);
    iVar29 = (int)local_e0;
    iVar35 = local_200;
    piVar4 = (int *)(local_200 + 0x1cfd0);
    iVar28 = local_e0._4_4_ - (int)local_e0;
    FUN_10142070(*local_94,(int)local_e0,iVar28);
    uVar24 = (*local_bc)();
    (*extraout_w11_01)(uVar24,iVar29,iVar28,0,&local_cc);
    uVar26 = FUN_100b8368(piVar4,local_b0);
    iVar28 = local_200;
    piVar5 = (int *)(iVar35 + 0x1cfd4);
    if ((uVar26 == *local_e8) ||
       (plVar7 = (longlong *)(*piVar5 + uVar26 * 0x10), *plVar7 != extraout_x1_00)) {
      puVar46 = (uint *)(local_200 + 0x1cfdc);
      uVar25 = *puVar46;
      if (uVar25 == *local_e8) {
        iVar35 = 0x10;
        if (uVar25 != 0) {
          iVar35 = uVar25 << 1;
        }
        iVar27 = 0x100;
        if (uVar25 != 0) {
          iVar27 = uVar25 << 5;
        }
        iVar27 = FUN_10156250(iVar27);
        if (iVar27 != 0) {
          uVar25 = 0;
          if (*local_e8 != 0) {
            do {
              puVar8 = (undefined8 *)(*(int *)(iVar28 + 0x1cfd4) + uVar25 * 0x10);
              puVar9 = (undefined8 *)(iVar27 + uVar25 * 0x10);
              uVar25 = uVar25 + 1;
              uVar32 = *puVar8;
              puVar9[1] = puVar8[1];
              *puVar9 = uVar32;
            } while (uVar25 < *(uint *)(iVar28 + 0x1cfd8));
          }
          FUN_10156270(*piVar4);
          *piVar4 = iVar27;
          *(int *)(local_200 + 0x1cfd4) = iVar27;
          *(int *)(local_200 + 0x1cfdc) = iVar35;
        }
      }
      uVar25 = *(uint *)(local_200 + 0x1cfd8);
      if (*puVar46 != uVar25) {
        for (; uVar26 < uVar25; uVar25 = uVar25 - 1) {
          puVar8 = (undefined8 *)(*piVar5 + uVar25 * 0x10);
          puVar8[1] = puVar8[-1];
          *puVar8 = puVar8[-2];
        }
        *local_e8 = *local_e8 + 1;
        *(uint *)(*piVar5 + uVar26 * 0x10 + 8) = local_c8;
        *(undefined4 *)(*piVar5 + uVar26 * 0x10 + 0xc) = local_cc;
        *(ulonglong *)(*piVar5 + uVar26 * 0x10) = local_b0;
      }
    }
    else {
      *(undefined4 *)((int)plVar7 + 0xc) = local_cc;
    }
    FUN_10156270(iVar29);
    uVar24 = local_cc;
  }
  else {
    uVar24 = *(undefined4 *)(local_200 + uVar26 * 4 + 0x1cf28);
  }
LAB_100b2854:
  local_e0 = 0;
  local_d8 = 0;
  if ((int)local_c8 < 0) {
    uVar38 = FUN_100df4e0(local_c8);
    uVar36 = uVar38 & 0xffffffff;
    if ((uVar38 & 0x3c) != 0) {
      FUN_100b7b40(local_200,&local_e0,(int)&local_e0 + 4,&local_d8,(int)&local_d8 + 4,local_c0);
      uVar36 = extraout_x10;
    }
    uVar25 = (uint)uVar36;
    bVar21 = (uVar36 & 1) != 0;
    if (bVar21) {
      local_1d0 = CONCAT44(local_1d0._4_4_,local_190[0x10]);
    }
    uVar26 = (uint)bVar21;
    if ((uVar25 >> 1 & 1) != 0) {
      uVar26 = bVar21 + 1;
      *(float *)((int)&local_1d0 + (uint)bVar21 * 4) = local_190[0x11];
    }
    if ((uVar25 >> 2 & 1) != 0) {
      iVar28 = uVar26 * 4;
      uVar26 = uVar26 + 1;
      *(int *)((int)&local_1d0 + iVar28) = (int)local_e0;
    }
    if ((uVar25 >> 3 & 1) != 0) {
      iVar28 = uVar26 * 4;
      uVar26 = uVar26 + 1;
      *(int *)((int)&local_1d0 + iVar28) = local_e0._4_4_;
    }
    if ((uVar25 >> 4 & 1) != 0) {
      iVar28 = uVar26 * 4;
      uVar26 = uVar26 + 1;
      *(undefined4 *)((int)&local_1d0 + iVar28) = (undefined4)local_d8;
    }
    if ((uVar25 >> 5 & 1) != 0) {
      iVar28 = uVar26 * 4;
      uVar26 = uVar26 + 1;
      *(undefined4 *)((int)&local_1d0 + iVar28) = local_d8._4_4_;
    }
    if ((uVar25 >> 7 & 1) != 0) {
      iVar28 = uVar26 * 4;
      uVar26 = uVar26 + 1;
      *(undefined4 *)((int)&local_1d0 + iVar28) = *(undefined4 *)(local_200 + 0x1d104);
    }
    pfVar40 = local_190 + 0x10;
    pfVar39 = local_190 + 0x11;
    if (uVar26 == 0) goto LAB_100b2a3c;
  }
  else {
    uVar36 = FUN_100b7b40(local_200,&local_1d0,(int)&local_1d0 + 4,&local_1c8,(int)&local_1c8 + 4,
                          local_c0);
    if ((uVar36 & 1) == 0) {
      local_1d0 = 0;
      local_1c8 = 0;
    }
    if (local_b8 == 0) {
      uVar30 = *(undefined4 *)(local_200 + 0x1d104);
    }
    else {
      uVar30 = 0;
    }
    uVar26 = 7;
    pfVar40 = local_190 + 0x10;
    pfVar39 = local_190 + 0x11;
    local_1c0 = CONCAT44(*pfVar40,uVar30);
    local_1b8 = CONCAT44(local_1b8._4_4_,*pfVar39);
  }
  local_a8 = 0;
  local_a0 = 0;
  puVar6 = (undefined4 *)(local_200 + 0x34);
  puVar3 = (undefined4 *)(local_200 + 0x1cf20);
  FUN_1012a2c0(*puVar3,*puVar6,4,&local_a8,0);
  if (uVar26 < 0x10) {
    FUN_10156570((int)&local_1d0 + uVar26 * 4,0,uVar26 * -4 + 0x40);
  }
  FUN_10129e80(*puVar3,*puVar6,0,0x10,&local_1d0);
LAB_100b2a3c:
  uVar36 = 0;
  *pfVar39 = 0.0;
  *pfVar40 = 0.0;
  piVar4 = (int *)(local_200 + 0x34);
  iVar28 = FUN_100e0a90(local_200,local_b8,0,0);
  piVar5 = (int *)(iVar28 + 0x1cf20);
  FUN_10128c18(*piVar5,*piVar4,0x1018a450,uVar36 & 0xffffffff,0xffffffff,0);
  puVar12 = &DAT_1018a5f0;
  if (local_190[0xc] == 0.0) {
    puVar12 = &DAT_1018a558;
  }
  FUN_10129498(*piVar5,*piVar4,puVar12,0);
  FUN_10129770(*piVar5,*piVar4,&DAT_1018a5c8);
  iVar35 = *piVar5 + *piVar4 * 0x1510;
  iVar28 = iVar35 + 0x8ac;
  puVar12 = &DAT_1018a410;
  if (local_b4 == 0) {
    puVar12 = &DAT_1018a590;
  }
  iVar29 = FUN_1012b0d0(iVar28,puVar12);
  piVar4 = (int *)(iVar35 + 0x594);
  if (*piVar4 != iVar29) {
    FUN_1012b508(iVar28,*piVar4);
    *piVar4 = iVar29;
    uVar30 = (*local_bc)();
    (*extraout_w11_02)(uVar30,0,1,piVar4);
  }
  FUN_100af770(local_200,local_190,uVar24);
  return;
}

