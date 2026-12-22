/*
 * FUN_180018760 at 180018760
 * undefined FUN_180018760(void)
 * Address ranges: 180018760-18001909f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018760(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint *param_5,uint *param_6,uint *param_7,uint *param_8,uint *param_9,
                  uint param_10,uint param_11,uint param_12,uint param_13,uint param_14,
                  char param_15,char param_16,char param_17,char param_18,uint *param_19,
                  uint *param_20,uint param_21,uint param_22,uint param_23)

{
  longlong *plVar1;
  float *pfVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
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
  longlong lVar28;
  ulonglong uVar29;
  longlong lVar30;
  uint uVar31;
  uint uVar32;
  ulonglong uVar33;
  longlong extraout_x15;
  uint uVar34;
  undefined1 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  uint uVar40;
  int iVar41;
  undefined1 auVar44 [12];
  float fVar42;
  undefined8 uVar43;
  undefined1 auVar45 [16];
  int iVar56;
  int iVar57;
  int iVar58;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar59;
  float fVar65;
  float fVar66;
  undefined1 auVar60 [16];
  float fVar67;
  undefined1 auVar61 [16];
  float fVar68;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar69 [16];
  uint local_1a0;
  uint *local_198;
  float local_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined8 local_180;
  undefined8 uStack_178;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  ulonglong uVar35;
  
  uStack_98 = 0x3f800000;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 1.0;
  uStack_8c = 0;
  FUN_180016c50();
  lVar30 = *(longlong *)(param_1 + 0xe10);
  uVar34 = *(uint *)(param_1 + 0x360);
  uVar5 = *(undefined4 *)(lVar30 + 0x865c);
  uVar6 = *(undefined4 *)(lVar30 + 0x864c);
  uVar31 = *(uint *)(lVar30 + 0x866c);
  fVar39 = -(*(float *)(lVar30 + 0x865c) - *(float *)(lVar30 + 0x8658));
  uVar40 = *(uint *)(param_1 + 0x6a4);
  local_d0 = CONCAT44(fVar39,fVar39);
  uStack_c8 = (ulonglong)(uint)-(*(float *)(lVar30 + 0x866c) - *(float *)(lVar30 + 0x8668)) |
              0x3f80000000000000;
  uVar36 = (undefined1)(uVar40 >> 0x18);
  auVar13._5_3_ = 0;
  auVar13._0_5_ = CONCAT14((char)(uVar40 >> 8),uVar40) & 0xff000000ff;
  auVar13[8] = (char)(uVar40 >> 0x10);
  auVar13._9_3_ = 0;
  auVar13[0xc] = uVar36;
  auVar18._4_9_ = auVar13._4_9_;
  auVar18._0_4_ = uVar40 & 0xff;
  auVar19._6_2_ = 0;
  auVar19._0_6_ = auVar18._0_6_;
  auVar19._8_5_ = auVar13._8_5_;
  auVar45._0_10_ = auVar19._0_10_;
  auVar45._10_2_ = 0;
  auVar45[0xc] = uVar36;
  auVar45._13_3_ = 0;
  auVar45 = NEON_scvtf(auVar45,4);
  uStack_a8 = auVar45._8_8_;
  local_b0 = auVar45._0_8_;
  if (*(uint *)(param_1 + 0xde4) < uVar34) {
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xdd8));
    *(undefined4 *)(param_1 + 0xde4) = 0;
    auVar69._8_8_ = 0;
    auVar69._0_8_ = CONCAT44(0,uVar34);
    lVar30 = CONCAT44(0,uVar34) << 4;
    if (SUB168(auVar69 * ZEXT816(0x10),8) != 0) {
      lVar30 = -1;
    }
    lVar30 = thunk_FUN_1800ffaf8(lVar30);
    if (lVar30 == 0) {
      uVar34 = 0;
    }
    *(longlong *)(param_1 + 0xdd8) = lVar30;
    *(uint *)(param_1 + 0xde4) = uVar34;
  }
  lVar30 = *(longlong *)(param_1 + 0xdd8);
  uVar35 = 0;
  uVar34 = 0;
  if ((lVar30 != 0) && (uVar29 = 0, *(int *)(param_1 + 0x360) != 0)) {
    do {
      uVar34 = *(uint *)(*(longlong *)(param_1 + 0x358) + uVar29 * 4);
      if (uVar34 != 0xffffffff) {
        uVar32 = *(uint *)(param_1 + 0x340);
        uVar40 = 0;
        if (uVar32 != 0) {
          do {
            uVar7 = uVar32 + uVar40 >> 1;
            uVar33 = *(ulonglong *)(*(longlong *)(param_1 + 0x338) + (ulonglong)uVar7 * 0xa0);
            if (uVar33 <= uVar34) {
              if (uVar34 <= uVar33) break;
              uVar40 = uVar7 + 1;
              uVar7 = uVar32;
            }
            uVar32 = uVar7;
          } while (uVar32 != uVar40);
        }
        lVar28 = FUN_180009f08(param_1 + 0x318,*(longlong *)(param_1 + 0x358) + uVar29 * 4);
        if ((extraout_x15 != 0) && (lVar28 != 0)) {
          plVar1 = (longlong *)(lVar30 + uVar35 * 0x10);
          uVar35 = (ulonglong)((int)uVar35 + 1);
          *plVar1 = extraout_x15;
          plVar1[1] = lVar28;
        }
      }
      uVar34 = (uint)uVar35;
      uVar40 = (int)uVar29 + 1;
      uVar29 = (ulonglong)uVar40;
    } while (uVar40 < *(uint *)(param_1 + 0x360));
  }
  if (*(int *)(param_1 + 0x6b4) == 0) {
    auVar60._8_4_ = 0x7f7fffff;
    auVar60._0_8_ = 0x7f7fffff7f7fffff;
    auVar60._12_4_ = 0x7f7fffff;
  }
  else {
    auVar60 = NEON_fmov(0x3f800000,4);
  }
  if (param_23 != 0) {
    local_1a0 = 0;
    local_80 = CONCAT44(uVar5,uVar6);
    uStack_b8 = auVar60._8_8_;
    local_c0 = auVar60._0_8_;
    local_198 = param_9;
    auVar46._4_4_ = fStack_14c;
    auVar46._0_4_ = local_150;
    auVar46._8_4_ = fStack_148;
    auVar46._12_4_ = fStack_144;
    uStack_e8 = uStack_d8;
    local_f0 = local_e0;
    uStack_78 = (ulonglong)uVar31 | 0x3f80000000000000;
    do {
      if (uVar34 != 0) {
        puVar8 = (undefined8 *)(param_2 + (ulonglong)(local_1a0 * 2) * 0x10);
        local_f0 = *puVar8;
        uStack_e8 = puVar8[1];
        uStack_d8 = uStack_e8;
        local_e0 = local_f0;
        auVar46 = *(undefined1 (*) [16])(param_2 + (ulonglong)(local_1a0 * 2 + 1) * 0x10);
        if (*(int *)(param_1 + 0x6b4) != 0) {
          fVar39 = auVar46._0_4_;
          fVar65 = auVar46._4_4_;
          fVar66 = auVar46._8_4_;
          fVar59 = fVar65 * fVar65 + fVar39 * fVar39 + fVar66 * fVar66;
          fVar39 = fVar39 / SQRT(fVar59);
          fVar65 = fVar65 / SQRT(fVar59);
          fVar66 = fVar66 / SQRT(fVar59);
          fVar67 = 0.0 / SQRT(fVar59);
          iVar41 = -(uint)(fVar59 == 0.0);
          iVar56 = -(uint)(fVar59 == 0.0);
          iVar57 = -(uint)(fVar59 == 0.0);
          iVar58 = -(uint)(fVar59 == 0.0);
          auVar46[0] = SUB41(fVar39,0) & ~(byte)iVar41;
          auVar46[1] = (byte)((uint)fVar39 >> 8) & ~(byte)((uint)iVar41 >> 8);
          auVar46[2] = (byte)((uint)fVar39 >> 0x10) & ~(byte)((uint)iVar41 >> 0x10);
          auVar46[3] = (byte)((uint)fVar39 >> 0x18) & ~(byte)((uint)iVar41 >> 0x18);
          auVar46[4] = SUB41(fVar65,0) & ~(byte)iVar56;
          auVar46[5] = (byte)((uint)fVar65 >> 8) & ~(byte)((uint)iVar56 >> 8);
          auVar46[6] = (byte)((uint)fVar65 >> 0x10) & ~(byte)((uint)iVar56 >> 0x10);
          auVar46[7] = (byte)((uint)fVar65 >> 0x18) & ~(byte)((uint)iVar56 >> 0x18);
          auVar46[8] = SUB41(fVar66,0) & ~(byte)iVar57;
          auVar46[9] = (byte)((uint)fVar66 >> 8) & ~(byte)((uint)iVar57 >> 8);
          auVar46[10] = (byte)((uint)fVar66 >> 0x10) & ~(byte)((uint)iVar57 >> 0x10);
          auVar46[0xb] = (byte)((uint)fVar66 >> 0x18) & ~(byte)((uint)iVar57 >> 0x18);
          auVar46[0xc] = SUB41(fVar67,0) & ~(byte)iVar58;
          auVar46[0xd] = (byte)((uint)fVar67 >> 8) & ~(byte)((uint)iVar58 >> 8);
          auVar46[0xe] = (byte)((uint)fVar67 >> 0x10) & ~(byte)((uint)iVar58 >> 0x10);
          auVar46[0xf] = (byte)((uint)fVar67 >> 0x18) & ~(byte)((uint)iVar58 >> 0x18);
        }
      }
      fStack_168 = auVar46._8_4_;
      local_170 = auVar46._0_4_;
      fStack_16c = auVar46._4_4_;
      if (param_15 == '\x04') {
        uVar31 = *param_5;
        uVar36 = (undefined1)(uVar31 >> 0x18);
        auVar14._5_3_ = 0;
        auVar14._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
        auVar14[8] = (char)(uVar31 >> 0x10);
        auVar14._9_3_ = 0;
        auVar14[0xc] = uVar36;
        auVar20._4_9_ = auVar14._4_9_;
        auVar20._0_4_ = uVar31 & 0xff;
        auVar21._6_2_ = 0;
        auVar21._0_6_ = auVar20._0_6_;
        auVar21._8_5_ = auVar14._8_5_;
        auVar47._0_10_ = auVar21._0_10_;
        auVar47._10_2_ = 0;
        auVar47[0xc] = uVar36;
        auVar47._13_3_ = 0;
        auVar45 = NEON_scvtf(auVar47,4);
        uStack_118 = CONCAT44(auVar45._12_4_ / 255.0,auVar45._8_4_ / 255.0);
        local_120 = CONCAT44(auVar45._4_4_ / 255.0,auVar45._0_4_ / 255.0);
      }
      else {
        auVar45 = FUN_180022360(param_5);
        uStack_118 = auVar45._8_8_;
        local_120 = auVar45._0_8_;
      }
      if (param_19 == (uint *)0x0) {
        auVar49 = ZEXT116(0) << 8;
      }
      else {
        if (param_16 == '\x04') {
          uVar31 = *param_6;
          uVar36 = (undefined1)(uVar31 >> 0x18);
          auVar15._5_3_ = 0;
          auVar15._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
          auVar15[8] = (char)(uVar31 >> 0x10);
          auVar15._9_3_ = 0;
          auVar15[0xc] = uVar36;
          auVar22._4_9_ = auVar15._4_9_;
          auVar22._0_4_ = uVar31 & 0xff;
          auVar23._6_2_ = 0;
          auVar23._0_6_ = auVar22._0_6_;
          auVar23._8_5_ = auVar15._8_5_;
          auVar48._0_10_ = auVar23._0_10_;
          auVar48._10_2_ = 0;
          auVar48[0xc] = uVar36;
          auVar48._13_3_ = 0;
          auVar45 = NEON_scvtf(auVar48,4);
        }
        else {
          auVar45 = FUN_1800226c0(param_6);
        }
        auVar49._0_4_ = ((float)local_120 * (float)local_b0 + auVar45._0_4_) / 255.0;
        auVar49._4_4_ = (local_120._4_4_ * local_b0._4_4_ + auVar45._4_4_) / 255.0;
        auVar49._8_4_ = ((float)uStack_118 * (float)uStack_a8 + auVar45._8_4_) / 255.0;
        auVar49._12_4_ = (uStack_118._4_4_ * uStack_a8._4_4_ + auVar45._12_4_) / 255.0;
      }
      fStack_188 = 0.0;
      fStack_184 = 0.0;
      local_190 = 0.0;
      fStack_18c = 0.0;
      if (uVar34 != 0) {
        uVar35 = 0;
        fStack_f8 = auVar49._8_4_;
        fStack_f4 = auVar49._12_4_;
        local_100 = auVar49._0_4_;
        fStack_fc = auVar49._4_4_;
        do {
          plVar1 = (longlong *)(lVar30 + uVar35 * 0x10);
          pauVar3 = (undefined1 (*) [16])*plVar1;
          piVar4 = (int *)plVar1[1];
          fVar39 = 0.0;
          auVar44 = SUB1612(*pauVar3,0);
          if (*piVar4 == 3) {
            auVar62 = NEON_fmov(0x3f800000,4);
            fVar65 = 0.0;
          }
          else {
            fVar65 = (float)piVar4[0x13];
            auVar44._0_4_ = (float)local_f0 - (float)*(undefined8 *)(piVar4 + 0xd);
            auVar44._4_4_ =
                 local_f0._4_4_ - (float)((ulonglong)*(undefined8 *)(piVar4 + 0xd) >> 0x20);
            auVar44._8_4_ = (float)uStack_e8 - (float)piVar4[0xf];
            fVar39 = SQRT(auVar44._4_4_ * auVar44._4_4_ + auVar44._0_4_ * auVar44._0_4_ +
                          auVar44._8_4_ * auVar44._8_4_);
            auVar61._0_4_ =
                 (fVar39 * 1.0 + local_a0._4_4_) * *(float *)(pauVar3[1] + 4) +
                 (fVar39 * fVar39 + (float)local_a0) * *(float *)pauVar3[1] +
                 (fVar39 * 0.0 + (float)uStack_98) * *(float *)(pauVar3[1] + 8);
            auVar61._4_4_ = auVar61._0_4_;
            auVar61._8_4_ = auVar61._0_4_;
            auVar61._12_4_ = auVar61._0_4_;
            auVar69 = NEON_frecpe(auVar61,4);
            iVar41 = -(uint)(auVar61._0_4_ == 0.0);
            iVar56 = -(uint)(auVar61._0_4_ == 0.0);
            iVar57 = -(uint)(auVar61._0_4_ == 0.0);
            iVar58 = -(uint)(auVar61._0_4_ == 0.0);
            auVar45 = NEON_frecps(auVar61,auVar69,4);
            fVar66 = auVar45._0_4_ * auVar69._0_4_;
            fVar59 = auVar45._4_4_ * auVar69._4_4_;
            fVar67 = auVar45._8_4_ * auVar69._8_4_;
            fVar68 = auVar45._12_4_ * auVar69._12_4_;
            auVar62[0] = SUB41(fVar66,0) & ~(byte)iVar41;
            auVar62[1] = (byte)((uint)fVar66 >> 8) & ~(byte)((uint)iVar41 >> 8);
            auVar62[2] = (byte)((uint)fVar66 >> 0x10) & ~(byte)((uint)iVar41 >> 0x10);
            auVar62[3] = (byte)((uint)fVar66 >> 0x18) & ~(byte)((uint)iVar41 >> 0x18);
            auVar62[4] = SUB41(fVar59,0) & ~(byte)iVar56;
            auVar62[5] = (byte)((uint)fVar59 >> 8) & ~(byte)((uint)iVar56 >> 8);
            auVar62[6] = (byte)((uint)fVar59 >> 0x10) & ~(byte)((uint)iVar56 >> 0x10);
            auVar62[7] = (byte)((uint)fVar59 >> 0x18) & ~(byte)((uint)iVar56 >> 0x18);
            auVar62[8] = SUB41(fVar67,0) & ~(byte)iVar57;
            auVar62[9] = (byte)((uint)fVar67 >> 8) & ~(byte)((uint)iVar57 >> 8);
            auVar62[10] = (byte)((uint)fVar67 >> 0x10) & ~(byte)((uint)iVar57 >> 0x10);
            auVar62[0xb] = (byte)((uint)fVar67 >> 0x18) & ~(byte)((uint)iVar57 >> 0x18);
            auVar62[0xc] = SUB41(fVar68,0) & ~(byte)iVar58;
            auVar62[0xd] = (byte)((uint)fVar68 >> 8) & ~(byte)((uint)iVar58 >> 8);
            auVar62[0xe] = (byte)((uint)fVar68 >> 0x10) & ~(byte)((uint)iVar58 >> 0x10);
            auVar62[0xf] = (byte)((uint)fVar68 >> 0x18) & ~(byte)((uint)iVar58 >> 0x18);
          }
          if (fVar39 <= fVar65) {
            fVar39 = auVar44._0_4_;
            fVar66 = auVar44._4_4_;
            fVar59 = auVar44._8_4_;
            fVar65 = fVar66 * fVar66 + fVar39 * fVar39 + fVar59 * fVar59;
            fVar39 = fVar39 / SQRT(fVar65);
            fVar66 = fVar66 / SQRT(fVar65);
            fVar59 = fVar59 / SQRT(fVar65);
            fVar65 = -fVar66 * fStack_16c + -fVar39 * local_170 + -fVar59 * fStack_168;
            auVar63._4_4_ = fVar65;
            auVar63._0_4_ = fVar65;
            auVar63._8_4_ = fVar65;
            auVar63._12_4_ = fVar65;
            auVar11._8_8_ = uStack_b8;
            auVar11._0_8_ = local_c0;
            auVar45 = NEON_fmin(auVar63,auVar11,4);
            auVar69 = NEON_fmax(auVar45,ZEXT816(0),4);
            auVar45 = NEON_fmov(0x3f800000,4);
            uStack_178 = auVar45._8_8_;
            local_180 = auVar45._0_8_;
            if ((*piVar4 == 2) &&
               (fVar65 = fVar66 * (float)((ulonglong)*(undefined8 *)*pauVar3 >> 0x20) +
                         fVar39 * (float)*(undefined8 *)*pauVar3 +
                         fVar59 * (float)*(undefined8 *)(*pauVar3 + 8),
               fVar65 <= *(float *)pauVar3[7])) {
              fVar67 = (fVar65 - *(float *)(pauVar3[6] + 4)) /
                       (float)((ulonglong)*(undefined8 *)pauVar3[5] >> 0x20);
              fVar68 = (fVar65 - *(float *)(pauVar3[6] + 8)) /
                       (float)*(undefined8 *)(pauVar3[5] + 8);
              fVar42 = (fVar65 - *(float *)(pauVar3[6] + 0xc)) /
                       (float)((ulonglong)*(undefined8 *)(pauVar3[5] + 8) >> 0x20);
              auVar9[4] = SUB41(fVar67,0);
              auVar9._0_4_ = (fVar65 - *(float *)pauVar3[6]) / (float)*(undefined8 *)pauVar3[5];
              auVar9[5] = (char)((uint)fVar67 >> 8);
              auVar9[6] = (char)((uint)fVar67 >> 0x10);
              auVar9[7] = (char)((uint)fVar67 >> 0x18);
              auVar9[8] = SUB41(fVar68,0);
              auVar9[9] = (char)((uint)fVar68 >> 8);
              auVar9[10] = (char)((uint)fVar68 >> 0x10);
              auVar9[0xb] = (char)((uint)fVar68 >> 0x18);
              auVar9[0xc] = SUB41(fVar42,0);
              auVar9[0xd] = (char)((uint)fVar42 >> 8);
              auVar9[0xe] = (char)((uint)fVar42 >> 0x10);
              auVar9[0xf] = (char)((uint)fVar42 >> 0x18);
              auVar60 = NEON_fmax(auVar9,ZEXT816(0),4);
              auVar45 = NEON_fmin(auVar60,auVar45,4);
              fVar65 = auVar45._0_4_;
              uStack_178 = auVar45._8_8_;
              local_180 = auVar45._0_8_;
              if (fVar65 != local_90) {
                uVar31 = (uint)(fVar65 * 1024.0);
                if (uVar31 == 0) {
                  fVar65 = 0.0;
                }
                else if ((0x3ff < uVar31) ||
                        (fVar67 = *(float *)(*(longlong *)(param_1 + 0xd60) + (ulonglong)uVar31 * 4)
                                  * (float)piVar4[0x14], 1024.0 <= ABS(fVar67))) {
                  fVar65 = (float)FUN_1800fee40(fVar65,piVar4[0x14]);
                }
                else {
                  iVar41 = (int)fVar67 - (uint)(fVar67 <= 0.0);
                  uVar31 = (uint)((fVar67 - (float)iVar41) * 1024.0);
                  if (iVar41 < 0) {
                    fVar65 = *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar31 * 4) /
                             *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)-iVar41 * 4);
                  }
                  else {
                    fVar65 = *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)iVar41 * 4) *
                             *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar31 * 4);
                  }
                }
                uStack_178 = CONCAT44(fVar65,fVar65);
                local_180 = CONCAT44(fVar65,fVar65);
              }
            }
            local_110 = auVar62._0_4_;
            fStack_10c = auVar62._4_4_;
            fStack_108 = auVar62._8_4_;
            fStack_104 = auVar62._12_4_;
            if (param_19 != (uint *)0x0) {
              if (param_17 == '\x04') {
                uVar31 = *param_7;
                uVar36 = (undefined1)(uVar31 >> 0x18);
                auVar16._5_3_ = 0;
                auVar16._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
                auVar16[8] = (char)(uVar31 >> 0x10);
                auVar16._9_3_ = 0;
                auVar16[0xc] = uVar36;
                auVar24._4_9_ = auVar16._4_9_;
                auVar24._0_4_ = uVar31 & 0xff;
                auVar25._6_2_ = 0;
                auVar25._0_6_ = auVar24._0_6_;
                auVar25._8_5_ = auVar16._8_5_;
                auVar50._0_10_ = auVar25._0_10_;
                auVar50._10_2_ = 0;
                auVar50[0xc] = uVar36;
                auVar50._13_3_ = 0;
                auVar45 = NEON_scvtf(auVar50,4);
                auVar37._0_4_ = auVar45._0_4_ / 255.0;
                auVar37._4_4_ = auVar45._4_4_ / 255.0;
                auVar37._8_4_ = auVar45._8_4_ / 255.0;
                auVar37._12_4_ = auVar45._12_4_ / 255.0;
              }
              else {
                auVar37 = FUN_180022360(param_7,param_17);
              }
              local_160 = auVar69._0_4_;
              fStack_15c = auVar69._4_4_;
              fStack_158 = auVar69._8_4_;
              fStack_154 = auVar69._12_4_;
              local_100 = local_100 +
                          (*(float *)pauVar3[2] * auVar37._0_4_ * local_160 +
                          (float)local_120 * *(float *)pauVar3[3]) * local_110 * (float)local_180;
              fStack_fc = fStack_fc +
                          (*(float *)(pauVar3[2] + 4) * auVar37._4_4_ * fStack_15c +
                          local_120._4_4_ * *(float *)(pauVar3[3] + 4)) * fStack_10c *
                          local_180._4_4_;
              fStack_f8 = fStack_f8 +
                          (*(float *)(pauVar3[2] + 8) * auVar37._8_4_ * fStack_158 +
                          (float)uStack_118 * *(float *)(pauVar3[3] + 8)) * fStack_108 *
                          (float)uStack_178;
              fStack_f4 = fStack_f4 +
                          (*(float *)(pauVar3[2] + 0xc) * auVar37._12_4_ * fStack_154 +
                          uStack_118._4_4_ * *(float *)(pauVar3[3] + 0xc)) * fStack_104 *
                          uStack_178._4_4_;
            }
            if ((param_20 != (uint *)0x0) && (*(int *)(param_1 + 0x4ec) != 0)) {
              pfVar2 = (float *)&local_e0;
              if (*(int *)(param_1 + 0x6b0) == 0) {
                pfVar2 = (float *)&local_d0;
              }
              fVar65 = (float)local_80 - *pfVar2;
              fVar67 = local_80._4_4_ - pfVar2[1];
              fVar68 = (float)uStack_78 - pfVar2[2];
              fVar42 = fVar67 * fVar67 + fVar65 * fVar65 + fVar68 * fVar68;
              fVar39 = (fVar67 / SQRT(fVar42) - fVar66) * fStack_16c +
                       (fVar65 / SQRT(fVar42) - fVar39) * local_170 +
                       (fVar68 / SQRT(fVar42) - fVar59) * fStack_168;
              auVar64._4_4_ = fVar39;
              auVar64._0_4_ = fVar39;
              auVar64._8_4_ = fVar39;
              auVar64._12_4_ = fVar39;
              auVar12._8_8_ = uStack_b8;
              auVar12._0_8_ = local_c0;
              auVar45 = NEON_fmin(auVar64,auVar12,4);
              auVar45 = NEON_fmax(auVar45,ZEXT816(0),4);
              uVar31 = (uint)(auVar45._0_4_ * 1024.0);
              if (uVar31 == 0) {
                fStack_154 = 0.0;
              }
              else if ((0x3ff < uVar31) ||
                      (fVar39 = *(float *)(*(longlong *)(param_1 + 0xd60) + (ulonglong)uVar31 * 4) *
                                *(float *)(param_1 + 0x314), 1024.0 <= ABS(fVar39))) {
                fStack_154 = (float)FUN_1800fee40(auVar45,*(undefined4 *)(param_1 + 0x314));
              }
              else {
                iVar41 = (int)fVar39 - (uint)(fVar39 <= 0.0);
                uVar31 = (uint)((fVar39 - (float)iVar41) * 1024.0);
                if (iVar41 < 0) {
                  fStack_154 = *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar31 * 4) /
                               *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)-iVar41 * 4);
                }
                else {
                  fStack_154 = *(float *)(*(longlong *)(param_1 + 0xd70) + (longlong)iVar41 * 4) *
                               *(float *)(*(longlong *)(param_1 + 0xd68) + (ulonglong)uVar31 * 4);
                }
              }
              if (param_18 == '\x04') {
                uVar31 = *param_8;
                uVar36 = (undefined1)(uVar31 >> 0x18);
                auVar17._5_3_ = 0;
                auVar17._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
                auVar17[8] = (char)(uVar31 >> 0x10);
                auVar17._9_3_ = 0;
                auVar17[0xc] = uVar36;
                auVar26._4_9_ = auVar17._4_9_;
                auVar26._0_4_ = uVar31 & 0xff;
                auVar27._6_2_ = 0;
                auVar27._0_6_ = auVar26._0_6_;
                auVar27._8_5_ = auVar17._8_5_;
                auVar51._0_10_ = auVar27._0_10_;
                auVar51._10_2_ = 0;
                auVar51[0xc] = uVar36;
                auVar51._13_3_ = 0;
                auVar45 = NEON_scvtf(auVar51,4);
                auVar38._0_4_ = auVar45._0_4_ / 255.0;
                auVar38._4_4_ = auVar45._4_4_ / 255.0;
                auVar38._8_4_ = auVar45._8_4_ / 255.0;
                auVar38._12_4_ = auVar45._12_4_ / 255.0;
              }
              else {
                auVar38 = FUN_180022360(param_8);
              }
              local_190 = local_190 +
                          *(float *)pauVar3[4] * (float)local_180 * auVar38._0_4_ * local_110 *
                          fStack_154;
              fStack_18c = fStack_18c +
                           *(float *)(pauVar3[4] + 4) * local_180._4_4_ * auVar38._4_4_ * fStack_10c
                           * fStack_154;
              fStack_188 = fStack_188 +
                           *(float *)(pauVar3[4] + 8) * (float)uStack_178 * auVar38._8_4_ *
                           fStack_108 * fStack_154;
              fStack_184 = fStack_184 +
                           *(float *)(pauVar3[4] + 0xc) * uStack_178._4_4_ * auVar38._12_4_ *
                           fStack_104 * fStack_154;
            }
          }
          uVar31 = (int)uVar35 + 1;
          uVar35 = (ulonglong)uVar31;
        } while (uVar31 < uVar34);
        auVar49._4_4_ = fStack_fc;
        auVar49._0_4_ = local_100;
        auVar49._8_4_ = fStack_f8;
        auVar49._12_4_ = fStack_f4;
      }
      if (param_19 != (uint *)0x0) {
        auVar45 = NEON_fmov(0x3f800000,4);
        auVar45 = NEON_fmin(auVar49,auVar45,4);
        auVar45 = NEON_fmax(auVar45,ZEXT816(0),4);
        fStack_148 = auVar45._8_4_;
        fStack_144 = auVar45._12_4_;
        local_150 = auVar45._0_4_;
        fStack_14c = auVar45._4_4_;
        if (param_17 == '\x04') {
          uVar31 = *param_7;
        }
        else {
          uVar31 = FUN_180022a10(param_7,param_17);
        }
        auVar52._0_8_ = CONCAT44((int)(fStack_14c * 255.0),(int)(local_150 * 255.0));
        auVar52._8_4_ = (int)(fStack_148 * 255.0);
        auVar52._12_4_ = (int)(fStack_144 * 255.0);
        auVar53._0_8_ = NEON_sqxtn(auVar52._0_8_,auVar52,4);
        auVar53._8_8_ = auVar53._0_8_;
        uVar43 = NEON_uqxtn(auVar53._0_8_,auVar53,2);
        *param_19 = uVar31 & 0xff000000 | (uint)uVar43 & 0xffffff;
        param_19 = (uint *)((longlong)param_19 + (ulonglong)param_21);
      }
      if (param_20 != (uint *)0x0) {
        if (*(int *)(param_1 + 0x4ec) == 0) {
          uVar31 = *local_198 & 0xff000000;
        }
        else {
          auVar10._4_4_ = fStack_18c;
          auVar10._0_4_ = local_190;
          auVar10._8_4_ = fStack_188;
          auVar10._12_4_ = fStack_184;
          auVar45 = NEON_fmov(0x3f800000,4);
          auVar45 = NEON_fmin(auVar10,auVar45,4);
          auVar45 = NEON_fmax(auVar45,ZEXT816(0),4);
          auVar54._0_8_ = CONCAT44((int)(auVar45._4_4_ * 255.0),(int)(auVar45._0_4_ * 255.0));
          auVar54._8_4_ = (int)(auVar45._8_4_ * 255.0);
          auVar54._12_4_ = (int)(auVar45._12_4_ * 255.0);
          auVar55._0_8_ = NEON_sqxtn(auVar54._0_8_,auVar54,4);
          auVar55._8_8_ = auVar55._0_8_;
          uVar43 = NEON_uqxtn(auVar55._0_8_,auVar55,2);
          uVar31 = *local_198 & 0xff000000 | (uint)uVar43 & 0xffffff;
        }
        *param_20 = uVar31;
        param_20 = (uint *)((longlong)param_20 + (ulonglong)param_22);
        local_198 = (uint *)((longlong)local_198 + (ulonglong)param_14);
      }
      param_5 = (uint *)((longlong)param_5 + (ulonglong)param_10);
      local_1a0 = local_1a0 + 1;
      param_6 = (uint *)((longlong)param_6 + (ulonglong)param_11);
      param_7 = (uint *)((longlong)param_7 + (ulonglong)param_12);
      param_8 = (uint *)((longlong)param_8 + (ulonglong)param_13);
    } while (local_1a0 < param_23);
  }
  return;
}

