/*
 * FUN_180061778 at 180061778
 * undefined FUN_180061778(void)
 * Address ranges: 180061778-180064b5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_180061778(undefined8 param_1,longlong param_2,undefined8 param_3,int param_4,uint param_5,
                  undefined4 param_6,char param_7,uint param_8,short param_9,ushort param_10,
                  ushort param_11,ushort param_12)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  byte bVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined8 in_stack_fffffffffffffda8;
  undefined8 in_stack_fffffffffffffdd8;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 local_1e0;
  ulonglong uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  uint local_1c0;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  uint local_190;
  ulonglong local_180;
  ulonglong uStack_178;
  uint local_170;
  undefined4 local_160;
  undefined1 local_15c;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  uint local_140;
  ulonglong local_130;
  ulonglong uStack_128;
  undefined8 local_120;
  ulonglong uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_100;
  ulonglong local_f0;
  ulonglong uStack_e8;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  uint local_a0;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
  local_e0 = param_8 & 0xffff;
  uVar5 = FUN_1800f1a98(0xe4,param_7);
  bVar24 = (&DAT_180225288)[param_5];
  FUN_180061350(param_1,&local_160,param_2,param_3,param_8 & 0xffff);
  if ((bVar24 & 1) == 0) {
    puVar10 = &local_120;
    local_120 = (ulonglong)local_120._5_3_ << 0x28;
    uStack_108 = 0xffffffffffffffff;
    local_110 = 0xffffffffffffffff;
  }
  else {
    puVar10 = (ulonglong *)
              FUN_180061440(param_1,&local_120,param_2,param_3,param_4,param_6,param_11,0);
  }
  uStack_b8 = puVar10[1];
  local_c0 = *puVar10;
  uStack_e8 = puVar10[3];
  local_f0 = puVar10[2];
  uStack_118 = puVar10[1];
  local_120 = *puVar10;
  if ((bVar24 >> 1 & 1) == 0) {
    local_1e0._0_4_ = 0;
    puVar10 = &local_1e0;
    local_1e0._4_4_ = local_1e0._4_4_ & 0xffffff00;
    uStack_1c8 = 0xffffffffffffffff;
    local_1d0 = 0xffffffffffffffff;
  }
  else {
    puVar10 = (ulonglong *)
              FUN_180061440(param_1,&local_1e0,param_2,param_3,param_4,param_6,param_12,0);
  }
  uStack_178 = puVar10[1];
  local_180 = *puVar10;
  uStack_128 = puVar10[3];
  local_130 = puVar10[2];
  if ((bVar24 >> 2 & 1) == 0) {
    local_1e0._0_4_ = 0;
    puVar10 = &local_1e0;
    local_1e0._4_4_ = local_1e0._4_4_ & 0xffffff00;
    uStack_1c8 = 0xffffffffffffffff;
    local_1d0 = 0xffffffffffffffff;
  }
  else {
    puVar10 = (ulonglong *)
              FUN_180061440(param_1,&local_1e0,param_2,param_3,param_4,param_6,param_10,0);
  }
  uStack_88 = puVar10[1];
  local_90 = *puVar10;
  uStack_c8 = puVar10[3];
  local_d0 = puVar10[2];
  uVar8 = (undefined4)uStack_e8;
  uVar7 = (undefined4)(uStack_e8 >> 0x20);
  uVar27 = (undefined4)(local_f0 >> 0x20);
  if (0x19 < param_5 - 1) {
switchD_180061934_caseD_1:
    FUN_1800f1318(param_2,param_3,0x2036,local_160,param_7,local_c0 & 0xffffffff,
                  local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,uVar27,uVar8,uVar7,0);
    return;
  }
  fVar20 = 1.0;
  local_1c0 = param_10 >> 9 & 1;
  local_100 = param_12 >> 9 & 1;
  local_170 = param_11 >> 9 & 1;
  uVar12 = local_100 << 1 | local_170;
  uVar25 = (undefined1)(local_180 >> 0x20);
  uVar6 = (undefined4)uStack_128;
  uVar22 = (undefined4)(uStack_128 >> 0x20);
  uVar23 = (undefined4)(local_130 >> 0x20);
  uVar28 = (undefined4)local_130;
  switch(param_5) {
  case 1:
  case 0x11:
    goto switchD_180061934_caseD_1;
  case 2:
    if ((param_11 >> 9 & 1) == 0) {
      FUN_1800f1318(param_2,param_3,0x2036,local_160,param_7,local_c0 & 0xffffffff,
                    local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,uVar27,uVar8,uVar7,0);
    }
    else {
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000);
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,local_c0 & 0xffffffff,
                    local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),
                    (int)uStack_e8,(int)(uStack_e8 >> 0x20),CONCAT44(uVar15,(undefined4)local_1e0),
                    local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                    (undefined4)uStack_1c8,uStack_1c8._4_4_,0);
    }
    break;
  case 4:
  case 5:
  case 6:
    if (uVar12 == 0) {
      uVar9 = 0x2038;
      if (param_5 != 4) {
        uVar9 = 0x38;
      }
      uVar30 = CONCAT44(uVar15,(undefined4)local_180);
      FUN_1800f1318(param_2,param_3,uVar9,local_160,param_7,local_c0 & 0xffffffff,
                    local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,uVar27,uVar8,uVar7,uVar30,uVar25,
                    uVar28,uVar23,uVar6,uVar22,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
    }
    else if (uVar12 == 1) {
      uVar14 = 0x2032;
      if (param_5 != 4) {
        uVar14 = 0x32;
      }
      uVar30 = CONCAT44(uVar15,(undefined4)local_180);
      FUN_1800f1318(param_2,param_3,uVar14,local_160,param_7,local_c0 & 0xffffffff,
                    local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,uVar27,uVar8,uVar7,uVar30,uVar25,
                    uVar28,uVar23,uVar6,uVar22,CONCAT44(uVar9,(undefined4)local_180),uVar25,uVar28,
                    uVar23,uVar6,uVar22,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
    }
    else if (uVar12 == 2) {
      uVar28 = 0x2032;
      if (param_5 != 4) {
        uVar28 = 0x32;
      }
      uVar25 = (undefined1)(local_c0 >> 0x20);
      uVar30 = CONCAT44(uVar15,(int)local_c0);
      FUN_1800f1318(param_2,param_3,uVar28,local_160,param_7,local_180 & 0xffffffff,
                    local_180 >> 0x20 & 0xff,local_130 & 0xffffffff,uVar23,uVar6,uVar22,uVar30,
                    uVar25,(int)local_f0,uVar27,uVar8,uVar7,CONCAT44(uVar9,(int)local_c0),uVar25,
                    (int)local_f0,uVar27,uVar8,uVar7,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
    }
    else if (uVar12 == 3) {
      uVar7 = FUN_1800eff78(param_2,4,0);
      uVar29 = 0;
      local_dc = (uint)local_c0;
      uVar6 = (undefined4)local_130;
      uVar25 = (undefined1)(local_c0 >> 0x20);
      uVar23 = (undefined4)(uStack_128 >> 0x20);
      uVar8 = (undefined4)uStack_128;
      uVar12 = (uint)(byte)(local_180 >> 0x20);
      uVar28 = (undefined4)(local_130 >> 0x20);
      local_100 = (uint)(uStack_e8 >> 0x20);
      uVar27 = (undefined4)local_f0;
      uVar18 = CONCAT44(uVar15,(int)local_180) ^ 0x80000000;
      local_170 = (uint)uStack_e8;
      local_1c0 = (uint)(local_f0 >> 0x20);
      FUN_1800f1318(param_2,param_3,0x32,uVar7,param_7,local_dc ^ 0x80000000,uVar25,
                    local_f0 & 0xffffffff,local_1c0,local_170,local_100,uVar18,uVar12,uVar6,uVar28,
                    uVar8,uVar23,CONCAT44(uVar9,(int)local_180),uVar12,uVar6,uVar28,uVar8,uVar23,0);
      uVar9 = 0;
      uVar30 = CONCAT44((int)(uVar18 >> 0x20),local_dc);
      FUN_1800f1318(param_2,param_3,0,uVar7,param_7,uVar7,uVar5 & 0xff,0xffffffff,0xffffffff,
                    0xffffffff,0xffffffff,uVar30,uVar25,uVar27,local_1c0,local_170,local_100,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      if (param_5 - 5 < 2) {
        uVar8 = 0x40000000;
        if (param_5 != 5) {
          uVar8 = 0x40800000;
        }
        FUN_180061700(param_1,&local_1e0,param_2,uVar8,param_7);
        uVar30 = CONCAT44(uVar15,(undefined4)local_1e0);
        FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar7,uVar5 & 0xff,0xffffffff,
                      0xffffffff,0xffffffff,0xffffffff,uVar30,local_1e0._4_4_ & 0xff,
                      (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,
                      CONCAT44(uVar9,(undefined4)local_1e0),local_1e0._4_4_ & 0xff,
                      (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,
                      0);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      else {
        FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
        uVar30 = CONCAT44(uVar15,(undefined4)local_1e0);
        FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar7,uVar5 & 0xff,0xffffffff,
                      0xffffffff,0xffffffff,0xffffffff,uVar30,local_1e0._4_4_ & 0xff,
                      (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,
                      0,uVar12,uVar6,uVar28,uVar8,uVar23,uVar29);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      param_5 = 0xffffffff;
    }
    local_15c = func_0x00018016fcc8(param_1,param_2,local_e0);
    if (param_5 == 5) {
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,local_160,local_15c,local_150,
                    uStack_14c,local_148,uStack_144,CONCAT44(uVar15,local_160),local_15c,local_150,
                    uStack_14c,local_148,uStack_144,0);
    }
    else if (param_5 == 6) {
      FUN_180061700(param_1,&local_1e0,param_2,0x40800000,param_7);
      FUN_1800f1318(param_2,param_3,0x2038,local_160,param_7,local_160,local_15c,local_150,
                    uStack_14c,local_148,uStack_144,CONCAT44(uVar15,(undefined4)local_1e0),
                    local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                    (undefined4)uStack_1c8,uStack_1c8._4_4_,0);
    }
    break;
  case 7:
  case 8:
  case 9:
    fVar21 = fVar20;
    if ((param_11 & 0x200) == 0) {
      fVar21 = 0.0;
    }
    if ((param_12 & 0x200) == 0) {
      fVar20 = 0.0;
    }
    fVar21 = fVar21 + fVar20;
    if (param_5 == 8) {
      fVar21 = fVar21 - 0.5;
LAB_180061f90:
      if (0.01 < ABS(fVar21) || param_5 == 9) goto LAB_180061fa4;
LAB_180061fac:
      uVar30 = 0x2000;
    }
    else {
      if (param_5 != 9) {
        if (param_5 == 7) goto LAB_180061f90;
        goto LAB_180061fac;
      }
      fVar21 = (fVar21 + fVar21) - 1.0;
LAB_180061fa4:
      uVar30 = 0;
    }
    local_15c = func_0x00018016fcc8(param_1,param_2,local_e0);
    uVar9 = 0;
    uVar29 = CONCAT44(uVar15,(int)local_180);
    FUN_1800f1318(param_2,param_3,uVar30,local_160,param_7,local_c0 & 0xffffffff,
                  local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),
                  (int)uStack_e8,(int)(uStack_e8 >> 0x20),uVar29,(char)(local_180 >> 0x20),
                  (int)local_130,(int)(local_130 >> 0x20),(int)uStack_128,(int)(uStack_128 >> 0x20),
                  0);
    uVar15 = (undefined4)((ulonglong)uVar29 >> 0x20);
    if (param_5 - 7 < 2) {
      if (0.01 < ABS(fVar21)) {
        FUN_180061700(param_1,&local_1e0,param_2,fVar21,param_7);
        FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,local_160,local_15c,local_150,
                      uStack_14c,local_148,uStack_144,CONCAT44(uVar15,(undefined4)local_1e0),
                      local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                      (undefined4)uStack_1c8,uStack_1c8._4_4_,0);
      }
    }
    else if (param_5 == 9) {
      FUN_180061700(param_1,&local_1e0,param_2,fVar21,param_7);
      FUN_180061700(param_1,&local_1b0,param_2,0x40000000,param_7);
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,local_160,local_15c,local_150,
                    uStack_14c,local_148,uStack_144,CONCAT44(uVar15,(undefined4)local_1b0),
                    local_1b0._4_1_,local_1a0,uStack_19c,local_198,uStack_194,
                    CONCAT44(uVar9,(undefined4)local_1e0),local_1e0._4_4_ & 0xff,
                    (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0)
      ;
    }
    break;
  case 10:
    fVar21 = -1.0;
    if ((param_11 & 0x200) == 0) {
      fVar20 = 0.0;
    }
    if ((param_12 & 0x200) == 0) {
      fVar21 = 0.0;
    }
    fVar20 = fVar20 + fVar21;
    uVar18 = CONCAT44(uVar15,(undefined4)local_180) ^ 0x80000000;
    uVar15 = 0;
    if (ABS(fVar20) <= 0.01) {
      uVar15 = 0x2000;
    }
    FUN_1800f1318(param_2,param_3,uVar15,local_160,param_7,local_c0 & 0xffffffff,
                  local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,uVar27,uVar8,uVar7,uVar18,uVar25,
                  uVar28,uVar23,uVar6,uVar22,0);
    uVar15 = (undefined4)(uVar18 >> 0x20);
    if (0.01 < ABS(fVar20)) {
      FUN_180061700(param_1,&local_1e0,param_2,fVar20,param_7);
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,local_160,local_15c,local_150,
                    uStack_14c,local_148,uStack_144,CONCAT44(uVar15,(undefined4)local_1e0),
                    local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                    (undefined4)uStack_1c8,uStack_1c8._4_4_,0);
    }
    break;
  case 0xb:
    if (uVar12 - 1 < 2) {
      FUN_180061700(param_1,&local_1e0,param_2,0xbf800000,param_7);
      uVar6 = FUN_1800eff78(param_2,4,0);
      uVar29 = 0;
      uVar16 = local_1e0._4_4_ & 0xff;
      local_100 = (uint)(uStack_128 >> 0x20);
      local_d8 = (uint)local_130;
      local_190 = (undefined4)local_180;
      uVar30 = CONCAT44(uVar15,(undefined4)local_180);
      bVar24 = (byte)(local_c0 >> 0x20);
      local_140 = (uint)(byte)(local_180 >> 0x20);
      uVar17 = (uint)local_c0;
      local_dc = (uint)(uStack_e8 >> 0x20);
      local_e0 = (uint)uStack_128;
      uVar1 = (uint)local_f0;
      local_170 = (uint)uStack_e8;
      local_a0 = (uint)(local_130 >> 0x20);
      local_1c0 = (uint)(local_f0 >> 0x20);
      uVar15 = (undefined4)local_1d0;
      uVar8 = local_1d0._4_4_;
      uVar27 = (undefined4)uStack_1c8;
      uVar7 = uStack_1c8._4_4_;
      FUN_1800f1318(param_2,param_3,0x32,uVar6,param_7,local_c0 & 0xffffffff,bVar24,
                    local_f0 & 0xffffffff,local_1c0,local_170,local_dc,uVar30,local_140,local_d8,
                    local_a0,local_e0,local_100,CONCAT44(uVar9,(undefined4)local_1e0),uVar16,
                    (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0)
      ;
      uVar13 = local_1c0;
      uVar2 = local_170;
      uVar3 = local_dc;
      if (uVar12 != 1) {
        uVar13 = local_a0;
        uVar2 = local_e0;
        uVar1 = local_d8;
        uVar3 = local_100;
      }
      uVar4 = (uint)bVar24;
      if (uVar12 != 1) {
        uVar17 = local_190;
        uVar4 = local_140;
      }
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar17,uVar4,uVar1,uVar13,uVar2,uVar3,
                    CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar6) ^ 0x80000000,uVar5 & 0xff,
                    0xffffffff,0xffffffff,0xffffffff,0xffffffff,0,uVar16,uVar15,uVar8,uVar27,uVar7,
                    uVar29);
    }
    else if (uVar12 == 0) {
      uVar9 = FUN_1800eff78(param_2,4,0);
      func_0x00018016cc88(&local_1e0,uVar9,uVar5,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      uVar18 = local_f0;
      uVar6 = 0;
      local_dc = (uint)(uStack_128 >> 0x20);
      uVar11 = local_c0 >> 0x20 & 0xff;
      uVar8 = (undefined4)(local_130 >> 0x20);
      uVar5 = (uint)local_c0;
      uVar7 = (undefined4)(uStack_e8 >> 0x20);
      uVar9 = (undefined4)uStack_e8;
      local_100 = (uint)uStack_128;
      uVar27 = (undefined4)(local_f0 >> 0x20);
      local_170 = (uint)(byte)(local_180 >> 0x20);
      FUN_1800f1318(param_2,param_3,0,(undefined4)local_1e0,param_7,local_c0 & 0xffffffff,uVar11,
                    local_f0 & 0xffffffff,uVar27,uVar9,uVar7,CONCAT44(uVar15,(int)local_180),
                    local_170,(int)local_130,uVar8,local_100,local_dc,0);
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar5 ^ 0x80000000,uVar11,
                    uVar18 & 0xffffffff,uVar27,uVar9,uVar7,local_180 & 0xffffffff,local_170,
                    (undefined4)local_130,uVar8,local_100,local_dc,
                    CONCAT44(uVar6,(undefined4)local_1e0),local_1e0._4_4_ & 0xff,
                    (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0)
      ;
    }
    else if (uVar12 == 3) {
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,(uint)local_c0 ^ 0x80000000,
                    local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),
                    (int)uStack_e8,(int)(uStack_e8 >> 0x20),CONCAT44(uVar15,(undefined4)local_180),
                    (char)(local_180 >> 0x20),(int)local_130,(int)(local_130 >> 0x20),
                    (int)uStack_128,(int)(uStack_128 >> 0x20),CONCAT44(uVar9,(undefined4)local_1e0),
                    local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                    (undefined4)uStack_1c8,uStack_1c8._4_4_,0);
    }
    break;
  default:
    uVar11 = FUN_1800eff78(param_2,4,1);
    uVar18 = uVar11 & 0xffffffff;
    FUN_180061440(param_1,&local_1b0,param_2,param_3,param_4,param_6,param_10,0);
    if (uVar12 == 0) {
      uVar6 = 0;
      uVar9 = (undefined4)local_180;
      uVar7 = (undefined4)(uStack_128 >> 0x20);
      uVar8 = (undefined4)uStack_128;
      uVar27 = (undefined4)(local_130 >> 0x20);
      local_190 = (uint)(byte)(local_180 >> 0x20);
      FUN_1800f1318(param_2,param_3,0,uVar18,param_7,local_c0 & 0xffffffff,local_c0 >> 0x20 & 0xff,
                    local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),CONCAT44(uVar15,uVar9) ^ 0x80000000,local_190,
                    (int)local_130,uVar27,uVar8,uVar7,0);
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar18,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,local_1b0 & 0xffffffff,local_1b0._4_1_,
                    local_1a0,uStack_19c,local_198,uStack_194,CONCAT44(uVar6,uVar9),local_190,
                    (undefined4)local_130,uVar27,uVar8,uVar7,0);
    }
    else if (uVar12 == 1) {
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
      uVar9 = (undefined4)local_180;
      uVar7 = (undefined4)(uStack_128 >> 0x20);
      uVar8 = (undefined4)uStack_128;
      uVar27 = (undefined4)(local_130 >> 0x20);
      local_190 = (uint)(byte)(local_180 >> 0x20);
      FUN_1800f1318(param_2,param_3,0,uVar18,param_7,local_c0 & 0xffffffff,local_c0 >> 0x20 & 0xff,
                    local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),CONCAT44(uVar15,uVar9) ^ 0x80000000,local_190,
                    (int)local_130,uVar27,uVar8,uVar7,0);
      uVar15 = 0;
      FUN_1800f1318(param_2,param_3,0,uVar18,param_7,uVar18,uVar5 & 0xff,0xffffffff,0xffffffff,
                    0xffffffff,0xffffffff,(undefined4)local_1e0,local_1e0._4_4_ & 0xff,
                    (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0)
      ;
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar18,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,local_1b0 & 0xffffffff,local_1b0._4_1_,
                    local_1a0,uStack_19c,local_198,uStack_194,CONCAT44(uVar15,uVar9),local_190,
                    (undefined4)local_130,uVar27,uVar8,uVar7,0);
    }
    else if (uVar12 == 2) {
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
      uVar9 = FUN_1800eff78(param_2,4,0);
      uVar30 = CONCAT44(uVar15,(undefined4)local_1e0);
      FUN_1800f1318(param_2,param_3,0,uVar18,param_7,local_180 & 0xffffffff,local_180 >> 0x20 & 0xff
                    ,local_130 & 0xffffffff,(int)(local_130 >> 0x20),(int)uStack_128,
                    (int)(uStack_128 >> 0x20),uVar30,local_1e0._4_4_ & 0xff,(undefined4)local_1d0,
                    local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0);
      uVar15 = 0;
      FUN_1800f1318(param_2,param_3,0,uVar9,param_7,local_c0 & 0xffffffff,local_c0 >> 0x20 & 0xff,
                    local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),
                    CONCAT44((int)((ulonglong)uVar30 >> 0x20),(int)uVar11) ^ 0x80000000,uVar5 & 0xff
                    ,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,local_1b0 & 0xffffffff,local_1b0._4_1_,
                    local_1a0,uStack_19c,local_198,uStack_194,uVar9,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar15,(int)uVar11),uVar5 & 0xff,
                    0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
    }
    else if (uVar12 == 3) {
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
      uVar7 = 0;
      local_140 = (uint)local_180;
      uVar27 = (undefined4)(uStack_128 >> 0x20);
      uVar9 = (undefined4)uStack_128;
      uVar8 = (undefined4)(local_130 >> 0x20);
      local_190 = (uint)(byte)(local_180 >> 0x20);
      FUN_1800f1318(param_2,param_3,0,uVar18,param_7,local_c0 & 0xffffffff,local_c0 >> 0x20 & 0xff,
                    local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),CONCAT44(uVar15,local_140) ^ 0x80000000,local_190,
                    (int)local_130,uVar8,uVar9,uVar27,0);
      FUN_1800f1318(param_2,param_3,0x32,uVar18,param_7,local_1b0 & 0xffffffff,local_1b0._4_1_,
                    local_1a0,uStack_19c,local_198,uStack_194,uVar11 & 0xffffffff,uVar5 & 0xff,
                    0xffffffff,0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar7,local_140),local_190,
                    (undefined4)local_130,uVar8,uVar9,uVar27,0);
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar18,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,(undefined4)local_1e0,local_1e0._4_4_ & 0xff,
                    (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0)
      ;
    }
    goto LAB_18006491c;
  case 0xf:
    if (uVar12 < 2) {
      uVar27 = FUN_1800eff78(param_2,4,0);
      FUN_180061440(param_1,&local_1e0,param_2,param_3,param_4,param_6,param_10,0);
      uVar29 = 0;
      uVar6 = (undefined4)(local_130 >> 0x20);
      uVar7 = (undefined4)local_130;
      uVar28 = (undefined4)(uStack_128 >> 0x20);
      uVar8 = (undefined4)uStack_128;
      uVar30 = CONCAT44(uVar15,(int)local_180);
      uVar13 = (uint)(byte)(local_180 >> 0x20);
      FUN_1800f1318(param_2,param_3,0x32,uVar27,param_7,(undefined4)local_1e0,local_1e0._4_1_,
                    local_1d0 & 0xffffffff,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,
                    uVar30,uVar13,uVar7,uVar6,uVar8,uVar28,CONCAT44(uVar9,(int)local_180),uVar13,
                    uVar7,uVar6,uVar8,uVar28,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      if (uVar12 == 1) {
        FUN_180061700(param_1,&local_1b0,param_2,0x3f800000,param_7);
        uVar30 = CONCAT44(uVar15,(undefined4)local_1b0);
        FUN_1800f1318(param_2,param_3,0,uVar27,param_7,uVar27,uVar5 & 0xff,0xffffffff,0xffffffff,
                      0xffffffff,0xffffffff,uVar30,local_1b0._4_1_,local_1a0,uStack_19c,local_198,
                      uStack_194,0,uVar13,uVar7,uVar6,uVar8,uVar28,uVar29);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar27,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar15,(int)local_c0),
                    (char)(local_c0 >> 0x20),(int)local_f0,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),0,uVar13,uVar7,uVar6,uVar8,uVar28,uVar29);
    }
    else if (uVar12 - 2 < 2) {
      uVar9 = FUN_1800eff78(param_2,4,0);
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
      FUN_180061440(param_1,&local_1b0,param_2,param_3,param_4,param_6,param_10,0);
      uVar8 = 0;
      uVar30 = CONCAT44(uVar15,(undefined4)local_1e0);
      FUN_1800f1318(param_2,param_3,0,uVar9,param_7,local_180 & 0xffffffff,local_180 >> 0x20 & 0xff,
                    local_130 & 0xffffffff,(int)(local_130 >> 0x20),(int)uStack_128,
                    (int)(uStack_128 >> 0x20),uVar30,local_1e0._4_4_ & 0xff,(undefined4)local_1d0,
                    local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0);
      uVar29 = 0;
      uVar28 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar7 = 0xffffffff;
      uVar27 = 0xffffffff;
      uVar17 = uVar5 & 0xff;
      uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),(undefined4)local_1b0);
      uVar13 = uVar17;
      FUN_1800f1318(param_2,param_3,0x32,uVar9,param_7,uVar9,uVar5 & 0xff,0xffffffff,0xffffffff,
                    0xffffffff,0xffffffff,uVar30,local_1b0._4_1_,local_1a0,uStack_19c,local_198,
                    uStack_194,CONCAT44(uVar8,uVar9),uVar17,0xffffffff,0xffffffff,0xffffffff,
                    0xffffffff,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      if (uVar12 == 3) {
        uVar30 = CONCAT44(uVar15,(undefined4)local_1e0);
        FUN_1800f1318(param_2,param_3,0,uVar9,param_7,uVar9,uVar17,0xffffffff,0xffffffff,0xffffffff,
                      0xffffffff,uVar30,local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_
                      ,(undefined4)uStack_1c8,uStack_1c8._4_4_,0,uVar13,uVar27,uVar7,uVar6,uVar28,
                      uVar29);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar9,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar15,(int)local_c0),
                    (char)(local_c0 >> 0x20),(int)local_f0,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),0,uVar13,uVar27,uVar7,uVar6,uVar28,uVar29);
    }
    break;
  case 0x12:
  case 0x14:
    FUN_180061700(param_1,&local_1b0,param_2,0x3f800000,param_7);
    FUN_180061440(param_1,&local_1e0,param_2,param_3,param_4,param_6,param_10,param_5 == 0x14);
    if (param_5 == 0x14) {
      uVar9 = FUN_1800eff78(param_2,4,1);
      uVar8 = 0xf;
      if (param_7 == '\b') {
        uVar8 = 8;
      }
      uStack_c8 = 0xffffffffffffffff;
      local_d0 = 0xffffffffffffffff;
      local_120._0_5_ = CONCAT14((char)uVar5,uVar9);
      uVar9 = 0;
      uStack_88 = uStack_118;
      local_90 = local_120;
      uVar30 = CONCAT44(uVar15,(undefined4)local_1b0);
      FUN_1800f1318(param_2,param_3,0,(ulonglong)(uint5)local_120 & 0xffffffff,uVar8,
                    (undefined4)local_1e0,local_1e0._4_1_,local_1d0 & 0xffffffff,local_1d0._4_4_,
                    (undefined4)uStack_1c8,uStack_1c8._4_4_,uVar30,local_1b0._4_1_,local_1a0,
                    uStack_19c,local_198,uStack_194,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
    }
    else {
      local_90 = CONCAT44(local_1e0._4_4_,(undefined4)local_1e0);
      uStack_88 = uStack_1d8;
      uStack_c8 = uStack_1c8;
      local_d0 = local_1d0;
    }
    uVar18 = local_90;
    if (uVar12 - 2 < 2) {
      uVar6 = FUN_1800eff78(param_2,4,0);
      uVar29 = 0;
      uVar13 = local_1e0._4_4_ & 0xff;
      uVar30 = CONCAT44(uVar15,(undefined4)local_180);
      uVar15 = (undefined4)local_1d0;
      uVar8 = local_1d0._4_4_;
      uVar27 = (undefined4)uStack_1c8;
      uVar7 = uStack_1c8._4_4_;
      FUN_1800f1318(param_2,param_3,0x32,uVar6,param_7,uVar18 & 0xffffffff,local_90 >> 0x20 & 0xff,
                    local_d0 & 0xffffffff,(int)(local_d0 >> 0x20),(int)uStack_c8,
                    (int)(uStack_c8 >> 0x20),uVar30,(char)(local_180 >> 0x20),(int)local_130,
                    (int)(local_130 >> 0x20),(int)uStack_128,(int)(uStack_128 >> 0x20),
                    CONCAT44(uVar9,(undefined4)local_1e0),uVar13,(undefined4)local_1d0,
                    local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0);
      uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
      if (uVar12 == 3) {
        uVar30 = CONCAT44(uVar9,(undefined4)local_1b0);
        FUN_1800f1318(param_2,param_3,0,uVar6,param_7,uVar6,uVar5 & 0xff,0xffffffff,0xffffffff,
                      0xffffffff,0xffffffff,uVar30,local_1b0._4_1_,local_1a0,uStack_19c,local_198,
                      uStack_194,0,uVar13,uVar15,uVar8,uVar27,uVar7,uVar29);
        uVar9 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar6,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar9,(int)local_c0),
                    (char)(local_c0 >> 0x20),(int)local_f0,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),0,uVar13,uVar15,uVar8,uVar27,uVar7,uVar29);
    }
    else {
      uVar25 = (undefined1)(local_90 >> 0x20);
      uVar26 = (undefined1)(local_c0 >> 0x20);
      uVar8 = (undefined4)(local_d0 >> 0x20);
      uVar6 = (undefined4)(uStack_c8 >> 0x20);
      uVar23 = (undefined4)(uStack_e8 >> 0x20);
      uVar28 = (undefined4)(local_f0 >> 0x20);
      uVar7 = (undefined4)(uStack_128 >> 0x20);
      uVar27 = (undefined4)(local_130 >> 0x20);
      if (uVar12 == 0) {
        FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,local_180 & 0xffffffff,
                      local_180 >> 0x20 & 0xff,local_130 & 0xffffffff,uVar27,(int)uStack_128,uVar7,
                      CONCAT44(uVar15,(undefined4)local_90),uVar25,(int)local_d0,uVar8,
                      (int)uStack_c8,uVar6,CONCAT44(uVar9,(int)local_c0),uVar26,(int)local_f0,uVar28
                      ,(int)uStack_e8,uVar23,0);
      }
      else if (uVar12 == 1) {
        FUN_1800f1318(param_2,param_3,0x32,local_160,param_7,local_180 & 0xffffffff,
                      local_180 >> 0x20 & 0xff,local_130 & 0xffffffff,uVar27,(int)uStack_128,uVar7,
                      CONCAT44(uVar15,(undefined4)local_90),uVar25,(int)local_d0,uVar8,
                      (int)uStack_c8,uVar6,CONCAT44(uVar9,(int)local_c0),uVar26,(int)local_f0,uVar28
                      ,(int)uStack_e8,uVar23,0);
        FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,local_160,local_15c,local_150,
                      uStack_14c,local_148,uStack_144,local_1b0 & 0xffffffff,local_1b0._4_1_,
                      local_1a0,uStack_19c,local_198,uStack_194,0);
      }
    }
    if (param_5 != 0x14) {
      return;
    }
    uVar18 = uVar18 & 0xffffffff;
    goto LAB_18006491c;
  case 0x13:
    uVar13 = (uint)local_120;
    goto LAB_180063488;
  case 0x15:
    uVar12 = uVar12 ^ 1;
    uVar13 = (uint)local_120 ^ 0x80000000;
LAB_180063488:
    FUN_180061440(param_1,&local_1b0,param_2,param_3,param_4,param_6,param_10,0);
    if (uVar12 == 0) {
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar13,local_120._4_1_,
                    local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),CONCAT44(uVar15,(undefined4)local_180),
                    (char)(local_180 >> 0x20),(int)local_130,(int)(local_130 >> 0x20),
                    (int)uStack_128,(int)(uStack_128 >> 0x20),CONCAT44(uVar9,(undefined4)local_1b0),
                    local_1b0._4_1_,local_1a0,uStack_19c,local_198,uStack_194,0);
      return;
    }
    if (uVar12 == 1) {
      uVar9 = FUN_1800eff78(param_2,4,0);
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
      uVar8 = 0;
      FUN_1800f1318(param_2,param_3,0,uVar9,param_7,uVar13,local_120._4_1_,local_f0 & 0xffffffff,
                    (int)(local_f0 >> 0x20),(int)uStack_e8,(int)(uStack_e8 >> 0x20),
                    CONCAT44(uVar15,(undefined4)local_1e0),local_1e0._4_4_ & 0xff,
                    (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0)
      ;
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar9,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,local_180 & 0xffffffff,
                    (char)(local_180 >> 0x20),(int)local_130,(int)(local_130 >> 0x20),
                    (int)uStack_128,(int)(uStack_128 >> 0x20),CONCAT44(uVar8,(undefined4)local_1b0),
                    local_1b0._4_1_,local_1a0,uStack_19c,local_198,uStack_194,0);
      return;
    }
    if (uVar12 == 2) {
      uVar9 = FUN_1800eff78(param_2,4,0);
      FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
      uVar8 = 0;
      FUN_1800f1318(param_2,param_3,0,uVar9,param_7,local_180 & 0xffffffff,local_180 >> 0x20 & 0xff,
                    local_130 & 0xffffffff,(int)(local_130 >> 0x20),(int)uStack_128,
                    (int)(uStack_128 >> 0x20),CONCAT44(uVar15,(undefined4)local_1e0),
                    local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                    (undefined4)uStack_1c8,uStack_1c8._4_4_,0);
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar9,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,uVar13,local_120._4_1_,(int)local_f0,
                    (int)(local_f0 >> 0x20),(int)uStack_e8,(int)(uStack_e8 >> 0x20),
                    CONCAT44(uVar8,(undefined4)local_1b0),local_1b0._4_1_,local_1a0,uStack_19c,
                    local_198,uStack_194,0);
      return;
    }
    if (uVar12 != 3) {
      return;
    }
    uVar18 = FUN_1800eff78(param_2,4,1);
    uVar18 = uVar18 & 0xffffffff;
    FUN_180061700(param_1,&local_1e0,param_2,0x3f800000,param_7);
    uVar9 = FUN_1800eff78(param_2,4,0);
    FUN_1800f1318(param_2,param_3,0,uVar18,param_7,uVar13,local_120._4_1_,local_f0 & 0xffffffff,
                  (int)(local_f0 >> 0x20),(int)uStack_e8,(int)(uStack_e8 >> 0x20),
                  CONCAT44(uVar15,(undefined4)local_1e0),local_1e0._4_4_ & 0xff,
                  (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0);
    uVar15 = 0;
    FUN_1800f1318(param_2,param_3,0,uVar9,param_7,local_180 & 0xffffffff,local_180 >> 0x20 & 0xff,
                  local_130 & 0xffffffff,(int)(local_130 >> 0x20),(int)uStack_128,
                  (int)(uStack_128 >> 0x20),(undefined4)local_1e0,local_1e0._4_4_ & 0xff,
                  (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,0);
    FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,uVar18,uVar5 & 0xff,0xffffffff,0xffffffff
                  ,0xffffffff,0xffffffff,uVar9,uVar5 & 0xff,0xffffffff,0xffffffff,0xffffffff,
                  0xffffffff,CONCAT44(uVar15,(undefined4)local_1b0),local_1b0._4_1_,local_1a0,
                  uStack_19c,local_198,uStack_194,0);
    goto LAB_18006491c;
  case 0x16:
  case 0x17:
    if ((param_7 == '\a') && (param_9 != 0)) {
      FUN_1800613f0(param_1,&local_1e0,param_2,param_3);
      if (local_170 == 0) {
        uStack_c8 = uStack_b8;
        local_d0 = local_c0;
        uStack_88 = uStack_e8;
        local_90 = local_f0;
      }
      else {
        uVar9 = FUN_1800eff78(param_2,4,0);
        func_0x00018016cc88(&local_120,uVar9,uVar5,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        uStack_1a8 = uStack_118;
        local_1b0 = local_120;
        uStack_88 = uStack_108;
        local_90 = local_110;
        uStack_c8 = uStack_118;
        local_d0 = local_120;
        FUN_180061700(param_1,&local_120,param_2,0x3f800000,7);
        uVar30 = CONCAT44(uVar15,(uint)local_120);
        FUN_1800f1318(param_2,param_3,0,local_1b0 & 0xffffffff,7,local_c0 & 0xffffffff,
                      local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),
                      (int)uStack_e8,(int)(uStack_e8 >> 0x20),uVar30,local_120._4_1_,
                      (undefined4)local_110,local_110._4_4_,(undefined4)uStack_108,uStack_108._4_4_,
                      0);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      uVar11 = local_90;
      uVar18 = local_d0;
      local_d8 = param_4 * 0x40;
      local_190 = local_d8 + 0xc0;
      local_140 = *(undefined4 *)(param_2 + 0x68);
      local_1c0 = (uint)(uStack_88 >> 0x20);
      uVar19 = local_d0 >> 0x20 & 0xff;
      uVar9 = (undefined4)(local_90 >> 0x20);
      uVar30 = CONCAT44(uVar15,local_140);
      local_170 = (uint)uStack_88;
      FUN_1800f1318(param_2,param_3,0xf,(undefined4)local_1e0,1,local_d0 & 0xffffffff,uVar19,
                    local_90 & 0xffffffff,uVar9,local_170,local_1c0,uVar30,0x54,local_190,0xffffffff
                    ,0xffffffff,0xffffffff,0);
      uVar8 = 0;
      uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),local_140);
      FUN_1800f1318(param_2,param_3,0xf,(undefined4)local_1e0,2,uVar18 & 0xffffffff,uVar19,
                    uVar11 & 0xffffffff,uVar9,local_170,local_1c0,uVar30,0xfe,local_190,0xffffffff,
                    0xffffffff,0xffffffff,0);
      uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      if (param_5 == 0x17) {
        uVar30 = CONCAT44(uVar15,*(undefined4 *)(param_2 + 0x68));
        FUN_1800f1318(param_2,param_3,0x2032,(undefined4)local_1e0,4,uVar18 & 0xffffffff,uVar19,
                      uVar11 & 0xffffffff,uVar9,local_170,local_1c0,uVar30,0,local_d8 + 0xd0,
                      0xffffffff,0xffffffff,0xffffffff,
                      CONCAT44(uVar8,*(undefined4 *)(param_2 + 0x68)),DAT_180225425,local_d8 + 0xd4,
                      0xffffffff,0xffffffff,0xffffffff,0);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
    }
  case 3:
    if (local_100 != 0) {
      FUN_180061700(param_1,&local_120,param_2,0x3f800000,param_7);
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,local_180 & 0xffffffff,
                    local_180 >> 0x20 & 0xff,local_130 & 0xffffffff,(int)(local_130 >> 0x20),
                    (int)uStack_128,(int)(uStack_128 >> 0x20),CONCAT44(uVar15,(uint)local_120),
                    local_120._4_1_,(undefined4)local_110,local_110._4_4_,(undefined4)uStack_108,
                    uStack_108._4_4_,0);
      return;
    }
    if (param_12 == local_e0) {
      return;
    }
    FUN_1800f1318(param_2,param_3,0x36,local_160,param_7,local_180 & 0xffffffff,
                  local_180 >> 0x20 & 0xff,local_130 & 0xffffffff,(int)(local_130 >> 0x20),
                  (int)uStack_128,(int)(uStack_128 >> 0x20),0);
    return;
  case 0x18:
    FUN_180061700(param_1,&local_1e0,param_2,0x40000000,7);
    fVar20 = 0.5;
    if ((param_11 & 0x200) == 0) {
      fVar20 = -0.5;
    }
    fVar21 = 0.5;
    if ((param_12 & 0x200) == 0) {
      fVar21 = -0.5;
    }
    FUN_180061700(param_1,&local_90,param_2,fVar20 + fVar20,7);
    FUN_180061700(param_1,&local_120,param_2,fVar21 + fVar21,7);
    uVar8 = FUN_1800eff78(param_2,4,0);
    puVar10 = (ulonglong *)
              FUN_180061440(param_1,&local_1b0,param_2,param_3,param_4,param_6,param_11 & 0xfeff,0);
    uStack_c8 = puVar10[1];
    local_d0 = *puVar10;
    uStack_1a8 = puVar10[3];
    local_1b0 = puVar10[2];
    puVar10 = (ulonglong *)
              FUN_180061440(param_1,&local_c0,param_2,param_3,param_4,param_6,param_12 & 0xfeff,0);
    FUN_1800f1318(param_2,param_3,0x32,uVar8,7,*puVar10 & 0xffffffff,*puVar10 >> 0x20 & 0xff,
                  puVar10[2] & 0xffffffff,(int)(puVar10[2] >> 0x20),(int)puVar10[3],
                  (int)(puVar10[3] >> 0x20),CONCAT44(uVar15,(undefined4)local_1e0),
                  local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                  (undefined4)uStack_1c8,uStack_1c8._4_4_,CONCAT44(uVar9,(uint)local_120),
                  local_120._4_1_,(undefined4)local_110,local_110._4_4_,(undefined4)uStack_108,
                  uStack_108._4_4_,0);
    FUN_1800f1318(param_2,param_3,0x32,local_160,7,local_d0 & 0xffffffff,local_d0 >> 0x20 & 0xff,
                  local_1b0 & 0xffffffff,(int)(local_1b0 >> 0x20),(int)uStack_1a8,
                  (int)(uStack_1a8 >> 0x20),(undefined4)local_1e0,local_1e0._4_4_ & 0xff,
                  (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,
                  local_90 & 0xffffffff,local_90._4_1_,local_80,uStack_7c,local_78,uStack_74,0);
    FUN_1800f1318(param_2,param_3,0x2010,local_160,7,local_160,local_15c,local_150,uStack_14c,
                  local_148,uStack_144,uVar8,0xa4,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
    break;
  case 0x19:
    if (uVar12 - 1 < 2) {
      uVar7 = FUN_1800eff78(param_2,4,0);
      uVar30 = 0;
      bVar24 = (byte)(local_180 >> 0x20);
      uVar9 = (int)(local_130 >> 0x20);
      uVar8 = (int)uStack_128;
      uVar27 = (int)(uStack_128 >> 0x20);
      if (uVar12 != 1) {
        bVar24 = (byte)(local_c0 >> 0x20);
        uVar9 = (int)(local_f0 >> 0x20);
        uVar8 = (int)uStack_e8;
        uVar27 = (int)(uStack_e8 >> 0x20);
      }
      uVar13 = (uint)bVar24;
      uVar6 = (int)local_130;
      if (uVar12 != 1) {
        uVar6 = (int)local_f0;
      }
      FUN_1800f1318(param_2,param_3,0x32,uVar7,param_7);
      if (local_1c0 != 0) {
        FUN_180061700(param_1,&local_120,param_2,0x3f800000,param_7);
        uVar29 = CONCAT44(uVar15,(uint)local_120);
        FUN_1800f1318(param_2,param_3,0,uVar7,param_7,uVar7,uVar5 & 0xff,0xffffffff,0xffffffff,
                      0xffffffff,0xffffffff,uVar29,local_120._4_1_,(undefined4)local_110,
                      local_110._4_4_,(undefined4)uStack_108,uStack_108._4_4_,0,uVar13,uVar6,uVar9,
                      uVar8,uVar27,uVar30);
        uVar15 = (undefined4)((ulonglong)uVar29 >> 0x20);
      }
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar7,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar15,(int)local_90),
                    (char)(local_90 >> 0x20),(int)local_d0,(int)(local_d0 >> 0x20),(int)uStack_c8,
                    (int)(uStack_c8 >> 0x20),0,uVar13,uVar6,uVar9,uVar8,uVar27,uVar30);
      return;
    }
    if (uVar12 == 0) {
      FUN_180061440(param_1,&local_1e0,param_2,param_3,param_4,param_6,param_10,0);
      if (local_1c0 != 0) {
        FUN_180061700(param_1,&local_120,param_2,0x3f800000,param_7);
        FUN_1800f1318(param_2,param_3,0x32,local_160,param_7,local_c0 & 0xffffffff,
                      local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),
                      (int)uStack_e8,(int)(uStack_e8 >> 0x20),CONCAT44(uVar15,(undefined4)local_180)
                      ,(char)(local_180 >> 0x20),(int)local_130,(int)(local_130 >> 0x20),
                      (int)uStack_128,(int)(uStack_128 >> 0x20),
                      CONCAT44(uVar9,(undefined4)local_1e0),local_1e0._4_4_ & 0xff,
                      (undefined4)local_1d0,local_1d0._4_4_,(undefined4)uStack_1c8,uStack_1c8._4_4_,
                      0);
        FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,local_160,local_15c,local_150,
                      uStack_14c,local_148,uStack_144,local_120 & 0xffffffff,local_120._4_1_,
                      (undefined4)local_110,local_110._4_4_,(undefined4)uStack_108,uStack_108._4_4_,
                      0);
        return;
      }
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,local_c0 & 0xffffffff,
                    local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),
                    (int)uStack_e8,(int)(uStack_e8 >> 0x20),CONCAT44(uVar15,(undefined4)local_180),
                    (char)(local_180 >> 0x20),(int)local_130,(int)(local_130 >> 0x20),
                    (int)uStack_128,(int)(uStack_128 >> 0x20),CONCAT44(uVar9,(undefined4)local_1e0),
                    local_1e0._4_4_ & 0xff,(undefined4)local_1d0,local_1d0._4_4_,
                    (undefined4)uStack_1c8,uStack_1c8._4_4_,0);
      return;
    }
    if (uVar12 != 3) {
      return;
    }
    uVar11 = FUN_1800eff78(param_2,4,1);
    uVar18 = uVar11 & 0xffffffff;
    uVar9 = FUN_1800eff78(param_2,4,0);
    FUN_180061700(param_1,&local_1b0,param_2,0x3f800000,param_7);
    FUN_1800f1318(param_2,param_3,0,uVar18,param_7,local_c0 & 0xffffffff,local_c0 >> 0x20 & 0xff,
                  local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),(int)uStack_e8,
                  (int)(uStack_e8 >> 0x20),CONCAT44(uVar15,(undefined4)local_1b0),local_1b0._4_1_,
                  local_1a0,uStack_19c,local_198,uStack_194,0);
    FUN_1800f1318(param_2,param_3,0,uVar9,param_7,local_180 & 0xffffffff,local_180 >> 0x20 & 0xff,
                  local_130 & 0xffffffff,(int)(local_130 >> 0x20),(int)uStack_128,
                  (int)(uStack_128 >> 0x20),local_1b0 & 0xffffffff,local_1b0._4_1_,local_1a0,
                  uStack_19c,local_198,uStack_194,0);
    uVar15 = (int)uVar11;
    if ((param_10 & 0x200) == 0) {
      uVar15 = local_160;
    }
    FUN_1800f1318(param_2,param_3,(local_1c0 ^ 1) << 0xd | 0x32,uVar15,param_7,uVar9,uVar5 & 0xff,
                  0xffffffff,0xffffffff,0xffffffff,0xffffffff,local_90 & 0xffffffff,
                  (char)(local_90 >> 0x20),(int)local_d0,(int)(local_d0 >> 0x20),(int)uStack_c8,
                  (int)(uStack_c8 >> 0x20),0);
    if (local_1c0 != 0) {
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar11 & 0xffffffff,uVar5 & 0xff,
                    0xffffffff,0xffffffff,0xffffffff,0xffffffff,local_1b0 & 0xffffffff,
                    local_1b0._4_1_,local_1a0,uStack_19c,local_198,uStack_194,0);
    }
    goto LAB_18006491c;
  case 0x1a:
    if ((param_10 >> 9 & 1) != 0) {
      puVar10 = (ulonglong *)
                FUN_180061440(param_1,&local_120,param_2,param_3,param_4,param_6,param_12,0);
      uStack_b8 = puVar10[1];
      local_c0 = *puVar10;
      uStack_e8 = puVar10[3];
      local_f0 = puVar10[2];
      puVar10 = (ulonglong *)
                FUN_180061440(param_1,&local_120,param_2,param_3,param_4,param_6,param_11,0);
      uStack_178 = puVar10[1];
      local_180 = *puVar10;
      uStack_128 = puVar10[3];
      local_130 = puVar10[2];
      uVar12 = (local_170 & 0x7f) << 1 | local_100 & 1;
    }
    if ((uVar12 & 0xfffffffd) == 0) {
      uVar9 = FUN_1800eff78(param_2,4,0);
      uVar7 = 0;
      bVar24 = (byte)(local_180 >> 0x20);
      local_a0 = (uint)local_180;
      uVar30 = CONCAT44(uVar15,(int)local_c0);
      uVar8 = (undefined4)(local_130 >> 0x20);
      uVar15 = (undefined4)local_130;
      local_d8 = (uint)bVar24;
      local_190 = (uint)(uStack_128 >> 0x20);
      local_140 = (uint)uStack_128;
      FUN_1800f1318(param_2,param_3,0,uVar9,param_7,local_a0 ^ 0x80000000,bVar24,
                    local_130 & 0xffffffff,uVar8,local_140,local_190,uVar30,(char)(local_c0 >> 0x20)
                    ,(int)local_f0,(int)(local_f0 >> 0x20),(int)uStack_e8,(int)(uStack_e8 >> 0x20),0
                   );
      uVar27 = (undefined4)((ulonglong)uVar30 >> 0x20);
      if (uVar12 == 2) {
        FUN_180061700(param_1,&local_120,param_2,0x3f800000,param_7);
        uVar7 = 0;
        uVar30 = CONCAT44(uVar27,(uint)local_120);
        FUN_1800f1318(param_2,param_3,0,uVar9,param_7,uVar9,uVar5 & 0xff,0xffffffff,0xffffffff,
                      0xffffffff,0xffffffff,uVar30,local_120._4_1_,(undefined4)local_110,
                      local_110._4_4_,(undefined4)uStack_108,uStack_108._4_4_,0);
        uVar27 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,(uint)local_90 ^ local_1c0 << 0x1f,
                    local_90 >> 0x20 & 0xff,local_d0 & 0xffffffff,(int)(local_d0 >> 0x20),
                    (int)uStack_c8,(int)(uStack_c8 >> 0x20),CONCAT44(uVar27,uVar9),uVar5 & 0xff,
                    0xffffffff,0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar7,local_a0),local_d8,
                    uVar15,uVar8,local_140,local_190,0);
      return;
    }
    if (uVar12 != 1) {
      if (uVar12 != 3) {
        return;
      }
      uVar8 = FUN_1800eff78(param_2,4,0);
      FUN_180061700(param_1,&local_120,param_2,0x3f800000,param_7);
      uVar6 = 0;
      local_140 = (uint)local_180;
      uVar7 = (undefined4)(uStack_128 >> 0x20);
      uVar9 = (undefined4)uStack_128;
      uVar27 = (undefined4)(local_130 >> 0x20);
      local_190 = (uint)(byte)(local_180 >> 0x20);
      FUN_1800f1318(param_2,param_3,0,uVar8,param_7,local_c0 & 0xffffffff,local_c0 >> 0x20 & 0xff,
                    local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),(int)uStack_e8,
                    (int)(uStack_e8 >> 0x20),CONCAT44(uVar15,local_140) ^ 0x80000000,local_190,
                    (int)local_130,uVar27,uVar9,uVar7,0);
      FUN_1800f1318(param_2,param_3,0x32,uVar8,param_7,(uint)local_90 ^ local_1c0 << 0x1f,
                    local_90 >> 0x20 & 0xff,local_d0 & 0xffffffff,(int)(local_d0 >> 0x20),
                    (int)uStack_c8,(int)(uStack_c8 >> 0x20),uVar8,uVar5 & 0xff,0xffffffff,0xffffffff
                    ,0xffffffff,0xffffffff,CONCAT44(uVar6,local_140),local_190,(undefined4)local_130
                    ,uVar27,uVar9,uVar7,0);
      FUN_1800f1318(param_2,param_3,0x2000,local_160,param_7,uVar8,uVar5 & 0xff,0xffffffff,
                    0xffffffff,0xffffffff,0xffffffff,local_120 & 0xffffffff,local_120._4_1_,
                    (undefined4)local_110,local_110._4_4_,(undefined4)uStack_108,uStack_108._4_4_,0)
      ;
      return;
    }
    uVar11 = FUN_1800eff78(param_2,4,1);
    uVar18 = uVar11 & 0xffffffff;
    uVar9 = FUN_1800eff78(param_2,4,0);
    FUN_180061700(param_1,&local_120,param_2,0x3f800000,param_7);
    uVar30 = CONCAT44(uVar15,(uint)local_120);
    FUN_1800f1318(param_2,param_3,0,uVar9,param_7,(uint)local_180 ^ 0x80000000,
                  local_180 >> 0x20 & 0xff,local_130 & 0xffffffff,(int)(local_130 >> 0x20),
                  (int)uStack_128,(int)(uStack_128 >> 0x20),uVar30,local_120._4_1_,
                  (undefined4)local_110,local_110._4_4_,(undefined4)uStack_108,uStack_108._4_4_,0);
    uVar15 = 0;
    FUN_1800f1318(param_2,param_3,0,uVar18,param_7,(uint)local_c0 ^ 0x80000000,
                  local_c0 >> 0x20 & 0xff,local_f0 & 0xffffffff,(int)(local_f0 >> 0x20),
                  (int)uStack_e8,(int)(uStack_e8 >> 0x20),
                  CONCAT44((int)((ulonglong)uVar30 >> 0x20),uVar9) ^ 0x80000000,uVar5 & 0xff,
                  0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
    FUN_1800f1318(param_2,param_3,0x2032,local_160,param_7,(uint)local_90 ^ local_1c0 << 0x1f,
                  local_90 >> 0x20 & 0xff,local_d0 & 0xffffffff,(int)(local_d0 >> 0x20),
                  (int)uStack_c8,(int)(uStack_c8 >> 0x20),uVar11 & 0xffffffff,uVar5 & 0xff,
                  0xffffffff,0xffffffff,0xffffffff,0xffffffff,CONCAT44(uVar15,uVar9),uVar5 & 0xff,
                  0xffffffff,0xffffffff,0xffffffff,0xffffffff,0);
LAB_18006491c:
    func_0x00018020c028(param_2,uVar18);
  }
  return;
}

