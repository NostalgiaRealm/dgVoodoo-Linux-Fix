/*
 * FUN_180121b50 at 180121b50
 * undefined FUN_180121b50(void)
 * Address ranges: 180121b50-1801224b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180121b50(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint *param_5,uint *param_6,uint *param_7,uint *param_8,uint *param_9,
                  uint param_10,uint param_11,uint param_12,uint param_13,uint param_14,
                  char param_15,char param_16,char param_17,char param_18,uint *param_19,
                  uint *param_20,uint param_21,uint param_22,uint param_23)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  undefined1 auVar26 [13];
  undefined1 auVar27 [13];
  undefined1 auVar28 [13];
  undefined1 auVar29 [13];
  undefined1 auVar30 [13];
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong *puVar34;
  longlong lVar35;
  ulonglong uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 uVar45;
  undefined1 uVar46;
  float fVar51;
  float fVar52;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar53;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar54;
  float fVar57;
  float fVar58;
  undefined1 auVar55 [16];
  float fVar59;
  undefined1 auVar56 [16];
  float fVar60;
  uint uVar61;
  undefined8 uVar63;
  int iVar77;
  undefined1 auVar64 [16];
  int iVar62;
  int iVar76;
  int iVar78;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  uint local_1a0;
  uint *local_198;
  uint *local_190;
  uint *local_188;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined8 local_160;
  undefined8 uStack_158;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined8 local_100;
  undefined8 uStack_f8;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong uVar40;
  
  uStack_78 = 0x3f800000;
  local_80 = 0;
  auVar64._14_2_ = 0;
  auVar64._4_10_ = SUB1410(ZEXT114(0) << 0x40,4);
  auVar64._0_4_ = 0x3f800000;
  uStack_68 = 0;
  local_70 = auVar64._0_8_;
  FUN_18011ffc0();
  lVar35 = *(longlong *)(param_1 + 0xe10);
  uVar39 = *(uint *)(param_1 + 0x360);
  uVar7 = *(undefined4 *)(lVar35 + 0x865c);
  uVar8 = *(undefined4 *)(lVar35 + 0x864c);
  uVar37 = *(uint *)(lVar35 + 0x866c);
  fVar60 = -(*(float *)(lVar35 + 0x865c) - *(float *)(lVar35 + 0x8658));
  uVar61 = *(uint *)(param_1 + 0x6a4);
  local_b0 = CONCAT44(fVar60,fVar60);
  uStack_a8 = (ulonglong)(uint)-(*(float *)(lVar35 + 0x866c) - *(float *)(lVar35 + 0x8668)) |
              0x3f80000000000000;
  uVar41 = (undefined1)(uVar61 >> 0x10);
  uVar42 = (undefined1)(uVar61 >> 0x18);
  auVar16._6_2_ = 0;
  auVar16._0_6_ = (uint6)(CONCAT14(uVar41,(uVar61 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
  auVar16[8] = uVar41;
  auVar16._9_3_ = 0;
  auVar16[0xc] = uVar42;
  auVar21._4_9_ = auVar16._4_9_;
  auVar21._0_4_ = uVar61 & 0xff;
  auVar22._6_2_ = 0;
  auVar22._0_6_ = auVar21._0_6_;
  auVar22._8_5_ = auVar16._8_5_;
  auVar48._0_10_ = auVar22._0_10_;
  auVar48._10_2_ = 0;
  auVar48[0xc] = uVar42;
  auVar48._13_3_ = 0;
  auVar64 = NEON_scvtf(auVar48,4);
  uStack_88 = auVar64._8_8_;
  local_90 = auVar64._0_8_;
  if (*(uint *)(param_1 + 0xde4) < uVar39) {
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0xdd8));
    *(undefined4 *)(param_1 + 0xde4) = 0;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = CONCAT44(0,uVar39);
    lVar35 = CONCAT44(0,uVar39) << 4;
    if (SUB168(auVar11 * ZEXT816(0x10),8) != 0) {
      lVar35 = -1;
    }
    lVar35 = FUN_18021c090(lVar35);
    if (lVar35 == 0) {
      uVar39 = 0;
    }
    *(longlong *)(param_1 + 0xdd8) = lVar35;
    *(uint *)(param_1 + 0xde4) = uVar39;
  }
  lVar35 = *(longlong *)(param_1 + 0xdd8);
  uVar40 = 0;
  uVar39 = 0;
  if ((lVar35 != 0) && (uVar32 = 0, *(int *)(param_1 + 0x360) != 0)) {
    do {
      uVar39 = *(uint *)(*(longlong *)(param_1 + 0x358) + uVar32 * 4);
      if (uVar39 != 0xffffffff) {
        uVar9 = *(uint *)(param_1 + 0x340);
        uVar61 = 0;
        if (uVar9 == 0) {
LAB_180121d1c:
          puVar34 = (ulonglong *)0x0;
        }
        else {
          uVar38 = uVar9;
          do {
            uVar10 = uVar38 + uVar61 >> 1;
            uVar36 = (ulonglong)uVar10;
            uVar33 = *(ulonglong *)(*(longlong *)(param_1 + 0x338) + uVar36 * 0xa0);
            if (uVar33 <= uVar39) {
              if (uVar39 <= uVar33) break;
              uVar61 = uVar10 + 1;
              uVar36 = (ulonglong)uVar61;
              uVar10 = uVar38;
            }
            uVar38 = uVar10;
          } while (uVar38 != uVar61);
          if (((uint)uVar36 == uVar9) ||
             (puVar3 = (ulonglong *)(*(longlong *)(param_1 + 0x338) + uVar36 * 0xa0),
             puVar34 = puVar3 + 4, *puVar3 != (ulonglong)uVar39)) goto LAB_180121d1c;
        }
        lVar31 = FUN_18010d018(param_1 + 0x318,*(longlong *)(param_1 + 0x358) + uVar32 * 4);
        if ((puVar34 != (ulonglong *)0x0) && (lVar31 != 0)) {
          puVar1 = (undefined8 *)(lVar35 + uVar40 * 0x10);
          uVar40 = (ulonglong)((int)uVar40 + 1);
          *puVar1 = puVar34;
          puVar1[1] = lVar31;
        }
      }
      uVar39 = (uint)uVar40;
      uVar61 = (int)uVar32 + 1;
      uVar32 = (ulonglong)uVar61;
    } while (uVar61 < *(uint *)(param_1 + 0x360));
  }
  if (*(int *)(param_1 + 0x6b4) == 0) {
    auVar55._8_4_ = 0x7f7fffff;
    auVar55._0_8_ = 0x7f7fffff7f7fffff;
    auVar55._12_4_ = 0x7f7fffff;
  }
  else {
    auVar55 = NEON_fmov(0x3f800000,4);
  }
  if (param_23 != 0) {
    local_60 = CONCAT44(uVar7,uVar8);
    local_1a0 = 0;
    uStack_98 = auVar55._8_8_;
    local_a0 = auVar55._0_8_;
    auVar65._4_4_ = fStack_12c;
    auVar65._0_4_ = local_130;
    auVar65._8_4_ = fStack_128;
    auVar65._12_4_ = fStack_124;
    local_198 = param_20;
    local_190 = param_9;
    uStack_c8 = uStack_b8;
    local_d0 = local_c0;
    local_188 = param_6;
    uStack_58 = (ulonglong)uVar37 | 0x3f80000000000000;
    do {
      if (uVar39 != 0) {
        puVar1 = (undefined8 *)(param_2 + (ulonglong)(local_1a0 * 2) * 0x10);
        local_d0 = *puVar1;
        uStack_c8 = puVar1[1];
        uStack_b8 = uStack_c8;
        local_c0 = local_d0;
        auVar65 = *(undefined1 (*) [16])(param_2 + (ulonglong)(local_1a0 * 2 + 1) * 0x10);
        if (*(int *)(param_1 + 0x6b4) != 0) {
          fVar54 = auVar65._0_4_;
          fVar57 = auVar65._4_4_;
          fVar58 = auVar65._8_4_;
          fVar60 = fVar57 * fVar57 + fVar54 * fVar54 + fVar58 * fVar58;
          fVar54 = fVar54 / SQRT(fVar60);
          fVar57 = fVar57 / SQRT(fVar60);
          fVar58 = fVar58 / SQRT(fVar60);
          fVar59 = 0.0 / SQRT(fVar60);
          iVar62 = -(uint)(fVar60 == 0.0);
          iVar76 = -(uint)(fVar60 == 0.0);
          iVar77 = -(uint)(fVar60 == 0.0);
          iVar78 = -(uint)(fVar60 == 0.0);
          auVar65[0] = SUB41(fVar54,0) & ~(byte)iVar62;
          auVar65[1] = (byte)((uint)fVar54 >> 8) & ~(byte)((uint)iVar62 >> 8);
          auVar65[2] = (byte)((uint)fVar54 >> 0x10) & ~(byte)((uint)iVar62 >> 0x10);
          auVar65[3] = (byte)((uint)fVar54 >> 0x18) & ~(byte)((uint)iVar62 >> 0x18);
          auVar65[4] = SUB41(fVar57,0) & ~(byte)iVar76;
          auVar65[5] = (byte)((uint)fVar57 >> 8) & ~(byte)((uint)iVar76 >> 8);
          auVar65[6] = (byte)((uint)fVar57 >> 0x10) & ~(byte)((uint)iVar76 >> 0x10);
          auVar65[7] = (byte)((uint)fVar57 >> 0x18) & ~(byte)((uint)iVar76 >> 0x18);
          auVar65[8] = SUB41(fVar58,0) & ~(byte)iVar77;
          auVar65[9] = (byte)((uint)fVar58 >> 8) & ~(byte)((uint)iVar77 >> 8);
          auVar65[10] = (byte)((uint)fVar58 >> 0x10) & ~(byte)((uint)iVar77 >> 0x10);
          auVar65[0xb] = (byte)((uint)fVar58 >> 0x18) & ~(byte)((uint)iVar77 >> 0x18);
          auVar65[0xc] = SUB41(fVar59,0) & ~(byte)iVar78;
          auVar65[0xd] = (byte)((uint)fVar59 >> 8) & ~(byte)((uint)iVar78 >> 8);
          auVar65[0xe] = (byte)((uint)fVar59 >> 0x10) & ~(byte)((uint)iVar78 >> 0x10);
          auVar65[0xf] = (byte)((uint)fVar59 >> 0x18) & ~(byte)((uint)iVar78 >> 0x18);
        }
      }
      fStack_148 = auVar65._8_4_;
      local_150 = auVar65._0_4_;
      fStack_14c = auVar65._4_4_;
      if (param_15 == '\x04') {
        uVar37 = *param_5;
        uVar41 = (undefined1)(uVar37 >> 0x10);
        uVar42 = (undefined1)(uVar37 >> 0x18);
        auVar17._6_2_ = 0;
        auVar17._0_6_ = (uint6)(CONCAT14(uVar41,(uVar37 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
        auVar17[8] = uVar41;
        auVar17._9_3_ = 0;
        auVar17[0xc] = uVar42;
        auVar23._4_9_ = auVar17._4_9_;
        auVar23._0_4_ = uVar37 & 0xff;
        auVar24._6_2_ = 0;
        auVar24._0_6_ = auVar23._0_6_;
        auVar24._8_5_ = auVar17._8_5_;
        auVar66._0_10_ = auVar24._0_10_;
        auVar66._10_2_ = 0;
        auVar66[0xc] = uVar42;
        auVar66._13_3_ = 0;
        auVar64 = NEON_scvtf(auVar66,4);
        uStack_f8 = CONCAT44(auVar64._12_4_ / 255.0,auVar64._8_4_ / 255.0);
        local_100 = CONCAT44(auVar64._4_4_ / 255.0,auVar64._0_4_ / 255.0);
      }
      else {
        auVar64 = FUN_18012b9d0(param_5);
        uStack_f8 = auVar64._8_8_;
        local_100 = auVar64._0_8_;
      }
      if (param_19 == (uint *)0x0) {
        auVar68 = ZEXT116(0) << 8;
      }
      else {
        if (param_16 == '\x04') {
          uVar37 = *local_188;
          uVar41 = (undefined1)(uVar37 >> 0x10);
          uVar42 = (undefined1)(uVar37 >> 0x18);
          auVar18._6_2_ = 0;
          auVar18._0_6_ = (uint6)(CONCAT14(uVar41,(uVar37 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
          auVar18[8] = uVar41;
          auVar18._9_3_ = 0;
          auVar18[0xc] = uVar42;
          auVar25._4_9_ = auVar18._4_9_;
          auVar25._0_4_ = uVar37 & 0xff;
          auVar26._6_2_ = 0;
          auVar26._0_6_ = auVar25._0_6_;
          auVar26._8_5_ = auVar18._8_5_;
          auVar67._0_10_ = auVar26._0_10_;
          auVar67._10_2_ = 0;
          auVar67[0xc] = uVar42;
          auVar67._13_3_ = 0;
          auVar64 = NEON_scvtf(auVar67,4);
        }
        else {
          auVar64 = FUN_18012bd30(local_188);
        }
        auVar68._0_4_ = ((float)local_100 * (float)local_90 + auVar64._0_4_) / 255.0;
        auVar68._4_4_ = (local_100._4_4_ * local_90._4_4_ + auVar64._4_4_) / 255.0;
        auVar68._8_4_ = ((float)uStack_f8 * (float)uStack_88 + auVar64._8_4_) / 255.0;
        auVar68._12_4_ = (uStack_f8._4_4_ * uStack_88._4_4_ + auVar64._12_4_) / 255.0;
      }
      uVar40 = 0;
      fStack_178 = 0.0;
      fStack_174 = 0.0;
      local_180 = 0.0;
      fStack_17c = 0.0;
      if (uVar39 != 0) {
        fStack_d8 = auVar68._8_4_;
        fStack_d4 = auVar68._12_4_;
        local_e0 = auVar68._0_4_;
        fStack_dc = auVar68._4_4_;
        do {
          plVar2 = (longlong *)(lVar35 + uVar40 * 0x10);
          pfVar5 = (float *)*plVar2;
          piVar6 = (int *)plVar2[1];
          fVar60 = 0.0;
          if (*piVar6 == 3) {
            auVar49 = NEON_fmov(0x3f800000,4);
            uVar41 = 0;
            uVar42 = 0;
            uVar45 = 0;
            uVar46 = 0;
            fVar54 = *pfVar5;
            fVar57 = pfVar5[1];
            fVar58 = pfVar5[2];
          }
          else {
            iVar62 = piVar6[0x13];
            uVar41 = (undefined1)iVar62;
            uVar42 = (undefined1)((uint)iVar62 >> 8);
            uVar45 = (undefined1)((uint)iVar62 >> 0x10);
            uVar46 = (undefined1)((uint)iVar62 >> 0x18);
            fVar54 = (float)local_d0 - (float)*(undefined8 *)(piVar6 + 0xd);
            fVar57 = local_d0._4_4_ - (float)((ulonglong)*(undefined8 *)(piVar6 + 0xd) >> 0x20);
            fVar58 = (float)uStack_c8 - (float)piVar6[0xf];
            fVar60 = SQRT(fVar57 * fVar57 + fVar54 * fVar54 + fVar58 * fVar58);
            auVar47._0_4_ =
                 (fVar60 * 1.0 + local_80._4_4_) * pfVar5[5] +
                 (fVar60 * fVar60 + (float)local_80) * pfVar5[4] +
                 (fVar60 * 0.0 + (float)uStack_78) * pfVar5[6];
            auVar47._4_4_ = auVar47._0_4_;
            auVar47._8_4_ = auVar47._0_4_;
            auVar47._12_4_ = auVar47._0_4_;
            auVar64 = NEON_frecpe(auVar47,4);
            iVar62 = -(uint)(auVar47._0_4_ == 0.0);
            iVar76 = -(uint)(auVar47._0_4_ == 0.0);
            iVar77 = -(uint)(auVar47._0_4_ == 0.0);
            iVar78 = -(uint)(auVar47._0_4_ == 0.0);
            auVar48 = NEON_frecps(auVar47,auVar64,4);
            fVar59 = auVar48._0_4_ * auVar64._0_4_;
            fVar51 = auVar48._4_4_ * auVar64._4_4_;
            fVar52 = auVar48._8_4_ * auVar64._8_4_;
            fVar53 = auVar48._12_4_ * auVar64._12_4_;
            auVar49[0] = SUB41(fVar59,0) & ~(byte)iVar62;
            auVar49[1] = (byte)((uint)fVar59 >> 8) & ~(byte)((uint)iVar62 >> 8);
            auVar49[2] = (byte)((uint)fVar59 >> 0x10) & ~(byte)((uint)iVar62 >> 0x10);
            auVar49[3] = (byte)((uint)fVar59 >> 0x18) & ~(byte)((uint)iVar62 >> 0x18);
            auVar49[4] = SUB41(fVar51,0) & ~(byte)iVar76;
            auVar49[5] = (byte)((uint)fVar51 >> 8) & ~(byte)((uint)iVar76 >> 8);
            auVar49[6] = (byte)((uint)fVar51 >> 0x10) & ~(byte)((uint)iVar76 >> 0x10);
            auVar49[7] = (byte)((uint)fVar51 >> 0x18) & ~(byte)((uint)iVar76 >> 0x18);
            auVar49[8] = SUB41(fVar52,0) & ~(byte)iVar77;
            auVar49[9] = (byte)((uint)fVar52 >> 8) & ~(byte)((uint)iVar77 >> 8);
            auVar49[10] = (byte)((uint)fVar52 >> 0x10) & ~(byte)((uint)iVar77 >> 0x10);
            auVar49[0xb] = (byte)((uint)fVar52 >> 0x18) & ~(byte)((uint)iVar77 >> 0x18);
            auVar49[0xc] = SUB41(fVar53,0) & ~(byte)iVar78;
            auVar49[0xd] = (byte)((uint)fVar53 >> 8) & ~(byte)((uint)iVar78 >> 8);
            auVar49[0xe] = (byte)((uint)fVar53 >> 0x10) & ~(byte)((uint)iVar78 >> 0x10);
            auVar49[0xf] = (byte)((uint)fVar53 >> 0x18) & ~(byte)((uint)iVar78 >> 0x18);
          }
          if (fVar60 < (float)CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar42,uVar41))) ||
              fVar60 == (float)CONCAT13(uVar46,CONCAT12(uVar45,CONCAT11(uVar42,uVar41)))) {
            fVar60 = fVar57 * fVar57 + fVar54 * fVar54 + fVar58 * fVar58;
            fVar54 = fVar54 / SQRT(fVar60);
            fVar57 = fVar57 / SQRT(fVar60);
            fVar58 = fVar58 / SQRT(fVar60);
            fVar60 = -fVar57 * fStack_14c + -fVar54 * local_150 + -fVar58 * fStack_148;
            auVar50._4_4_ = fVar60;
            auVar50._0_4_ = fVar60;
            auVar50._8_4_ = fVar60;
            auVar50._12_4_ = fVar60;
            auVar14._8_8_ = uStack_98;
            auVar14._0_8_ = local_a0;
            auVar64 = NEON_fmin(auVar50,auVar14,4);
            auVar64 = NEON_fmax(auVar64,ZEXT816(0),4);
            auVar48 = NEON_fmov(0x3f800000,4);
            uStack_158 = auVar48._8_8_;
            local_160 = auVar48._0_8_;
            fStack_138 = auVar64._8_4_;
            fStack_134 = auVar64._12_4_;
            local_140 = auVar64._0_4_;
            fStack_13c = auVar64._4_4_;
            fStack_12c = (float)(CONCAT17((char)((uint)fVar57 >> 0x18),
                                          CONCAT16((char)((uint)fVar57 >> 0x10),
                                                   CONCAT15((char)((uint)fVar57 >> 8),
                                                            CONCAT14(SUB41(fVar57,0),fVar54)))) >>
                                0x20);
            if ((*piVar6 == 2) &&
               (fVar60 = fVar57 * pfVar5[1] + fVar54 * *pfVar5 + fVar58 * pfVar5[2],
               fVar60 <= pfVar5[0x1c])) {
              fVar57 = (fVar60 - pfVar5[0x19]) /
                       (float)((ulonglong)*(undefined8 *)(pfVar5 + 0x14) >> 0x20);
              fVar59 = (fVar60 - pfVar5[0x1a]) / (float)*(undefined8 *)(pfVar5 + 0x16);
              fVar51 = (fVar60 - pfVar5[0x1b]) /
                       (float)((ulonglong)*(undefined8 *)(pfVar5 + 0x16) >> 0x20);
              auVar12[4] = SUB41(fVar57,0);
              auVar12._0_4_ = (fVar60 - pfVar5[0x18]) / (float)*(undefined8 *)(pfVar5 + 0x14);
              auVar12[5] = (char)((uint)fVar57 >> 8);
              auVar12[6] = (char)((uint)fVar57 >> 0x10);
              auVar12[7] = (char)((uint)fVar57 >> 0x18);
              auVar12[8] = SUB41(fVar59,0);
              auVar12[9] = (char)((uint)fVar59 >> 8);
              auVar12[10] = (char)((uint)fVar59 >> 0x10);
              auVar12[0xb] = (char)((uint)fVar59 >> 0x18);
              auVar12[0xc] = SUB41(fVar51,0);
              auVar12[0xd] = (char)((uint)fVar51 >> 8);
              auVar12[0xe] = (char)((uint)fVar51 >> 0x10);
              auVar12[0xf] = (char)((uint)fVar51 >> 0x18);
              auVar64 = NEON_fmax(auVar12,ZEXT816(0),4);
              auVar64 = NEON_fmin(auVar64,auVar48,4);
              uStack_158 = auVar64._8_8_;
              local_160 = auVar64._0_8_;
              if (auVar64._0_4_ != (float)local_70) {
                uVar37 = (uint)(auVar64._0_4_ * 1024.0);
                if (uVar37 == 0) {
                  auVar69 = ZEXT816(0);
                }
                else {
                  if ((0x3ff < uVar37) ||
                     (fVar60 = *(float *)(*(longlong *)(param_1 + 0xd60) + (ulonglong)uVar37 * 4) *
                               (float)piVar6[0x14], 1024.0 <= ABS(fVar60))) {
                    fVar60 = (float)FUN_18021a0e0();
                  }
                  else {
                    iVar62 = (int)fVar60 - (uint)(fVar60 <= 0.0);
                    uVar37 = (uint)((fVar60 - (float)iVar62) * 1024.0);
                    if (iVar62 < 0) {
                      fVar60 = *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar37 * 4) /
                               *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)-iVar62 * 4);
                    }
                    else {
                      fVar60 = *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)iVar62 * 4) *
                               *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar37 * 4);
                    }
                  }
                  auVar69._4_4_ = fVar60;
                  auVar69._0_4_ = fVar60;
                  auVar69._8_4_ = fVar60;
                  auVar69._12_4_ = fVar60;
                }
                uStack_158 = auVar69._8_8_;
                local_160 = auVar69._0_8_;
              }
            }
            local_f0 = auVar49._0_4_;
            fStack_ec = auVar49._4_4_;
            fStack_e8 = auVar49._8_4_;
            fStack_e4 = auVar49._12_4_;
            if (param_19 != (uint *)0x0) {
              if (param_17 == '\x04') {
                uVar37 = *param_7;
                uVar41 = (undefined1)(uVar37 >> 0x10);
                uVar42 = (undefined1)(uVar37 >> 0x18);
                auVar19._6_2_ = 0;
                auVar19._0_6_ =
                     (uint6)(CONCAT14(uVar41,(uVar37 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
                auVar19[8] = uVar41;
                auVar19._9_3_ = 0;
                auVar19[0xc] = uVar42;
                auVar27._4_9_ = auVar19._4_9_;
                auVar27._0_4_ = uVar37 & 0xff;
                auVar28._6_2_ = 0;
                auVar28._0_6_ = auVar27._0_6_;
                auVar28._8_5_ = auVar19._8_5_;
                auVar70._0_10_ = auVar28._0_10_;
                auVar70._10_2_ = 0;
                auVar70[0xc] = uVar42;
                auVar70._13_3_ = 0;
                auVar64 = NEON_scvtf(auVar70,4);
                auVar43._0_4_ = auVar64._0_4_ / 255.0;
                auVar43._4_4_ = auVar64._4_4_ / 255.0;
                auVar43._8_4_ = auVar64._8_4_ / 255.0;
                auVar43._12_4_ = auVar64._12_4_ / 255.0;
              }
              else {
                auVar43 = FUN_18012b9d0(param_7);
              }
              local_e0 = local_e0 +
                         (pfVar5[8] * auVar43._0_4_ * local_140 + (float)local_100 * pfVar5[0xc]) *
                         local_f0 * (float)local_160;
              fStack_dc = fStack_dc +
                          (pfVar5[9] * auVar43._4_4_ * fStack_13c + local_100._4_4_ * pfVar5[0xd]) *
                          fStack_ec * local_160._4_4_;
              fStack_d8 = fStack_d8 +
                          (pfVar5[10] * auVar43._8_4_ * fStack_138 + (float)uStack_f8 * pfVar5[0xe])
                          * fStack_e8 * (float)uStack_158;
              fStack_d4 = fStack_d4 +
                          (pfVar5[0xb] * auVar43._12_4_ * fStack_134 + uStack_f8._4_4_ * pfVar5[0xf]
                          ) * fStack_e4 * uStack_158._4_4_;
            }
            if ((local_198 != (uint *)0x0) && (*(int *)(param_1 + 0x4ec) != 0)) {
              pfVar4 = (float *)&local_c0;
              if (*(int *)(param_1 + 0x6b0) == 0) {
                pfVar4 = (float *)&local_b0;
              }
              fVar60 = (float)local_60 - *pfVar4;
              fVar57 = local_60._4_4_ - pfVar4[1];
              fVar59 = (float)uStack_58 - pfVar4[2];
              fVar51 = fVar57 * fVar57 + fVar60 * fVar60 + fVar59 * fVar59;
              fVar60 = (fVar57 / SQRT(fVar51) - fStack_12c) * fStack_14c +
                       (fVar60 / SQRT(fVar51) - fVar54) * local_150 +
                       (fVar59 / SQRT(fVar51) - fVar58) * fStack_148;
              auVar56._4_4_ = fVar60;
              auVar56._0_4_ = fVar60;
              auVar56._8_4_ = fVar60;
              auVar56._12_4_ = fVar60;
              auVar15._8_8_ = uStack_98;
              auVar15._0_8_ = local_a0;
              auVar64 = NEON_fmin(auVar56,auVar15,4);
              auVar64 = NEON_fmax(auVar64,ZEXT816(0),4);
              uVar37 = (uint)(auVar64._0_4_ * 1024.0);
              if (uVar37 == 0) {
                fStack_134 = 0.0;
              }
              else if ((0x3ff < uVar37) ||
                      (fVar60 = *(float *)(*(longlong *)(param_1 + 0xd60) + (ulonglong)uVar37 * 4) *
                                *(float *)(param_1 + 0x314), 1024.0 <= ABS(fVar60))) {
                fStack_134 = (float)FUN_18021a0e0();
              }
              else {
                iVar62 = (int)fVar60 - (uint)(fVar60 <= 0.0);
                uVar37 = (uint)((fVar60 - (float)iVar62) * 1024.0);
                if (iVar62 < 0) {
                  fStack_134 = *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar37 * 4) /
                               *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)-iVar62 * 4);
                }
                else {
                  fStack_134 = *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)iVar62 * 4) *
                               *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar37 * 4);
                }
              }
              if (param_18 == '\x04') {
                uVar37 = *param_8;
                uVar41 = (undefined1)(uVar37 >> 0x10);
                uVar42 = (undefined1)(uVar37 >> 0x18);
                auVar20._6_2_ = 0;
                auVar20._0_6_ =
                     (uint6)(CONCAT14(uVar41,(uVar37 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
                auVar20[8] = uVar41;
                auVar20._9_3_ = 0;
                auVar20[0xc] = uVar42;
                auVar29._4_9_ = auVar20._4_9_;
                auVar29._0_4_ = uVar37 & 0xff;
                auVar30._6_2_ = 0;
                auVar30._0_6_ = auVar29._0_6_;
                auVar30._8_5_ = auVar20._8_5_;
                auVar71._0_10_ = auVar30._0_10_;
                auVar71._10_2_ = 0;
                auVar71[0xc] = uVar42;
                auVar71._13_3_ = 0;
                auVar64 = NEON_scvtf(auVar71,4);
                auVar44._0_4_ = auVar64._0_4_ / 255.0;
                auVar44._4_4_ = auVar64._4_4_ / 255.0;
                auVar44._8_4_ = auVar64._8_4_ / 255.0;
                auVar44._12_4_ = auVar64._12_4_ / 255.0;
              }
              else {
                auVar44 = FUN_18012b9d0(param_8);
              }
              local_180 = local_180 +
                          pfVar5[0x10] * (float)local_160 * auVar44._0_4_ * local_f0 * fStack_134;
              fStack_17c = fStack_17c +
                           pfVar5[0x11] * local_160._4_4_ * auVar44._4_4_ * fStack_ec * fStack_134;
              fStack_178 = fStack_178 +
                           pfVar5[0x12] * (float)uStack_158 * auVar44._8_4_ * fStack_e8 * fStack_134
              ;
              fStack_174 = fStack_174 +
                           pfVar5[0x13] * uStack_158._4_4_ * auVar44._12_4_ * fStack_e4 * fStack_134
              ;
            }
          }
          uVar37 = (int)uVar40 + 1;
          uVar40 = (ulonglong)uVar37;
        } while (uVar37 < uVar39);
        auVar68._4_4_ = fStack_dc;
        auVar68._0_4_ = local_e0;
        auVar68._8_4_ = fStack_d8;
        auVar68._12_4_ = fStack_d4;
      }
      if (param_19 != (uint *)0x0) {
        auVar64 = NEON_fmov(0x3f800000,4);
        auVar64 = NEON_fmin(auVar68,auVar64,4);
        auVar64 = NEON_fmax(auVar64,ZEXT816(0),4);
        fStack_128 = auVar64._8_4_;
        fStack_124 = auVar64._12_4_;
        local_130 = auVar64._0_4_;
        fStack_12c = auVar64._4_4_;
        if (param_17 == '\x04') {
          uVar37 = *param_7;
        }
        else {
          uVar37 = FUN_18012c080(param_7);
        }
        auVar72._0_8_ = CONCAT44((int)(fStack_12c * 255.0),(int)(local_130 * 255.0));
        auVar72._8_4_ = (int)(fStack_128 * 255.0);
        auVar72._12_4_ = (int)(fStack_124 * 255.0);
        auVar73._0_8_ = NEON_sqxtn(auVar72._0_8_,auVar72,4);
        auVar73._8_8_ = auVar73._0_8_;
        uVar63 = NEON_uqxtn(auVar73._0_8_,auVar73,2);
        *param_19 = uVar37 & 0xff000000 | (uint)uVar63 & 0xffffff;
        param_19 = (uint *)((longlong)param_19 + (ulonglong)param_21);
      }
      if (local_198 != (uint *)0x0) {
        if (*(int *)(param_1 + 0x4ec) == 0) {
          uVar37 = *local_190 & 0xff000000;
        }
        else {
          auVar13._4_4_ = fStack_17c;
          auVar13._0_4_ = local_180;
          auVar13._8_4_ = fStack_178;
          auVar13._12_4_ = fStack_174;
          auVar64 = NEON_fmov(0x3f800000,4);
          auVar64 = NEON_fmin(auVar13,auVar64,4);
          auVar64 = NEON_fmax(auVar64,ZEXT816(0),4);
          auVar74._0_8_ = CONCAT44((int)(auVar64._4_4_ * 255.0),(int)(auVar64._0_4_ * 255.0));
          auVar74._8_4_ = (int)(auVar64._8_4_ * 255.0);
          auVar74._12_4_ = (int)(auVar64._12_4_ * 255.0);
          auVar75._0_8_ = NEON_sqxtn(auVar74._0_8_,auVar74,4);
          auVar75._8_8_ = auVar75._0_8_;
          uVar63 = NEON_uqxtn(auVar75._0_8_,auVar75,2);
          uVar37 = *local_190 & 0xff000000 | (uint)uVar63 & 0xffffff;
        }
        *local_198 = uVar37;
        local_198 = (uint *)((longlong)local_198 + (ulonglong)param_22);
        local_190 = (uint *)((longlong)local_190 + (ulonglong)param_14);
      }
      param_5 = (uint *)((longlong)param_5 + (ulonglong)param_10);
      local_188 = (uint *)((longlong)local_188 + (ulonglong)param_11);
      local_1a0 = local_1a0 + 1;
      param_7 = (uint *)((longlong)param_7 + (ulonglong)param_12);
      param_8 = (uint *)((longlong)param_8 + (ulonglong)param_13);
    } while (local_1a0 < param_23);
  }
  return;
}

