/*
 * FUN_1801702a8 at 1801702a8
 * undefined FUN_1801702a8(void)
 * Address ranges: 1801702a8-180173caf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1801702a8(undefined8 param_1,longlong param_2,undefined8 param_3,int param_4,uint param_5,
                  uint param_6,byte param_7,uint param_8,short param_9,ushort param_10,
                  ushort param_11,ushort param_12)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulonglong *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  byte bVar20;
  uint uVar21;
  undefined4 uVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  byte bVar27;
  uint uVar28;
  float fVar29;
  uint local_270 [2];
  uint local_268;
  uint local_260;
  uint local_258;
  uint local_250;
  uint local_248;
  uint local_240;
  undefined8 local_238;
  uint local_230;
  uint local_228;
  uint local_220;
  uint local_218;
  uint local_210;
  undefined8 local_208;
  uint local_200;
  uint local_1f8;
  undefined4 local_1f0;
  uint local_1e8;
  uint local_1e0;
  undefined8 local_1d8;
  uint local_1bc;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  undefined8 local_170;
  ulonglong uStack_168;
  uint local_160;
  undefined4 uStack_15c;
  uint local_158;
  uint uStack_154;
  uint local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  uint local_130;
  uint local_120;
  byte local_11c;
  uint local_110;
  undefined4 uStack_10c;
  uint local_108;
  uint uStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  ulonglong local_f0;
  ulonglong uStack_e8;
  undefined8 local_e0;
  ulonglong uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  uint local_c0;
  ulonglong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  
  local_184 = param_6;
  local_c0 = param_8 & 0xffff;
  uVar6 = FUN_18020ba90(0xe4,param_7);
  bVar20 = (&DAT_180225288)[param_5];
  FUN_18016fe40(param_1,&local_120,param_2,param_3,param_8 & 0xffff);
  if ((bVar20 & 1) == 0) {
    puVar11 = &local_e0;
    local_e0 = (ulonglong)local_e0._5_3_ << 0x28;
    uStack_c8 = 0xffffffffffffffff;
    local_d0 = 0xffffffffffffffff;
  }
  else {
    puVar11 = (ulonglong *)
              FUN_18016ff30(param_1,&local_e0,param_2,param_3,param_4,local_184,param_11,0);
  }
  uStack_98 = puVar11[1];
  local_a0 = *puVar11;
  uStack_e8 = puVar11[3];
  local_f0 = puVar11[2];
  uStack_d8 = puVar11[1];
  local_e0 = *puVar11;
  if ((bVar20 >> 1 & 1) == 0) {
    local_1b0._0_4_ = 0;
    puVar12 = (uint *)&local_1b0;
    local_1b0._4_4_ = local_1b0._4_4_ & 0xffffff00;
    uStack_198 = 0xffffffffffffffff;
    local_1a0 = 0xffffffffffffffff;
  }
  else {
    puVar12 = (uint *)FUN_18016ff30(param_1,&local_1b0,param_2,param_3,param_4,local_184,param_12,0)
    ;
  }
  uStack_138 = *(undefined8 *)(puVar12 + 2);
  local_140 = *(undefined8 *)puVar12;
  uStack_f8 = *(undefined8 *)(puVar12 + 6);
  local_100 = *(undefined8 *)(puVar12 + 4);
  if ((bVar20 >> 2 & 1) == 0) {
    local_1b0._0_4_ = 0;
    puVar11 = &local_1b0;
    local_1b0._4_4_ = local_1b0._4_4_ & 0xffffff00;
    uStack_198 = 0xffffffffffffffff;
    local_1a0 = 0xffffffffffffffff;
  }
  else {
    puVar11 = (ulonglong *)
              FUN_18016ff30(param_1,&local_1b0,param_2,param_3,param_4,local_184,param_10,0);
  }
  uStack_78 = puVar11[1];
  local_80 = *puVar11;
  uStack_a8 = puVar11[3];
  local_b0 = puVar11[2];
  uVar18 = (uint)param_7;
  uVar10 = (uint)uStack_e8;
  uVar24 = (uint)(uStack_e8 >> 0x20);
  uVar21 = (uint)local_f0;
  uVar9 = (undefined4)(local_f0 >> 0x20);
  bVar20 = (byte)(local_a0 >> 0x20);
  uVar16 = (uint)local_a0;
  if (0x19 < param_5 - 1) {
switchD_180170478_caseD_1:
    local_238 = 0;
    local_260 = (uint)bVar20;
    local_270[0] = uVar18;
    local_268 = uVar16;
    local_258 = uVar21;
    local_250 = uVar9;
    local_248 = uVar10;
    local_240 = uVar24;
    FUN_18020d408(param_2,param_3,0x2036,local_120,local_270,0x40);
    return;
  }
  fVar26 = 1.0;
  uVar3 = param_10 >> 9;
  uVar1 = (uint)uVar3;
  local_18c = param_11 >> 9 & 1;
  local_178 = param_12 >> 9 & 1;
  local_190 = local_178 << 1 | local_18c;
  uVar17 = (uint)param_7;
  bVar23 = (byte)((ulonglong)local_140 >> 0x20);
  uVar2 = (uint)uStack_f8;
  uVar28 = (uint)((ulonglong)uStack_f8 >> 0x20);
  uVar25 = (uint)local_100;
  uVar8 = (undefined4)((ulonglong)local_100 >> 0x20);
  local_188 = local_190;
  switch(param_5) {
  case 1:
  case 0x11:
    goto switchD_180170478_caseD_1;
  case 2:
    if ((param_11 >> 9 & 1) == 0) {
      local_238 = 0;
      local_260 = (uint)bVar20;
      local_270[0] = uVar18;
      local_268 = uVar16;
      local_258 = uVar21;
      local_250 = uVar9;
      local_248 = uVar10;
      local_240 = uVar24;
      FUN_18020d408(param_2,param_3,0x2036,local_120,local_270,0x40);
    }
    else {
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      local_208 = 0;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_258 = (uint)local_f0;
      local_230 = local_1b0._4_4_ & 0xff;
      local_268 = (uint)local_a0;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_238 = CONCAT44(local_238._4_4_,(uint)local_1b0);
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_248 = (uint)uStack_e8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    break;
  case 4:
  case 5:
  case 6:
    uVar18 = (uint)param_7;
    local_1bc = param_5;
    if (local_190 == 0) {
      local_208 = 0;
      uVar7 = 0x2038;
      if (param_5 != 4) {
        uVar7 = 0x38;
      }
      local_238 = CONCAT44(local_238._4_4_,(uint)local_140);
      local_230 = (uint)bVar23;
      local_260 = (uint)bVar20;
      local_270[0] = uVar18;
      local_268 = uVar16;
      local_258 = uVar21;
      local_250 = uVar9;
      local_248 = uVar10;
      local_240 = uVar24;
      local_228 = uVar25;
      local_220 = uVar8;
      local_218 = uVar2;
      local_210 = uVar28;
      FUN_18020d408(param_2,param_3,uVar7,local_120,local_270,0x70);
    }
    else if (local_190 == 1) {
      local_1d8 = 0;
      uVar7 = 0x2032;
      if (param_5 != 4) {
        uVar7 = 0x32;
      }
      local_208 = CONCAT44(local_208._4_4_,(uint)local_140);
      local_238 = CONCAT44(local_238._4_4_,(uint)local_140);
      local_230 = (uint)bVar23;
      local_260 = (uint)bVar20;
      local_270[0] = uVar18;
      local_268 = uVar16;
      local_258 = uVar21;
      local_250 = uVar9;
      local_248 = uVar10;
      local_240 = uVar24;
      local_228 = uVar25;
      local_220 = uVar8;
      local_218 = uVar2;
      local_210 = uVar28;
      local_200 = local_230;
      local_1f8 = uVar25;
      local_1f0 = uVar8;
      local_1e8 = uVar2;
      local_1e0 = uVar28;
      FUN_18020d408(param_2,param_3,uVar7,local_120,local_270,0xa0);
    }
    else if (local_190 == 2) {
      local_1d8 = 0;
      local_208 = CONCAT44(local_208._4_4_,uVar16);
      local_238 = CONCAT44(local_238._4_4_,uVar16);
      uVar7 = 0x2032;
      if (param_5 != 4) {
        uVar7 = 0x32;
      }
      local_230 = (uint)bVar20;
      local_260 = (uint)bVar23;
      local_268 = (uint)local_140;
      local_270[0] = uVar18;
      local_258 = uVar25;
      local_250 = uVar8;
      local_248 = uVar2;
      local_240 = uVar28;
      local_228 = uVar21;
      local_220 = uVar9;
      local_218 = uVar10;
      local_210 = uVar24;
      local_200 = local_230;
      local_1f8 = uVar21;
      local_1f0 = uVar9;
      local_1e8 = uVar10;
      local_1e0 = uVar24;
      FUN_18020d408(param_2,param_3,uVar7,local_120,local_270,0xa0);
    }
    else if (local_190 == 3) {
      uVar10 = FUN_18020bf88(param_2,4,0);
      local_1d8 = 0;
      local_208 = CONCAT44(local_208._4_4_,(int)local_140);
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_184 = (uint)local_a0;
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_228 = (uint)local_100;
      local_218 = (uint)uStack_f8;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_268 = local_184 ^ 0x80000000;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_238 = CONCAT44(local_238._4_4_,(int)local_140) ^ 0x80000000;
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_258 = (uint)local_f0;
      uVar9 = (undefined4)uStack_e8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      local_248 = uVar9;
      local_200 = local_230;
      local_1f8 = local_228;
      local_1f0 = local_220;
      local_1e8 = local_218;
      local_1e0 = local_210;
      local_18c = local_260;
      local_188 = local_250;
      local_178 = local_240;
      FUN_18020d408(param_2,param_3,0x32,uVar10,local_270,0xa0);
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_210 = local_178;
      local_228 = (undefined4)local_f0;
      local_250 = 0xffffffff;
      local_258 = 0xffffffff;
      local_220 = local_188;
      local_230 = local_18c;
      local_238._0_4_ = local_184;
      local_270[0] = uVar17;
      local_268 = uVar10;
      local_260 = uVar6 & 0xff;
      local_218 = uVar9;
      FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
      if (param_5 - 5 < 2) {
        uVar9 = 0x40000000;
        if (param_5 != 5) {
          uVar9 = 0x40800000;
        }
        FUN_180170230(param_1,&local_1b0,param_2,uVar9,param_7);
        local_1d8 = 0;
        local_240 = 0xffffffff;
        local_248 = 0xffffffff;
        local_1e0 = uStack_198._4_4_;
        local_1e8 = (uint)uStack_198;
        local_1f0 = local_1a0._4_4_;
        local_1f8 = (uint)local_1a0;
        local_230 = local_1b0._4_4_ & 0xff;
        local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
        local_210 = uStack_198._4_4_;
        local_218 = (uint)uStack_198;
        local_220 = local_1a0._4_4_;
        local_228 = (uint)local_1a0;
        local_238 = CONCAT44(local_238._4_4_,(uint)local_1b0);
        local_250 = 0xffffffff;
        local_258 = 0xffffffff;
        local_260 = uVar6 & 0xff;
        local_270[0] = uVar17;
        local_268 = uVar10;
        local_200 = local_230;
        FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
      }
      else {
        FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
        local_208 = 0;
        local_240 = 0xffffffff;
        local_248 = 0xffffffff;
        local_218 = (uint)uStack_198;
        local_210 = uStack_198._4_4_;
        local_230 = local_1b0._4_4_ & 0xff;
        local_250 = 0xffffffff;
        local_258 = 0xffffffff;
        local_228 = (uint)local_1a0;
        local_220 = local_1a0._4_4_;
        local_238 = CONCAT44(local_238._4_4_,(uint)local_1b0);
        local_270[0] = uVar17;
        local_268 = uVar10;
        local_260 = uVar6 & 0xff;
        FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
      }
      local_1bc = 0xffffffff;
    }
    local_11c = FUN_18016fcc8(param_1,param_2,local_c0);
    if (local_1bc == 5) {
      local_208 = 0;
      local_260 = (uint)local_11c;
      local_210 = uStack_104;
      local_218 = local_108;
      local_220 = uStack_10c;
      local_228 = local_110;
      local_238 = CONCAT44(local_238._4_4_,local_120);
      local_240 = uStack_104;
      local_248 = local_108;
      local_250 = uStack_10c;
      local_258 = local_110;
      local_268 = local_120;
      local_270[0] = uVar17;
      local_230 = local_260;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    else if (local_1bc == 6) {
      FUN_180170230(param_1,&local_1b0,param_2,0x40800000,param_7);
      local_208 = 0;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_230 = local_1b0._4_4_ & 0xff;
      local_260 = (uint)local_11c;
      local_268 = local_120;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_1b0);
      local_240 = uStack_104;
      local_248 = local_108;
      local_250 = uStack_10c;
      local_258 = local_110;
      local_270[0] = uVar17;
      FUN_18020d408(param_2,param_3,0x2038,local_120,local_270,0x70);
    }
    break;
  case 7:
  case 8:
  case 9:
    fVar29 = fVar26;
    if ((param_12 & 0x200) == 0) {
      fVar29 = 0.0;
    }
    if ((param_11 & 0x200) == 0) {
      fVar26 = 0.0;
    }
    fVar29 = fVar29 + fVar26;
    if (param_5 == 8) {
      fVar29 = fVar29 - 0.5;
LAB_180170b90:
      if (ABS(fVar29) <= 0.01 && param_5 != 9) goto LAB_180170bb0;
LAB_180170ba8:
      uVar19 = 0;
    }
    else {
      if (param_5 == 9) {
        fVar29 = (fVar29 + fVar29) - 1.0;
        goto LAB_180170ba8;
      }
      if (param_5 == 7) goto LAB_180170b90;
LAB_180170bb0:
      uVar19 = 0x2000;
    }
    local_11c = FUN_18016fcc8(param_1,param_2,local_c0);
    local_208 = 0;
    local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
    local_228 = (uint)local_100;
    local_268 = (uint)local_a0;
    local_258 = (uint)local_f0;
    local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
    local_240 = (uint)(uStack_e8 >> 0x20);
    local_218 = (uint)uStack_f8;
    local_260 = (uint)(byte)(local_a0 >> 0x20);
    local_248 = (uint)uStack_e8;
    local_220 = (uint)((ulonglong)local_100 >> 0x20);
    local_250 = (uint)(local_f0 >> 0x20);
    local_270[0] = uVar17;
    local_238._0_4_ = (int)local_140;
    FUN_18020d408(param_2,param_3,uVar19,local_120,local_270,0x70);
    if (param_5 - 7 < 2) {
      if (0.01 < ABS(fVar29)) {
        FUN_180170230(param_1,&local_1b0,param_2,fVar29,param_7);
        local_208 = 0;
        local_218 = (uint)uStack_198;
        local_210 = uStack_198._4_4_;
        local_230 = local_1b0._4_4_ & 0xff;
        local_260 = (uint)local_11c;
        local_268 = local_120;
        local_228 = (uint)local_1a0;
        local_220 = local_1a0._4_4_;
        local_238 = CONCAT44(local_238._4_4_,(uint)local_1b0);
        local_240 = uStack_104;
        local_248 = local_108;
        local_250 = uStack_10c;
        local_258 = local_110;
        local_270[0] = uVar18;
        FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
      }
    }
    else if (param_5 == 9) {
      FUN_180170230(param_1,&local_1b0,param_2,fVar29,param_7);
      FUN_180170230(param_1,&local_170,param_2,0x40000000,param_7);
      local_1d8 = 0;
      local_1e8 = (uint)uStack_198;
      local_1e0 = uStack_198._4_4_;
      local_200 = local_1b0._4_4_ & 0xff;
      local_230 = (uint)local_170._4_1_;
      local_260 = (uint)local_11c;
      local_1f8 = (uint)local_1a0;
      local_1f0 = local_1a0._4_4_;
      local_268 = local_120;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
      local_218 = local_158;
      local_210 = uStack_154;
      local_228 = local_160;
      local_220 = uStack_15c;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_170);
      local_240 = uStack_104;
      local_248 = local_108;
      local_250 = uStack_10c;
      local_258 = local_110;
      local_270[0] = uVar17;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    }
    break;
  case 10:
    fVar29 = -1.0;
    local_208 = 0;
    if ((param_12 & 0x200) == 0) {
      fVar29 = 0.0;
    }
    if ((param_11 & 0x200) == 0) {
      fVar26 = 0.0;
    }
    fVar4 = ABS(fVar29 + fVar26);
    local_230 = (uint)bVar23;
    local_238 = CONCAT44(local_238._4_4_,(uint)local_140) ^ 0x80000000;
    local_260 = (uint)bVar20;
    uVar7 = 0;
    if (fVar4 <= 0.01) {
      uVar7 = 0x2000;
    }
    local_270[0] = uVar18;
    local_268 = uVar16;
    local_258 = uVar21;
    local_250 = uVar9;
    local_248 = uVar10;
    local_240 = uVar24;
    local_228 = uVar25;
    local_220 = uVar8;
    local_218 = uVar2;
    local_210 = uVar28;
    FUN_18020d408(param_2,param_3,uVar7,local_120,local_270,0x70);
    if (0.01 < fVar4) {
      FUN_180170230(param_1,&local_1b0,param_2,fVar29 + fVar26,param_7);
      local_208 = 0;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_230 = local_1b0._4_4_ & 0xff;
      local_260 = (uint)local_11c;
      local_268 = local_120;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_1b0);
      local_240 = uStack_104;
      local_248 = local_108;
      local_250 = uStack_10c;
      local_258 = local_110;
      local_270[0] = uVar17;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    break;
  case 0xb:
    if (local_190 - 1 < 2) {
      FUN_180170230(param_1,&local_1b0,param_2,0xbf800000,param_7);
      uVar7 = FUN_18020bf88(param_2,4,0);
      local_1d8 = 0;
      local_1e8 = (uint)uStack_198;
      local_1e0 = uStack_198._4_4_;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_228 = (uint)local_100;
      local_17c = (uint)local_140;
      uVar9 = (undefined4)local_a0;
      local_238._0_4_ = (uint)local_140;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_1f8 = (uint)local_1a0;
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_1f0 = local_1a0._4_4_;
      local_200 = local_1b0._4_4_ & 0xff;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_248 = (uint)uStack_e8;
      uVar22 = (undefined4)local_f0;
      uVar8 = (undefined4)uStack_f8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar17;
      local_268 = uVar9;
      local_258 = uVar22;
      local_218 = uVar8;
      local_18c = local_210;
      local_188 = local_250;
      local_184 = local_220;
      local_180 = local_230;
      local_178 = local_240;
      local_150 = local_260;
      local_130 = local_228;
      local_c0 = local_248;
      FUN_18020d408(param_2,param_3,0x32,uVar7,local_270,0xa0);
      bVar5 = local_190 != 1;
      puVar12 = &local_188;
      local_248 = local_c0;
      local_240 = local_178;
      if (bVar5) {
        puVar12 = &local_184;
        local_248 = uVar8;
        local_240 = local_18c;
      }
      local_250 = *puVar12;
      local_258 = uVar22;
      if (bVar5) {
        local_258 = local_130;
      }
      local_208 = 0;
      local_210 = 0xffffffff;
      local_218 = 0xffffffff;
      local_220 = 0xffffffff;
      local_228 = 0xffffffff;
      local_260 = local_150;
      if (bVar5) {
        local_260 = local_180;
      }
      local_230 = uVar6 & 0xff;
      local_238 = CONCAT44(local_238._4_4_,uVar7) ^ 0x80000000;
      local_268 = uVar9;
      if (bVar5) {
        local_268 = local_17c;
      }
      local_270[0] = uVar17;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    else if (local_190 == 0) {
      uVar9 = FUN_18020bf88(param_2,4,0);
      FUN_18016cc88(&local_1b0,uVar9,uVar6,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      local_208 = 0;
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_228 = (uint)local_100;
      uVar6 = (uint)local_a0;
      local_238._0_4_ = (uint)local_140;
      local_218 = (uint)uStack_f8;
      uVar10 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_240 = (uint)(uStack_e8 >> 0x20);
      uVar9 = (undefined4)uStack_e8;
      local_258 = (uint)local_f0;
      uVar8 = (undefined4)(local_f0 >> 0x20);
      uVar16 = (uint)(byte)(local_a0 >> 0x20);
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar17;
      local_268 = uVar6;
      local_260 = uVar16;
      local_250 = uVar8;
      local_248 = uVar9;
      local_230 = uVar10;
      local_18c = local_218;
      local_188 = local_240;
      local_178 = local_210;
      local_c0 = local_220;
      FUN_18020d408(param_2,param_3,0,(uint)local_1b0,local_270,0x70);
      local_268 = uVar6 ^ 0x80000000;
      local_1d8 = 0;
      local_1e0 = uStack_198._4_4_;
      local_1e8 = (uint)uStack_198;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_140);
      local_200 = local_1b0._4_4_ & 0xff;
      local_228 = (uint)local_100;
      local_1f0 = local_1a0._4_4_;
      local_1f8 = (uint)local_1a0;
      local_210 = local_178;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
      local_218 = local_18c;
      local_220 = local_c0;
      local_240 = local_188;
      local_258 = (undefined4)local_f0;
      local_270[0] = uVar18;
      local_260 = uVar16;
      local_250 = uVar8;
      local_248 = uVar9;
      local_230 = uVar10;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    }
    else if (local_190 == 3) {
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      local_1d8 = 0;
      local_228 = (uint)local_100;
      local_268 = (uint)local_a0 ^ 0x80000000;
      local_200 = local_1b0._4_4_ & 0xff;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_140);
      local_1e8 = (uint)uStack_198;
      local_1e0 = uStack_198._4_4_;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_258 = (uint)local_f0;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_1f8 = (uint)local_1a0;
      local_1f0 = local_1a0._4_4_;
      local_248 = (uint)uStack_e8;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_250 = (uint)(local_f0 >> 0x20);
      local_218 = (uint)uStack_f8;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    }
    break;
  default:
    uVar10 = FUN_18020bf88(param_2,4,1);
    FUN_18016ff30(param_1,&local_170,param_2,param_3,param_4,local_184,param_10,0);
    if (local_190 == 0) {
      local_208 = 0;
      local_150 = (uint)local_140;
      local_268 = (uint)local_a0;
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_228 = (uint)local_100;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      uVar16 = (uint)uStack_f8;
      uVar9 = (undefined4)((ulonglong)local_100 >> 0x20);
      local_238 = CONCAT44(local_238._4_4_,local_150) ^ 0x80000000;
      local_258 = (uint)local_f0;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_248 = (uint)uStack_e8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      local_220 = uVar9;
      local_218 = uVar16;
      local_180 = local_230;
      local_17c = local_210;
      FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
      local_1d8 = 0;
      local_200 = local_180;
      local_208 = CONCAT44(local_208._4_4_,local_150);
      local_1e0 = local_17c;
      local_1f8 = (uint)local_100;
      local_218 = local_158;
      local_210 = uStack_154;
      local_230 = (uint)local_170._4_1_;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_228 = local_160;
      local_220 = uStack_15c;
      local_250 = 0xffffffff;
      local_258 = 0xffffffff;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_170);
      local_260 = uVar6 & 0xff;
      local_270[0] = uVar18;
      local_268 = uVar10;
      local_1f0 = uVar9;
      local_1e8 = uVar16;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    }
    else if (local_190 == 1) {
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      local_208 = 0;
      local_130 = (uint)local_140;
      local_268 = (uint)local_a0;
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_228 = (uint)local_100;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      uVar9 = (undefined4)((ulonglong)local_100 >> 0x20);
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_238 = CONCAT44(local_238._4_4_,local_130) ^ 0x80000000;
      local_258 = (uint)local_f0;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_218 = (uint)uStack_f8;
      local_248 = (uint)uStack_e8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar17;
      local_220 = uVar9;
      local_180 = local_218;
      local_17c = local_210;
      local_150 = local_230;
      FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_230 = local_1b0._4_4_ & 0xff;
      local_250 = 0xffffffff;
      local_258 = 0xffffffff;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_238._0_4_ = (uint)local_1b0;
      local_270[0] = uVar17;
      local_268 = uVar10;
      local_260 = uVar6 & 0xff;
      FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
      local_1d8 = 0;
      local_1e0 = local_17c;
      local_1f8 = (uint)local_100;
      local_200 = local_150;
      local_1e8 = local_180;
      local_230 = (uint)local_170._4_1_;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_208 = CONCAT44(local_208._4_4_,local_130);
      local_258 = 0xffffffff;
      local_218 = local_158;
      local_210 = uStack_154;
      local_228 = local_160;
      local_220 = uStack_15c;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_170);
      local_270[0] = uVar17;
      local_268 = uVar10;
      local_260 = uVar6 & 0xff;
      local_1f0 = uVar9;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    }
    else if (local_190 == 2) {
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      uVar9 = FUN_18020bf88(param_2,4,0);
      local_208 = 0;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_258 = (uint)local_100;
      local_230 = local_1b0._4_4_ & 0xff;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_268 = (uint)local_140;
      local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_238._0_4_ = (uint)local_1b0;
      local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_248 = (uint)uStack_f8;
      local_250 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar17;
      FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
      local_208 = 0;
      local_210 = 0xffffffff;
      local_218 = 0xffffffff;
      local_238._0_4_ = uVar10 ^ 0x80000000;
      local_220 = 0xffffffff;
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_228 = 0xffffffff;
      local_258 = (uint)local_f0;
      local_268 = (uint)local_a0;
      local_248 = (uint)uStack_e8;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar17;
      local_230 = uVar6 & 0xff;
      FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      local_1d8 = 0;
      local_1e0 = 0xffffffff;
      local_1e8 = 0xffffffff;
      local_1f0 = 0xffffffff;
      local_1f8 = 0xffffffff;
      local_208 = CONCAT44(local_208._4_4_,uVar10);
      local_210 = 0xffffffff;
      local_218 = 0xffffffff;
      local_220 = 0xffffffff;
      local_248 = local_158;
      local_240 = uStack_154;
      local_228 = 0xffffffff;
      local_230 = uVar6 & 0xff;
      local_238 = CONCAT44(local_238._4_4_,uVar9);
      local_258 = local_160;
      local_250 = uStack_15c;
      local_260 = (uint)local_170._4_1_;
      local_268 = (uint)local_170;
      local_270[0] = uVar17;
      local_200 = uVar6 & 0xff;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    }
    else if (local_190 == 3) {
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      local_208 = 0;
      local_130 = (uint)local_140;
      local_268 = (uint)local_a0;
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_228 = (uint)local_100;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      uVar9 = (undefined4)((ulonglong)local_100 >> 0x20);
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_238 = CONCAT44(local_238._4_4_,local_130) ^ 0x80000000;
      local_258 = (uint)local_f0;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_218 = (uint)uStack_f8;
      local_248 = (uint)uStack_e8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar17;
      local_220 = uVar9;
      local_180 = local_218;
      local_17c = local_210;
      local_150 = local_230;
      FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
      local_1d8 = 0;
      local_210 = 0xffffffff;
      local_200 = local_150;
      local_208 = CONCAT44(local_208._4_4_,local_130);
      local_1e0 = local_17c;
      local_218 = 0xffffffff;
      local_1f8 = (uint)local_100;
      local_248 = local_158;
      local_240 = uStack_154;
      local_1e8 = local_180;
      local_220 = 0xffffffff;
      local_228 = 0xffffffff;
      local_258 = local_160;
      local_250 = uStack_15c;
      local_268 = (uint)local_170;
      local_260 = (uint)local_170._4_1_;
      local_270[0] = uVar17;
      local_230 = uVar6 & 0xff;
      local_1f0 = uVar9;
      local_238._0_4_ = uVar10;
      FUN_18020d408(param_2,param_3,0x32,uVar10,local_270,0xa0);
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_230 = local_1b0._4_4_ & 0xff;
      local_250 = 0xffffffff;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_258 = 0xffffffff;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_1b0);
      local_270[0] = uVar17;
      local_268 = uVar10;
      local_260 = uVar6 & 0xff;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    uVar15 = (ulonglong)uVar10;
    goto LAB_180173a40;
  case 0xf:
    if (local_190 < 2) {
      uVar9 = FUN_18020bf88(param_2,4,0);
      FUN_18016ff30(param_1,&local_1b0,param_2,param_3,param_4,local_184,param_10,0);
      local_1d8 = 0;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_228 = (uint)local_100;
      local_238._0_4_ = (uint)local_140;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_238);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_218 = (uint)uStack_f8;
      local_260 = local_1b0._4_4_ & 0xff;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_248 = (uint)uStack_198;
      local_240 = uStack_198._4_4_;
      local_258 = (uint)local_1a0;
      local_250 = local_1a0._4_4_;
      local_268 = (uint)local_1b0;
      local_270[0] = uVar18;
      local_200 = local_230;
      local_1f8 = local_228;
      local_1f0 = local_220;
      local_1e8 = local_218;
      local_1e0 = local_210;
      FUN_18020d408(param_2,param_3,0x32,uVar9,local_270,0xa0);
      if (local_190 == 1) {
        FUN_180170230(param_1,&local_170,param_2,0x3f800000,param_7);
        local_208 = 0;
        local_240 = 0xffffffff;
        local_248 = 0xffffffff;
        local_218 = local_158;
        local_210 = uStack_154;
        local_230 = (uint)local_170._4_1_;
        local_250 = 0xffffffff;
        local_258 = 0xffffffff;
        local_228 = local_160;
        local_220 = uStack_15c;
        local_260 = uVar6 & 0xff;
        local_238._0_4_ = (uint)local_170;
        local_270[0] = uVar18;
        local_268 = uVar9;
        FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      }
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_210 = (uint)(uStack_e8 >> 0x20);
      local_228 = (uint)local_f0;
      local_238 = CONCAT44(local_238._4_4_,(int)local_a0);
      local_258 = 0xffffffff;
      local_260 = uVar6 & 0xff;
      local_218 = (uint)uStack_e8;
      local_230 = (uint)(byte)(local_a0 >> 0x20);
      local_220 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      local_268 = uVar9;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    else if (local_190 - 2 < 2) {
      uVar9 = FUN_18020bf88(param_2,4,0);
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      FUN_18016ff30(param_1,&local_170,param_2,param_3,param_4,local_184,param_10,0);
      local_208 = 0;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_258 = (uint)local_100;
      local_230 = local_1b0._4_4_ & 0xff;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_268 = (uint)local_140;
      local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_238._0_4_ = (uint)local_1b0;
      local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_248 = (uint)uStack_f8;
      local_250 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      local_1d8 = 0;
      local_1e0 = 0xffffffff;
      local_1e8 = 0xffffffff;
      local_218 = local_158;
      local_210 = uStack_154;
      local_1f0 = 0xffffffff;
      local_1f8 = 0xffffffff;
      local_260 = uVar6 & 0xff;
      local_228 = local_160;
      local_208 = CONCAT44(local_208._4_4_,uVar9);
      local_220 = uStack_15c;
      local_230 = (uint)local_170._4_1_;
      local_238._0_4_ = (uint)local_170;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_258 = 0xffffffff;
      local_270[0] = uVar18;
      local_268 = uVar9;
      local_200 = local_260;
      FUN_18020d408(param_2,param_3,0x32,uVar9,local_270,0xa0);
      if (local_190 == 3) {
        local_208 = 0;
        local_240 = 0xffffffff;
        local_248 = 0xffffffff;
        local_218 = (uint)uStack_198;
        local_210 = uStack_198._4_4_;
        local_230 = local_1b0._4_4_ & 0xff;
        local_250 = 0xffffffff;
        local_258 = 0xffffffff;
        local_228 = (uint)local_1a0;
        local_220 = local_1a0._4_4_;
        local_238._0_4_ = (uint)local_1b0;
        local_270[0] = uVar17;
        local_268 = uVar9;
        local_260 = uVar6 & 0xff;
        FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      }
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_210 = (uint)(uStack_e8 >> 0x20);
      local_228 = (uint)local_f0;
      local_238 = CONCAT44(local_238._4_4_,(int)local_a0);
      local_258 = 0xffffffff;
      local_218 = (uint)uStack_e8;
      local_230 = (uint)(byte)(local_a0 >> 0x20);
      local_220 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar17;
      local_268 = uVar9;
      local_260 = uVar6 & 0xff;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    break;
  case 0x12:
  case 0x14:
    FUN_180170230(param_1,&local_170,param_2,0x3f800000,param_7);
    FUN_18016ff30(param_1,&local_1b0,param_2,param_3,param_4,local_184,param_10,param_5 == 0x14);
    if (param_5 == 0x14) {
      uVar9 = FUN_18020bf88(param_2,4,1);
      local_270[0] = 0xf;
      if (uVar18 == 8) {
        local_270[0] = 8;
      }
      uStack_a8 = 0xffffffffffffffff;
      local_b0 = 0xffffffffffffffff;
      local_e0._0_5_ = CONCAT14((char)uVar6,uVar9);
      local_208 = 0;
      local_218 = local_158;
      local_210 = uStack_154;
      uStack_78 = uStack_d8;
      local_80 = local_e0;
      local_230 = (uint)local_170._4_1_;
      local_260 = local_1b0._4_4_ & 0xff;
      local_228 = local_160;
      local_220 = uStack_15c;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_170);
      local_248 = (uint)uStack_198;
      local_240 = uStack_198._4_4_;
      local_258 = (uint)local_1a0;
      local_250 = local_1a0._4_4_;
      local_268 = (uint)local_1b0;
      FUN_18020d408(param_2,param_3,0,(ulonglong)(uint5)local_e0 & 0xffffffff,local_270,0x70);
    }
    else {
      local_80 = CONCAT44(local_1b0._4_4_,(uint)local_1b0);
      uStack_78 = uStack_1a8;
      uStack_a8 = uStack_198;
      local_b0 = local_1a0;
    }
    uVar15 = local_80;
    uVar9 = (uint)local_80;
    if (local_190 - 2 < 2) {
      uVar10 = FUN_18020bf88(param_2,4,0);
      local_1d8 = 0;
      local_268 = uVar9;
      local_1e8 = (uint)uStack_198;
      local_1e0 = uStack_198._4_4_;
      local_200 = local_1b0._4_4_ & 0xff;
      local_1f8 = (uint)local_1a0;
      local_228 = (uint)local_100;
      local_1f0 = local_1a0._4_4_;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_238._0_4_ = (uint)local_140;
      local_260 = (uint)(byte)(local_80 >> 0x20);
      local_218 = (uint)uStack_f8;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_240 = (uint)(uStack_a8 >> 0x20);
      local_258 = (uint)local_b0;
      local_248 = (uint)uStack_a8;
      local_250 = (uint)(local_b0 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0x32,uVar10,local_270,0xa0);
      if (local_190 == 3) {
        local_208 = 0;
        local_240 = 0xffffffff;
        local_248 = 0xffffffff;
        local_218 = local_158;
        local_210 = uStack_154;
        local_230 = (uint)local_170._4_1_;
        local_250 = 0xffffffff;
        local_258 = 0xffffffff;
        local_228 = local_160;
        local_220 = uStack_15c;
        local_260 = uVar6 & 0xff;
        local_238._0_4_ = (uint)local_170;
        local_270[0] = uVar17;
        local_268 = uVar10;
        FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
      }
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_210 = (uint)(uStack_e8 >> 0x20);
      local_228 = (uint)local_f0;
      local_238 = CONCAT44(local_238._4_4_,(int)local_a0);
      local_258 = 0xffffffff;
      local_260 = uVar6 & 0xff;
      local_218 = (uint)uStack_e8;
      local_230 = (uint)(byte)(local_a0 >> 0x20);
      local_220 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar17;
      local_268 = uVar10;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    else {
      bVar27 = (byte)(local_80 >> 0x20);
      bVar23 = (byte)((ulonglong)local_140 >> 0x20);
      bVar20 = (byte)(local_a0 >> 0x20);
      uVar8 = (undefined4)(local_b0 >> 0x20);
      uVar16 = (uint)(uStack_a8 >> 0x20);
      uVar6 = (uint)(uStack_e8 >> 0x20);
      uVar9 = (undefined4)(local_f0 >> 0x20);
      uVar10 = (uint)((ulonglong)uStack_f8 >> 0x20);
      uVar7 = (undefined4)((ulonglong)local_100 >> 0x20);
      if (local_190 == 0) {
        local_1d8 = 0;
        local_238 = CONCAT44(local_238._4_4_,(uint)local_80);
        local_208 = CONCAT44(local_208._4_4_,(int)local_a0);
        local_200 = (uint)bVar20;
        local_230 = (uint)bVar27;
        local_260 = (uint)bVar23;
        local_268 = (uint)local_140;
        local_270[0] = uVar17;
        local_258 = (uint)local_100;
        local_250 = uVar7;
        local_248 = (uint)uStack_f8;
        local_240 = uVar10;
        local_228 = (uint)local_b0;
        local_220 = uVar8;
        local_218 = (uint)uStack_a8;
        local_210 = uVar16;
        local_1f8 = (uint)local_f0;
        local_1f0 = uVar9;
        local_1e8 = (uint)uStack_e8;
        local_1e0 = uVar6;
        FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
      }
      else if (local_190 == 1) {
        local_1d8 = 0;
        local_238._0_4_ = (uint)local_80;
        local_208 = CONCAT44(local_208._4_4_,(int)local_a0);
        local_200 = (uint)bVar20;
        local_230 = (uint)bVar27;
        local_260 = (uint)bVar23;
        local_268 = (uint)local_140;
        local_270[0] = uVar17;
        local_258 = (uint)local_100;
        local_250 = uVar7;
        local_248 = (uint)uStack_f8;
        local_240 = uVar10;
        local_228 = (uint)local_b0;
        local_220 = uVar8;
        local_218 = (uint)uStack_a8;
        local_210 = uVar16;
        local_1f8 = (uint)local_f0;
        local_1f0 = uVar9;
        local_1e8 = (uint)uStack_e8;
        local_1e0 = uVar6;
        FUN_18020d408(param_2,param_3,0x32,local_120,local_270,0xa0);
        local_208 = 0;
        local_218 = local_158;
        local_210 = uStack_154;
        local_230 = (uint)local_170._4_1_;
        local_260 = (uint)local_11c;
        local_268 = local_120;
        local_228 = local_160;
        local_220 = uStack_15c;
        local_238 = CONCAT44(local_238._4_4_,(uint)local_170);
        local_240 = uStack_104;
        local_248 = local_108;
        local_250 = uStack_10c;
        local_258 = local_110;
        local_270[0] = uVar18;
        FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
      }
    }
    if (param_5 != 0x14) {
      return;
    }
    uVar15 = uVar15 & 0xffffffff;
    goto LAB_180173a40;
  case 0x13:
    uVar10 = (uint)local_e0;
    goto LAB_180172340;
  case 0x15:
    local_188 = local_190 ^ 1;
    uVar10 = (uint)local_e0 ^ 0x80000000;
LAB_180172340:
    FUN_18016ff30(param_1,&local_170,param_2,param_3,param_4,local_184,param_10,0);
    local_268 = uVar10;
    if (local_188 == 0) {
      local_1d8 = 0;
      local_1e8 = local_158;
      local_1e0 = uStack_154;
      local_228 = (uint)local_100;
      local_200 = (uint)local_170._4_1_;
      local_260 = (uint)local_e0._4_1_;
      local_1f8 = local_160;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_140);
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_1f0 = uStack_15c;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_170);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_258 = (uint)local_f0;
      local_218 = (uint)uStack_f8;
      local_248 = (uint)uStack_e8;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
      return;
    }
    if (local_188 == 1) {
      uVar9 = FUN_18020bf88(param_2,4,0);
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      local_208 = 0;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_230 = local_1b0._4_4_ & 0xff;
      local_258 = (uint)local_f0;
      local_260 = (uint)local_e0._4_1_;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_238._0_4_ = (uint)local_1b0;
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_248 = (uint)uStack_e8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      local_1d8 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_1e8 = local_158;
      local_1e0 = uStack_154;
      local_228 = (uint)local_100;
      local_200 = (uint)local_170._4_1_;
      local_258 = 0xffffffff;
      local_1f8 = local_160;
      local_1f0 = uStack_15c;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_140);
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_208 = CONCAT44(local_208._4_4_,(uint)local_170);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_260 = uVar6 & 0xff;
      local_218 = (uint)uStack_f8;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar18;
      local_268 = uVar9;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
      return;
    }
    if (local_188 == 2) {
      uVar9 = FUN_18020bf88(param_2,4,0);
      FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
      local_208 = 0;
      local_218 = (uint)uStack_198;
      local_210 = uStack_198._4_4_;
      local_258 = (uint)local_100;
      local_230 = local_1b0._4_4_ & 0xff;
      local_228 = (uint)local_1a0;
      local_220 = local_1a0._4_4_;
      local_268 = (uint)local_140;
      local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_238._0_4_ = (uint)local_1b0;
      local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_248 = (uint)uStack_f8;
      local_250 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      local_1d8 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_1e8 = local_158;
      local_1e0 = uStack_154;
      local_200 = (uint)local_170._4_1_;
      local_228 = (uint)local_f0;
      local_230 = (uint)local_e0._4_1_;
      local_1f8 = local_160;
      local_1f0 = uStack_15c;
      local_258 = 0xffffffff;
      local_260 = uVar6 & 0xff;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_170);
      local_210 = (uint)(uStack_e8 >> 0x20);
      local_238 = CONCAT44(local_238._4_4_,uVar10);
      local_218 = (uint)uStack_e8;
      local_220 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      local_268 = uVar9;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
      return;
    }
    if (local_188 != 3) {
      return;
    }
    uVar13 = FUN_18020bf88(param_2,4,1);
    uVar15 = uVar13 & 0xffffffff;
    FUN_180170230(param_1,&local_1b0,param_2,0x3f800000,param_7);
    uVar9 = FUN_18020bf88(param_2,4,0);
    local_208 = 0;
    local_218 = (uint)uStack_198;
    local_210 = uStack_198._4_4_;
    local_230 = local_1b0._4_4_ & 0xff;
    local_258 = (uint)local_f0;
    local_260 = (uint)local_e0._4_1_;
    local_228 = (uint)local_1a0;
    local_220 = local_1a0._4_4_;
    local_238._0_4_ = (uint)local_1b0;
    local_240 = (uint)(uStack_e8 >> 0x20);
    local_248 = (uint)uStack_e8;
    local_250 = (uint)(local_f0 >> 0x20);
    local_270[0] = uVar18;
    FUN_18020d408(param_2,param_3,0,uVar15,local_270,0x70);
    local_208 = 0;
    local_218 = (uint)uStack_198;
    local_210 = uStack_198._4_4_;
    local_230 = local_1b0._4_4_ & 0xff;
    local_258 = (uint)local_100;
    local_228 = (uint)local_1a0;
    local_220 = local_1a0._4_4_;
    local_268 = (uint)local_140;
    local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
    local_238._0_4_ = (uint)local_1b0;
    local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
    local_248 = (uint)uStack_f8;
    local_250 = (uint)((ulonglong)local_100 >> 0x20);
    local_270[0] = uVar18;
    FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
    local_1d8 = 0;
    local_210 = 0xffffffff;
    local_218 = 0xffffffff;
    local_220 = 0xffffffff;
    local_1e8 = local_158;
    local_1e0 = uStack_154;
    local_200 = (uint)local_170._4_1_;
    local_228 = 0xffffffff;
    local_260 = uVar6 & 0xff;
    local_1f8 = local_160;
    local_1f0 = uStack_15c;
    local_238 = CONCAT44(local_238._4_4_,uVar9);
    local_240 = 0xffffffff;
    local_208 = CONCAT44(local_208._4_4_,(uint)local_170);
    local_248 = 0xffffffff;
    local_250 = 0xffffffff;
    local_258 = 0xffffffff;
    local_268 = (uint)uVar13;
    local_270[0] = uVar18;
    local_230 = local_260;
    FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    goto LAB_180173a40;
  case 0x16:
  case 0x17:
    if ((uVar18 == 7) && (param_9 != 0)) {
      FUN_18016fee0(param_1,&local_1b0,param_2,param_3);
      if (local_18c == 0) {
        uStack_78 = uStack_98;
        local_80 = local_a0;
        uStack_a8 = uStack_e8;
        local_b0 = local_f0;
      }
      else {
        uVar9 = FUN_18020bf88(param_2,4,0);
        FUN_18016cc88(&local_e0,uVar9,uVar6,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        uStack_168 = uStack_d8;
        local_170 = local_e0;
        uStack_a8 = uStack_c8;
        local_b0 = local_d0;
        uStack_78 = uStack_d8;
        local_80 = local_e0;
        FUN_180170230(param_1,&local_e0,param_2,0x3f800000,param_7);
        local_208 = 0;
        local_218 = (undefined4)uStack_c8;
        local_210 = uStack_c8._4_4_;
        local_258 = (uint)local_f0;
        local_230 = (uint)local_e0._4_1_;
        local_268 = (uint)local_a0;
        local_228 = (undefined4)local_d0;
        local_220 = local_d0._4_4_;
        local_260 = (uint)(byte)(local_a0 >> 0x20);
        local_238 = CONCAT44(local_238._4_4_,(uint)local_e0);
        local_240 = (uint)(uStack_e8 >> 0x20);
        local_248 = (uint)uStack_e8;
        local_250 = (uint)(local_f0 >> 0x20);
        local_270[0] = uVar18;
        FUN_18020d408(param_2,param_3,0,local_170 & 0xffffffff,local_270,0x70);
      }
      local_18c = param_4 * 0x40;
      local_208 = 0;
      local_228 = local_18c + 0xc0;
      local_180 = *(uint *)(param_2 + 0x68);
      local_210 = 0xffffffff;
      local_218 = 0xffffffff;
      uVar6 = (uint)uStack_a8;
      local_220 = 0xffffffff;
      uVar9 = (undefined4)(local_b0 >> 0x20);
      local_258 = (uint)local_b0;
      uVar10 = (uint)(byte)(local_80 >> 0x20);
      local_230 = 0x54;
      local_240 = (uint)(uStack_a8 >> 0x20);
      local_268 = (uint)local_80;
      local_270[0] = 1;
      local_260 = uVar10;
      local_250 = uVar9;
      local_248 = uVar6;
      local_188 = local_240;
      local_17c = local_228;
      local_238._0_4_ = local_180;
      FUN_18020d408(param_2,param_3,0xf,(uint)local_1b0,local_270,0x70);
      local_230 = 0xfe;
      local_208 = 0;
      local_210 = 0xffffffff;
      local_218 = 0xffffffff;
      local_240 = local_188;
      local_220 = 0xffffffff;
      local_228 = local_17c;
      local_238 = CONCAT44(local_238._4_4_,local_180);
      local_270[0] = 2;
      local_258 = (uint)local_b0;
      local_268 = (uint)local_80;
      local_260 = uVar10;
      local_250 = uVar9;
      local_248 = uVar6;
      FUN_18020d408(param_2,param_3,0xf,(uint)local_1b0,local_270,0x70);
      if (param_5 == 0x17) {
        local_1d8 = 0;
        local_1e0 = 0xffffffff;
        local_1e8 = 0xffffffff;
        local_1f8 = local_18c + 0xd4;
        local_1f0 = 0xffffffff;
        local_208 = CONCAT44(local_208._4_4_,*(undefined4 *)(param_2 + 0x68));
        local_210 = 0xffffffff;
        local_228 = local_18c + 0xd0;
        local_200 = (uint)DAT_180225425;
        local_218 = 0xffffffff;
        local_220 = 0xffffffff;
        local_230 = 0;
        local_240 = local_188;
        local_238 = CONCAT44(local_238._4_4_,*(undefined4 *)(param_2 + 0x68));
        local_270[0] = 4;
        local_258 = (uint)local_b0;
        local_268 = (uint)local_80;
        local_260 = uVar10;
        local_250 = uVar9;
        local_248 = uVar6;
        FUN_18020d408(param_2,param_3,0x2032,(uint)local_1b0,local_270,0xa0);
      }
    }
  case 3:
    if (local_178 != 0) {
      FUN_180170230(param_1,&local_e0,param_2,0x3f800000,param_7);
      local_208 = 0;
      local_218 = (undefined4)uStack_c8;
      local_210 = uStack_c8._4_4_;
      local_258 = (uint)local_100;
      local_230 = (uint)local_e0._4_1_;
      local_228 = (undefined4)local_d0;
      local_220 = local_d0._4_4_;
      local_268 = (uint)local_140;
      local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_238 = CONCAT44(local_238._4_4_,(uint)local_e0);
      local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_248 = (uint)uStack_f8;
      local_250 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
      return;
    }
    if (param_12 == local_c0) {
      return;
    }
    local_238 = 0;
    local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
    local_258 = (uint)local_100;
    local_268 = (uint)local_140;
    local_248 = (uint)uStack_f8;
    local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
    local_250 = (uint)((ulonglong)local_100 >> 0x20);
    local_270[0] = uVar17;
    FUN_18020d408(param_2,param_3,0x36,local_120,local_270,0x40);
    return;
  case 0x18:
    FUN_180170230(param_1,&local_1b0,param_2,0x40000000,7);
    fVar26 = 0.5;
    if ((param_11 & 0x200) == 0) {
      fVar26 = -0.5;
    }
    fVar29 = 0.5;
    if ((param_12 & 0x200) == 0) {
      fVar29 = -0.5;
    }
    FUN_180170230(param_1,&local_80,param_2,fVar26 + fVar26,7);
    FUN_180170230(param_1,&local_e0,param_2,fVar29 + fVar29,7);
    uVar9 = FUN_18020bf88(param_2,4,0);
    puVar14 = (undefined8 *)
              FUN_18016ff30(param_1,&local_170,param_2,param_3,param_4,local_184,param_11 & 0xfeff,0
                           );
    uStack_a8 = puVar14[1];
    local_b0 = *puVar14;
    uStack_168 = puVar14[3];
    local_170 = puVar14[2];
    puVar14 = (undefined8 *)
              FUN_18016ff30(param_1,&local_a0,param_2,param_3,param_4,local_184,param_12 & 0xfeff,0)
    ;
    local_1d8 = 0;
    local_1e8 = (undefined4)uStack_c8;
    local_1e0 = uStack_c8._4_4_;
    local_200 = (uint)local_e0._4_1_;
    local_230 = local_1b0._4_4_ & 0xff;
    local_1f8 = (undefined4)local_d0;
    local_1f0 = local_d0._4_4_;
    local_208._0_4_ = (uint)local_e0;
    local_218 = (uint)uStack_198;
    local_210 = uStack_198._4_4_;
    local_228 = (uint)local_1a0;
    local_220 = local_1a0._4_4_;
    local_238._0_4_ = (uint)local_1b0;
    local_240 = (uint)((ulonglong)puVar14[3] >> 0x20);
    local_258 = (uint)puVar14[2];
    local_260 = (uint)(byte)((ulonglong)*puVar14 >> 0x20);
    local_268 = (uint)*puVar14;
    local_270[0] = 7;
    local_248 = (uint)puVar14[3];
    local_250 = (uint)((ulonglong)puVar14[2] >> 0x20);
    FUN_18020d408(param_2,param_3,0x32,uVar9,local_270,0xa0);
    local_1d8 = 0;
    local_270[0] = 7;
    local_1e8 = local_68;
    local_1e0 = uStack_64;
    local_200 = (uint)local_80._4_1_;
    local_230 = local_1b0._4_4_ & 0xff;
    local_1f8 = local_70;
    local_1f0 = uStack_6c;
    local_258 = (uint)local_170;
    local_260 = (uint)(byte)(local_b0 >> 0x20);
    local_208 = CONCAT44(local_208._4_4_,(uint)local_80);
    local_218 = (uint)uStack_198;
    local_210 = uStack_198._4_4_;
    local_228 = (uint)local_1a0;
    local_220 = local_1a0._4_4_;
    local_238._0_4_ = (uint)local_1b0;
    local_240 = (uint)(uStack_168 >> 0x20);
    local_248 = (uint)uStack_168;
    local_250 = (uint)(local_170 >> 0x20);
    local_268 = (uint)local_b0;
    FUN_18020d408(param_2,param_3,0x32,local_120,local_270,0xa0);
    local_230 = 0xa4;
    local_208 = 0;
    local_210 = 0xffffffff;
    local_218 = 0xffffffff;
    local_240 = uStack_104;
    local_248 = local_108;
    local_220 = 0xffffffff;
    local_228 = 0xffffffff;
    local_238 = CONCAT44(local_238._4_4_,uVar9);
    local_250 = uStack_10c;
    local_258 = local_110;
    local_260 = (uint)local_11c;
    local_268 = local_120;
    local_270[0] = 7;
    FUN_18020d408(param_2,param_3,0x2010,local_120,local_270,0x70);
    break;
  case 0x19:
    if (local_190 - 1 < 2) {
      uVar8 = FUN_18020bf88(param_2,4,0);
      local_1d8 = 0;
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_248 = (uint)uStack_e8;
      local_218 = (uint)uStack_f8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_258 = (uint)local_f0;
      local_228 = (uint)local_100;
      local_268 = (uint)local_a0;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      uVar9 = (int)local_140;
      local_200 = local_230;
      if (local_190 != 1) {
        uVar9 = local_268;
        local_200 = local_260;
      }
      local_208 = CONCAT44(local_208._4_4_,uVar9);
      local_1f8 = local_228;
      local_1f0 = local_220;
      local_1e8 = local_218;
      local_1e0 = local_210;
      if (local_190 != 1) {
        local_1f8 = local_258;
        local_1f0 = local_250;
        local_1e8 = local_248;
        local_1e0 = local_240;
      }
      local_270[0] = uVar18;
      local_180 = local_1e8;
      local_17c = local_1e0;
      local_178 = local_210;
      local_150 = local_1f0;
      local_130 = local_1f8;
      local_238._0_4_ = (int)local_140;
      FUN_18020d408(param_2,param_3,0x32,uVar8,local_270,0xa0);
      if ((uVar3 & 1) != 0) {
        FUN_180170230(param_1,&local_e0,param_2,0x3f800000,param_7);
        local_208 = 0;
        local_240 = 0xffffffff;
        local_248 = 0xffffffff;
        local_218 = (undefined4)uStack_c8;
        local_210 = uStack_c8._4_4_;
        local_230 = (uint)local_e0._4_1_;
        local_250 = 0xffffffff;
        local_258 = 0xffffffff;
        local_228 = (undefined4)local_d0;
        local_220 = local_d0._4_4_;
        local_260 = uVar6 & 0xff;
        local_238._0_4_ = (uint)local_e0;
        local_270[0] = uVar17;
        local_268 = uVar8;
        FUN_18020d408(param_2,param_3,0,uVar8,local_270,0x70);
      }
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_250 = 0xffffffff;
      local_210 = (uint)(uStack_a8 >> 0x20);
      local_228 = (uint)local_b0;
      local_238 = CONCAT44(local_238._4_4_,(int)local_80);
      local_258 = 0xffffffff;
      local_260 = uVar6 & 0xff;
      local_218 = (uint)uStack_a8;
      local_230 = (uint)(byte)(local_80 >> 0x20);
      local_220 = (uint)(local_b0 >> 0x20);
      local_270[0] = uVar17;
      local_268 = uVar8;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
      return;
    }
    if (local_190 == 0) {
      FUN_18016ff30(param_1,&local_1b0,param_2,param_3,param_4,local_184,param_10,0);
      if ((uVar3 & 1) != 0) {
        FUN_180170230(param_1,&local_e0,param_2,0x3f800000,param_7);
        local_1d8 = 0;
        local_1e8 = (uint)uStack_198;
        local_1e0 = uStack_198._4_4_;
        local_228 = (uint)local_100;
        local_268 = (uint)local_a0;
        local_200 = local_1b0._4_4_ & 0xff;
        local_1f8 = (uint)local_1a0;
        local_238._0_4_ = (uint)local_140;
        local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
        local_1f0 = local_1a0._4_4_;
        local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
        local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
        local_240 = (uint)(uStack_e8 >> 0x20);
        local_258 = (uint)local_f0;
        local_260 = (uint)(byte)(local_a0 >> 0x20);
        local_218 = (uint)uStack_f8;
        local_248 = (uint)uStack_e8;
        local_220 = (uint)((ulonglong)local_100 >> 0x20);
        local_250 = (uint)(local_f0 >> 0x20);
        local_270[0] = uVar18;
        FUN_18020d408(param_2,param_3,0x32,local_120,local_270,0xa0);
        local_208 = 0;
        local_218 = (undefined4)uStack_c8;
        local_210 = uStack_c8._4_4_;
        local_230 = (uint)local_e0._4_1_;
        local_260 = (uint)local_11c;
        local_268 = local_120;
        local_228 = (undefined4)local_d0;
        local_220 = local_d0._4_4_;
        local_238 = CONCAT44(local_238._4_4_,(uint)local_e0);
        local_240 = uStack_104;
        local_248 = local_108;
        local_250 = uStack_10c;
        local_258 = local_110;
        local_270[0] = uVar18;
        FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
        return;
      }
      local_1d8 = 0;
      local_1e8 = (uint)uStack_198;
      local_1e0 = uStack_198._4_4_;
      local_228 = (uint)local_100;
      local_268 = (uint)local_a0;
      local_200 = local_1b0._4_4_ & 0xff;
      local_1f8 = (uint)local_1a0;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_140);
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_1f0 = local_1a0._4_4_;
      local_208 = CONCAT44(local_208._4_4_,(uint)local_1b0);
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_258 = (uint)local_f0;
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_218 = (uint)uStack_f8;
      local_248 = (uint)uStack_e8;
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_250 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
      return;
    }
    if (local_190 != 3) {
      return;
    }
    uVar13 = FUN_18020bf88(param_2,4,1);
    uVar15 = uVar13 & 0xffffffff;
    local_18c = FUN_18020bf88(param_2,4,0);
    FUN_180170230(param_1,&local_170,param_2,0x3f800000,param_7);
    local_208 = 0;
    local_218 = local_158;
    local_210 = uStack_154;
    local_258 = (uint)local_f0;
    local_230 = (uint)local_170._4_1_;
    local_268 = (uint)local_a0;
    local_228 = local_160;
    local_220 = uStack_15c;
    local_260 = (uint)(byte)(local_a0 >> 0x20);
    local_238._0_4_ = (uint)local_170;
    local_240 = (uint)(uStack_e8 >> 0x20);
    local_248 = (uint)uStack_e8;
    local_250 = (uint)(local_f0 >> 0x20);
    local_270[0] = uVar18;
    FUN_18020d408(param_2,param_3,0,uVar15,local_270,0x70);
    local_208 = 0;
    local_218 = local_158;
    local_210 = uStack_154;
    local_258 = (uint)local_100;
    local_230 = (uint)local_170._4_1_;
    local_228 = local_160;
    local_220 = uStack_15c;
    local_268 = (uint)local_140;
    local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
    local_238._0_4_ = (uint)local_170;
    local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
    local_248 = (uint)uStack_f8;
    local_250 = (uint)((ulonglong)local_100 >> 0x20);
    local_270[0] = uVar18;
    FUN_18020d408(param_2,param_3,0,local_18c,local_270,0x70);
    local_208 = 0;
    local_240 = 0xffffffff;
    local_248 = 0xffffffff;
    local_250 = 0xffffffff;
    local_258 = 0xffffffff;
    uVar10 = (uint)uVar13;
    if ((param_10 & 0x200) == 0) {
      uVar10 = local_120;
    }
    local_228 = (uint)local_b0;
    local_238 = CONCAT44(local_238._4_4_,(int)local_80);
    local_268 = local_18c;
    local_210 = (uint)(uStack_a8 >> 0x20);
    local_230 = (uint)(byte)(local_80 >> 0x20);
    local_218 = (uint)uStack_a8;
    local_220 = (uint)(local_b0 >> 0x20);
    local_270[0] = uVar18;
    local_260 = uVar6 & 0xff;
    FUN_18020d408(param_2,param_3,(uVar1 & 1 ^ 1) << 0xd | 0x32,uVar10,local_270,0x70);
    if ((uVar3 & 1) != 0) {
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_218 = local_158;
      local_210 = uStack_154;
      local_230 = (uint)local_170._4_1_;
      local_250 = 0xffffffff;
      local_258 = 0xffffffff;
      local_228 = local_160;
      local_220 = uStack_15c;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_170);
      local_270[0] = uVar18;
      local_268 = (uint)uVar13;
      local_260 = uVar6 & 0xff;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
    }
    goto LAB_180173a40;
  case 0x1a:
    if ((uVar3 & 1) != 0) {
      puVar11 = (ulonglong *)
                FUN_18016ff30(param_1,&local_e0,param_2,param_3,param_4,local_184,param_12,0);
      uStack_98 = puVar11[1];
      local_a0 = *puVar11;
      uStack_e8 = puVar11[3];
      local_f0 = puVar11[2];
      puVar14 = (undefined8 *)
                FUN_18016ff30(param_1,&local_e0,param_2,param_3,param_4,local_184,param_11,0);
      uStack_138 = puVar14[1];
      local_140 = *puVar14;
      uStack_f8 = puVar14[3];
      local_100 = puVar14[2];
      local_188 = (local_18c & 0x7f) << 1 | local_178 & 1;
    }
    if ((local_188 & 0xfffffffd) == 0) {
      uVar9 = FUN_18020bf88(param_2,4,0);
      local_208 = 0;
      local_238._0_4_ = (uint)local_a0;
      local_178 = (uint)local_140;
      local_268 = local_178 ^ 0x80000000;
      local_230 = (uint)(byte)(local_a0 >> 0x20);
      local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_210 = (uint)(uStack_e8 >> 0x20);
      local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_228 = (uint)local_f0;
      local_258 = (uint)local_100;
      local_248 = (uint)uStack_f8;
      local_218 = (uint)uStack_e8;
      local_250 = (uint)((ulonglong)local_100 >> 0x20);
      local_220 = (uint)(local_f0 >> 0x20);
      local_270[0] = uVar18;
      local_180 = local_248;
      local_17c = local_240;
      local_150 = local_250;
      local_130 = local_260;
      FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      if (local_188 == 2) {
        FUN_180170230(param_1,&local_e0,param_2,0x3f800000,param_7);
        local_208 = 0;
        local_240 = 0xffffffff;
        local_248 = 0xffffffff;
        local_218 = (undefined4)uStack_c8;
        local_210 = uStack_c8._4_4_;
        local_230 = (uint)local_e0._4_1_;
        local_250 = 0xffffffff;
        local_258 = 0xffffffff;
        local_228 = (undefined4)local_d0;
        local_220 = local_d0._4_4_;
        local_260 = uVar6 & 0xff;
        local_238._0_4_ = (uint)local_e0;
        local_270[0] = uVar17;
        local_268 = uVar9;
        FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      }
      local_1d8 = 0;
      local_210 = 0xffffffff;
      local_218 = 0xffffffff;
      local_220 = 0xffffffff;
      local_228 = 0xffffffff;
      local_230 = uVar6 & 0xff;
      local_1f8 = (uint)local_100;
      local_268 = (uint)local_80 ^ uVar1 << 0x1f;
      local_238 = CONCAT44(local_238._4_4_,uVar9);
      local_258 = (uint)local_b0;
      local_1e0 = local_17c;
      local_200 = local_130;
      local_208 = CONCAT44(local_208._4_4_,local_178);
      local_260 = (uint)(byte)(local_80 >> 0x20);
      local_1e8 = local_180;
      local_1f0 = local_150;
      local_240 = (uint)(uStack_a8 >> 0x20);
      local_248 = (uint)uStack_a8;
      local_250 = (uint)(local_b0 >> 0x20);
      local_270[0] = uVar17;
      FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
      return;
    }
    if (local_188 != 1) {
      if (local_188 != 3) {
        return;
      }
      uVar9 = FUN_18020bf88(param_2,4,0);
      FUN_180170230(param_1,&local_e0,param_2,0x3f800000,param_7);
      local_208 = 0;
      local_178 = (uint)local_140;
      local_268 = (uint)local_a0;
      local_238._0_4_ = local_178 ^ 0x80000000;
      local_210 = (uint)((ulonglong)uStack_f8 >> 0x20);
      local_228 = (uint)local_100;
      local_240 = (uint)(uStack_e8 >> 0x20);
      local_258 = (uint)local_f0;
      local_230 = (uint)(byte)((ulonglong)local_140 >> 0x20);
      local_260 = (uint)(byte)(local_a0 >> 0x20);
      local_248 = (uint)uStack_e8;
      local_218 = (uint)uStack_f8;
      local_250 = (uint)(local_f0 >> 0x20);
      local_220 = (uint)((ulonglong)local_100 >> 0x20);
      local_270[0] = uVar18;
      local_180 = local_218;
      local_17c = local_210;
      local_150 = local_220;
      local_130 = local_230;
      FUN_18020d408(param_2,param_3,0,uVar9,local_270,0x70);
      local_1d8 = 0;
      local_210 = 0xffffffff;
      local_218 = 0xffffffff;
      local_220 = 0xffffffff;
      local_228 = 0xffffffff;
      local_1f8 = (uint)local_100;
      local_268 = (uint)local_80 ^ uVar1 << 0x1f;
      local_208 = CONCAT44(local_208._4_4_,local_178);
      local_240 = (uint)(uStack_a8 >> 0x20);
      local_1e0 = local_17c;
      local_200 = local_130;
      local_1e8 = local_180;
      local_248 = (uint)uStack_a8;
      local_1f0 = local_150;
      local_250 = (uint)(local_b0 >> 0x20);
      local_258 = (uint)local_b0;
      local_260 = (uint)(byte)(local_80 >> 0x20);
      local_270[0] = uVar18;
      local_230 = uVar6 & 0xff;
      local_238._0_4_ = uVar9;
      FUN_18020d408(param_2,param_3,0x32,uVar9,local_270,0xa0);
      local_208 = 0;
      local_240 = 0xffffffff;
      local_248 = 0xffffffff;
      local_218 = (undefined4)uStack_c8;
      local_210 = uStack_c8._4_4_;
      local_230 = (uint)local_e0._4_1_;
      local_250 = 0xffffffff;
      local_258 = 0xffffffff;
      local_228 = (undefined4)local_d0;
      local_220 = local_d0._4_4_;
      local_238 = CONCAT44(local_238._4_4_,(uint)local_e0);
      local_270[0] = uVar18;
      local_268 = uVar9;
      local_260 = uVar6 & 0xff;
      FUN_18020d408(param_2,param_3,0x2000,local_120,local_270,0x70);
      return;
    }
    local_18c = FUN_18020bf88(param_2,4,1);
    uVar10 = FUN_18020bf88(param_2,4,0);
    FUN_180170230(param_1,&local_e0,param_2,0x3f800000,param_7);
    local_208 = 0;
    local_258 = (uint)local_100;
    local_230 = (uint)local_e0._4_1_;
    local_268 = (uint)local_140 ^ 0x80000000;
    local_218 = (undefined4)uStack_c8;
    local_210 = uStack_c8._4_4_;
    local_260 = (uint)(byte)((ulonglong)local_140 >> 0x20);
    local_228 = (undefined4)local_d0;
    local_220 = local_d0._4_4_;
    local_238._0_4_ = (uint)local_e0;
    local_240 = (uint)((ulonglong)uStack_f8 >> 0x20);
    local_248 = (uint)uStack_f8;
    local_250 = (uint)((ulonglong)local_100 >> 0x20);
    local_270[0] = uVar18;
    FUN_18020d408(param_2,param_3,0,uVar10,local_270,0x70);
    local_238._0_4_ = uVar10 ^ 0x80000000;
    local_208 = 0;
    local_210 = 0xffffffff;
    local_218 = 0xffffffff;
    local_220 = 0xffffffff;
    local_228 = 0xffffffff;
    local_268 = (uint)local_a0 ^ 0x80000000;
    local_240 = (uint)(uStack_e8 >> 0x20);
    local_258 = (uint)local_f0;
    local_260 = (uint)(byte)(local_a0 >> 0x20);
    local_248 = (uint)uStack_e8;
    local_250 = (uint)(local_f0 >> 0x20);
    local_270[0] = uVar18;
    local_230 = uVar6 & 0xff;
    FUN_18020d408(param_2,param_3,0,local_18c,local_270,0x70);
    local_1d8 = 0;
    local_1e0 = 0xffffffff;
    local_268 = (uint)local_80 ^ uVar1 << 0x1f;
    local_1e8 = 0xffffffff;
    local_240 = (uint)(uStack_a8 >> 0x20);
    local_1f0 = 0xffffffff;
    local_238 = CONCAT44(local_238._4_4_,local_18c);
    local_1f8 = 0xffffffff;
    local_208 = CONCAT44(local_208._4_4_,uVar10);
    local_210 = 0xffffffff;
    local_248 = (uint)uStack_a8;
    local_218 = 0xffffffff;
    local_220 = 0xffffffff;
    local_228 = 0xffffffff;
    local_230 = uVar6 & 0xff;
    local_258 = (uint)local_b0;
    local_250 = (uint)(local_b0 >> 0x20);
    local_260 = (uint)(byte)(local_80 >> 0x20);
    local_270[0] = uVar18;
    local_200 = uVar6 & 0xff;
    FUN_18020d408(param_2,param_3,0x2032,local_120,local_270,0xa0);
    uVar15 = (ulonglong)local_18c;
LAB_180173a40:
    FUN_18020c028(param_2,uVar15);
  }
  return;
}

