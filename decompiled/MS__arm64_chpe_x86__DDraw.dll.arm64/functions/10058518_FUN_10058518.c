/*
 * FUN_10058518 at 10058518
 * undefined FUN_10058518(void)
 * Address ranges: 10058518-100587af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058518(undefined8 param_1,int param_2,uint param_3,uint param_4,uint param_5,
                 undefined1 (*param_6) [16],undefined1 (*param_7) [16],uint param_8)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float in_register_00005008;
  float in_register_0000500c;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  undefined4 uVar22;
  float fVar26;
  int iVar27;
  float fVar28;
  int iVar29;
  float fVar30;
  int iVar31;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  undefined1 auVar37 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float afStack_110 [2];
  undefined8 uStack_108;
  float afStack_90 [2];
  undefined8 uStack_88;
  
  fVar16 = (float)((ulonglong)param_1 >> 0x20);
  uVar13 = 1;
  auVar24._12_4_ = 0;
  auVar24._0_12_ = ZEXT412(0x7f7fffff);
  uVar11 = 0;
  if (param_4 != 0) {
    do {
      uVar12 = 0;
      if (param_3 != 0) {
        do {
          if ((uVar13 & param_8) == 0) {
            pauVar1 = (undefined1 (*) [16])(param_2 + (uVar12 + uVar11 * 4) * 0x10);
            auVar17 = *pauVar1;
            fVar21 = ((float)*(undefined8 *)*pauVar1 - 0.0) * (float)param_1;
            fVar26 = ((float)((ulonglong)*(undefined8 *)*pauVar1 >> 0x20) - 0.0) * fVar16;
            fVar28 = ((float)*(undefined8 *)(*pauVar1 + 8) - 0.0) * in_register_00005008;
            fVar30 = ((float)((ulonglong)*(undefined8 *)(*pauVar1 + 8) >> 0x20) - 0.0) *
                     in_register_0000500c;
            fVar21 = fVar26 * fVar26 + fVar30 * fVar30 + fVar21 * fVar21 + fVar28 * fVar28;
            uVar46 = SUB41(fVar21,0);
            uVar47 = (undefined1)((uint)fVar21 >> 8);
            uVar48 = (undefined1)((uint)fVar21 >> 0x10);
            uVar49 = (undefined1)((uint)fVar21 >> 0x18);
            iVar27 = -(uint)(fVar21 < auVar24._4_4_);
            iVar29 = -(uint)(fVar21 < auVar24._8_4_);
            iVar31 = -(uint)(fVar21 < auVar24._12_4_);
            uVar10 = CONCAT17((char)((uint)iVar27 >> 0x18),
                              CONCAT16((char)((uint)iVar27 >> 0x10),
                                       CONCAT15((char)((uint)iVar27 >> 8),
                                                CONCAT14((char)iVar27,
                                                         -(uint)(fVar21 < auVar24._0_4_)))));
            auVar23._0_8_ = uVar10 ^ 0xffffffff;
            auVar23[8] = (undefined1)iVar29;
            auVar23[9] = (undefined1)((uint)iVar29 >> 8);
            auVar23[10] = (undefined1)((uint)iVar29 >> 0x10);
            auVar23[0xb] = (undefined1)((uint)iVar29 >> 0x18);
            auVar23[0xc] = (undefined1)iVar31;
            auVar23[0xd] = (undefined1)((uint)iVar31 >> 8);
            auVar23[0xe] = (undefined1)((uint)iVar31 >> 0x10);
            auVar23[0xf] = (undefined1)((uint)iVar31 >> 0x18);
            uVar22 = (undefined4)auVar23._0_8_;
            auVar37._4_4_ = uVar22;
            auVar37._0_4_ = uVar22;
            auVar37._8_4_ = uVar22;
            auVar37._12_4_ = uVar22;
            auVar37 = *param_6 ^ (*param_6 ^ auVar17) & ~auVar37;
            uVar22 = (undefined4)(uVar10 >> 0x20);
            auVar5[4] = uVar46;
            auVar5._0_4_ = fVar21;
            auVar5[5] = uVar47;
            auVar5[6] = uVar48;
            auVar5[7] = uVar49;
            auVar5[8] = uVar46;
            auVar5[9] = uVar47;
            auVar5[10] = uVar48;
            auVar5[0xb] = uVar49;
            auVar5[0xc] = uVar46;
            auVar5[0xd] = uVar47;
            auVar5[0xe] = uVar48;
            auVar5[0xf] = uVar49;
            auVar6[4] = uVar46;
            auVar6._0_4_ = fVar21;
            auVar6[5] = uVar47;
            auVar6[6] = uVar48;
            auVar6[7] = uVar49;
            auVar6[8] = uVar46;
            auVar6[9] = uVar47;
            auVar6[10] = uVar48;
            auVar6[0xb] = uVar49;
            auVar6[0xc] = uVar46;
            auVar6[0xd] = uVar47;
            auVar6[0xe] = uVar48;
            auVar6[0xf] = uVar49;
            auVar24 = auVar6 ^ (auVar5 ^ auVar24) & auVar23;
            *(longlong *)(*param_6 + 8) = auVar37._8_8_;
            *(longlong *)*param_6 = auVar37._0_8_;
            auVar45._4_4_ = uVar22;
            auVar45._0_4_ = uVar22;
            auVar45._8_4_ = uVar22;
            auVar45._12_4_ = uVar22;
            auVar37 = *param_7 ^ (*param_7 ^ auVar17) & ~auVar45;
            *(longlong *)(*param_7 + 8) = auVar37._8_8_;
            *(longlong *)*param_7 = auVar37._0_8_;
          }
          uVar12 = uVar12 + 1;
          uVar13 = uVar13 << 1;
        } while (uVar12 < param_3);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_4);
  }
  iVar27 = param_5 - 1;
  auVar17._4_4_ = iVar27;
  auVar17._0_4_ = iVar27;
  auVar17._8_4_ = iVar27;
  auVar17._12_4_ = iVar27;
  fVar43 = (float)*(undefined8 *)(*param_6 + 8);
  fVar44 = (float)((ulonglong)*(undefined8 *)(*param_6 + 8) >> 0x20);
  fVar41 = (float)*(undefined8 *)*param_6;
  fVar42 = (float)((ulonglong)*(undefined8 *)*param_6 >> 0x20);
  uVar11 = 0;
  auVar24 = NEON_scvtf(auVar17,4);
  fVar50 = (float)*(undefined8 *)*param_7;
  fVar51 = (float)((ulonglong)*(undefined8 *)*param_7 >> 0x20);
  fVar52 = (float)*(undefined8 *)(*param_7 + 8);
  fVar53 = (float)((ulonglong)*(undefined8 *)(*param_7 + 8) >> 0x20);
  fVar21 = auVar24._0_4_;
  fVar26 = auVar24._4_4_;
  fVar28 = auVar24._8_4_;
  fVar30 = auVar24._12_4_;
  if (param_5 != 0) {
    do {
      auVar18._4_4_ = uVar11;
      auVar18._0_4_ = uVar11;
      auVar18._8_4_ = uVar11;
      auVar18._12_4_ = uVar11;
      uVar13 = uVar11 + 1;
      auVar24 = NEON_scvtf(auVar18,4);
      *(float *)(&uStack_108 + uVar11 * 2) =
           ((fVar28 - auVar24._8_4_) * fVar43 + auVar24._8_4_ * fVar52) / fVar28;
      *(float *)((int)&uStack_108 + uVar11 * 0x10 + 4) =
           ((fVar30 - auVar24._12_4_) * fVar44 + auVar24._12_4_ * fVar53) / fVar30;
      afStack_110[uVar11 * 4] =
           ((fVar21 - auVar24._0_4_) * fVar41 + auVar24._0_4_ * fVar50) / fVar21;
      afStack_110[uVar11 * 4 + 1] =
           ((fVar26 - auVar24._4_4_) * fVar42 + auVar24._4_4_ * fVar51) / fVar26;
      uVar11 = uVar13;
    } while (uVar13 < param_5);
  }
  iVar29 = 0;
  iVar27 = 0;
  uVar13 = 1;
  uVar11 = 0;
  auVar32 = ZEXT516(0) << 8;
  auVar19 = ZEXT216(0) << 8;
  if (param_4 != 0) {
    do {
      if (param_3 != 0) {
        uVar12 = 0;
        auVar24 = auVar19;
        auVar37 = auVar32;
        do {
          auVar19 = auVar24;
          auVar32 = auVar37;
          if ((uVar13 & param_8) == 0) {
            uVar14 = 0;
            if (param_5 != 0) {
              uVar15 = 0;
              puVar2 = (undefined8 *)(param_2 + (uVar12 + uVar11 * 4) * 0x10);
              uVar9 = puVar2[1];
              uVar8 = *puVar2;
              fVar36 = 3.4028235e+38;
              do {
                fVar35 = (float)uVar8 - (float)*(undefined8 *)(afStack_110 + uVar15 * 4);
                fVar38 = (float)((ulonglong)uVar8 >> 0x20) -
                         (float)((ulonglong)*(undefined8 *)(afStack_110 + uVar15 * 4) >> 0x20);
                fVar39 = (float)uVar9 - *(float *)(&uStack_108 + uVar15 * 2);
                fVar40 = (float)((ulonglong)uVar9 >> 0x20) -
                         (float)((ulonglong)(&uStack_108)[uVar15 * 2] >> 0x20);
                if (afStack_90 + uVar15 * 4 != (float *)0x0) {
                  *(float *)(&uStack_88 + uVar15 * 2) = fVar39;
                  *(float *)((int)&uStack_88 + uVar15 * 0x10 + 4) = fVar40;
                  afStack_90[uVar15 * 4] = fVar35;
                  afStack_90[uVar15 * 4 + 1] = fVar38;
                }
                fVar35 = fVar35 * (float)param_1;
                fVar38 = fVar38 * fVar16;
                fVar39 = fVar39 * in_register_00005008;
                fVar40 = fVar40 * in_register_0000500c;
                fVar35 = fVar38 * fVar38 + fVar40 * fVar40 + fVar35 * fVar35 + fVar39 * fVar39;
                if (fVar35 < fVar36) {
                  uVar14 = uVar15;
                  fVar36 = fVar35;
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < param_5);
            }
            uVar46 = (undefined1)uVar14;
            uVar47 = (undefined1)(uVar14 >> 8);
            uVar48 = (undefined1)(uVar14 >> 0x10);
            uVar49 = (undefined1)(uVar14 >> 0x18);
            iVar29 = (iVar29 - uVar14) + param_5 + -1;
            iVar27 = uVar14 + iVar27;
            auVar7[4] = uVar46;
            auVar7._0_4_ = uVar14;
            auVar7[5] = uVar47;
            auVar7[6] = uVar48;
            auVar7[7] = uVar49;
            auVar7[8] = uVar46;
            auVar7[9] = uVar47;
            auVar7[10] = uVar48;
            auVar7[0xb] = uVar49;
            auVar7[0xc] = uVar46;
            auVar7[0xd] = uVar47;
            auVar7[0xe] = uVar48;
            auVar7[0xf] = uVar49;
            auVar45 = NEON_scvtf(auVar7,4);
            fVar36 = (float)*(undefined8 *)(afStack_90 + uVar14 * 4);
            fVar35 = (float)((ulonglong)*(undefined8 *)(afStack_90 + uVar14 * 4) >> 0x20);
            fVar38 = (float)(&uStack_88)[uVar14 * 2];
            fVar39 = (float)((ulonglong)(&uStack_88)[uVar14 * 2] >> 0x20);
            auVar32._0_4_ = auVar37._0_4_ + (fVar21 - auVar45._0_4_) * fVar36;
            auVar32._4_4_ = auVar37._4_4_ + (fVar26 - auVar45._4_4_) * fVar35;
            auVar32._8_4_ = auVar37._8_4_ + (fVar28 - auVar45._8_4_) * fVar38;
            auVar32._12_4_ = auVar37._12_4_ + (fVar30 - auVar45._12_4_) * fVar39;
            auVar19._0_4_ = auVar24._0_4_ + auVar45._0_4_ * fVar36;
            auVar19._4_4_ = auVar24._4_4_ + auVar45._4_4_ * fVar35;
            auVar19._8_4_ = auVar24._8_4_ + auVar45._8_4_ * fVar38;
            auVar19._12_4_ = auVar24._12_4_ + auVar45._12_4_ * fVar39;
          }
          uVar12 = uVar12 + 1;
          uVar13 = uVar13 << 1;
          auVar24 = auVar19;
          auVar37 = auVar32;
        } while (uVar12 < param_3);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_4);
  }
  auVar25._4_4_ = iVar29;
  auVar25._0_4_ = iVar29;
  auVar25._8_4_ = iVar29;
  auVar25._12_4_ = iVar29;
  auVar24 = NEON_scvtf(auVar25,4);
  auVar33._0_4_ = fVar41 + auVar32._0_4_ / auVar24._0_4_;
  auVar33._4_4_ = fVar42 + auVar32._4_4_ / auVar24._4_4_;
  auVar33._8_4_ = fVar43 + auVar32._8_4_ / auVar24._8_4_;
  auVar33._12_4_ = fVar44 + auVar32._12_4_ / auVar24._12_4_;
  auVar24 = NEON_fmax(auVar33,ZEXT816(0),4);
  auVar3[10] = 0x7f;
  auVar3._0_10_ = (unkuint10)0x437f0000437f0000;
  auVar3[0xb] = 0x43;
  auVar3._12_2_ = 0;
  auVar3[0xe] = 0x7f;
  auVar3[0xf] = 0x43;
  auVar24 = NEON_fmin(auVar24,auVar3,4);
  *(longlong *)(*param_6 + 8) = auVar24._8_8_;
  *(longlong *)*param_6 = auVar24._0_8_;
  auVar34._4_4_ = iVar27;
  auVar34._0_4_ = iVar27;
  auVar34._8_4_ = iVar27;
  auVar34._12_4_ = iVar27;
  auVar24 = NEON_scvtf(auVar34,4);
  auVar20._0_4_ = fVar50 + auVar19._0_4_ / auVar24._0_4_;
  auVar20._4_4_ = fVar51 + auVar19._4_4_ / auVar24._4_4_;
  auVar20._8_4_ = fVar52 + auVar19._8_4_ / auVar24._8_4_;
  auVar20._12_4_ = fVar53 + auVar19._12_4_ / auVar24._12_4_;
  auVar24 = NEON_fmax(auVar20,ZEXT816(0),4);
  auVar4[10] = 0x7f;
  auVar4._0_10_ = (unkuint10)0x437f0000437f0000;
  auVar4[0xb] = 0x43;
  auVar4._12_2_ = 0;
  auVar4[0xe] = 0x7f;
  auVar4[0xf] = 0x43;
  auVar24 = NEON_fmin(auVar24,auVar4,4);
  *(longlong *)(*param_7 + 8) = auVar24._8_8_;
  *(longlong *)*param_7 = auVar24._0_8_;
  return;
}

