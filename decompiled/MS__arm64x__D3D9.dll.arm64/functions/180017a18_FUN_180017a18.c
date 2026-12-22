/*
 * FUN_180017a18 at 180017a18
 * undefined FUN_180017a18(void)
 * Address ranges: 180017a18-180018757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180017a18(longlong param_1,longlong param_2,uint *param_3,uint param_4,uint param_5,
                  uint *param_6,uint param_7)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  float *pfVar12;
  undefined8 *puVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 uVar32;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 uVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  
  iVar2 = *(int *)(param_1 + 0x6a8);
  if (*(int *)(param_1 + 0x538) == 0) {
    if (iVar2 == 1) {
      lVar14 = *(longlong *)(param_1 + 0xe10);
      auVar48 = NEON_fmov(0x3f800000,4);
      fVar52 = **(float **)(param_1 + 0xe08);
      uVar11 = 0;
      if (param_5 >> 1 != 0) {
        do {
          fVar16 = (float)*(undefined8 *)(lVar14 + 0x28);
          fVar28 = (float)((ulonglong)*(undefined8 *)(lVar14 + 0x28) >> 0x20);
          fVar15 = (float)*(undefined8 *)(lVar14 + 0x20);
          fVar46 = (float)((ulonglong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
          pfVar12 = (float *)(param_2 + (ulonglong)(uVar11 * 4) * 0x10);
          lVar1 = *(longlong *)(param_1 + 0xd80);
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          auVar37._0_4_ = *pfVar12 * fVar15;
          auVar37._4_4_ = pfVar12[1] * fVar46;
          auVar37._8_4_ = pfVar12[2] * fVar16;
          auVar37._12_4_ = pfVar12[3] * fVar28;
          auVar56 = NEON_rev64(auVar37,4);
          pfVar12 = (float *)(param_2 + (ulonglong)(uVar11 * 4 + 2) * 0x10);
          auVar38._0_4_ = *pfVar12 * fVar15;
          auVar38._4_4_ = pfVar12[1] * fVar46;
          auVar38._8_4_ = pfVar12[2] * fVar16;
          auVar38._12_4_ = pfVar12[3] * fVar28;
          auVar18 = NEON_rev64(auVar38,4);
          fVar15 = ABS(auVar37._8_4_ + auVar56._8_4_ + auVar37._0_4_ + auVar56._0_4_) * fVar52;
          iVar2 = (int)fVar15 - (uint)(fVar15 < 0.0);
          fVar15 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar15 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar15 = fVar15 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar15 = fVar15 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          fVar46 = ABS(auVar38._8_4_ + auVar18._8_4_ + auVar38._0_4_ + auVar18._0_4_) * fVar52;
          iVar2 = (int)fVar46 - (uint)(fVar46 < 0.0);
          fVar46 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar46 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar46 = fVar46 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar46 = fVar46 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          auVar56._4_4_ = fVar15;
          auVar56._0_4_ = fVar15;
          auVar56._8_4_ = fVar15;
          auVar56._12_4_ = fVar15;
          auVar56 = NEON_fmax(auVar56,ZEXT816(0),4);
          uVar11 = uVar11 + 1;
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          auVar18._4_4_ = fVar46;
          auVar18._0_4_ = fVar46;
          auVar18._8_4_ = fVar46;
          auVar18._12_4_ = fVar46;
          *param_6 = uVar3 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          auVar56 = NEON_fmax(auVar18,ZEXT816(0),4);
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar11 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar12 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      auVar27._0_4_ = *pfVar12 * *(float *)(lVar14 + 0x20);
      auVar27._4_4_ = pfVar12[1] * *(float *)(lVar14 + 0x24);
      auVar27._8_4_ = pfVar12[2] * *(float *)(lVar14 + 0x28);
      auVar27._12_4_ = pfVar12[3] * *(float *)(lVar14 + 0x2c);
      auVar56 = NEON_rev64(auVar27,4);
      fVar52 = (auVar27._8_4_ + auVar56._8_4_ + auVar27._0_4_ + auVar56._0_4_) * fVar52;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          auVar56 = ZEXT816(0);
          auVar48 = NEON_fmov(0x3f800000,4);
          fVar15 = **(float **)(param_1 + 0xe00);
          fVar52 = **(float **)(param_1 + 0xe00) - **(float **)(param_1 + 0xdf8);
          uVar32 = 0;
          uVar45 = 0;
          uVar39 = 0;
          uVar40 = 0;
          if (fVar52 != 0.0) {
            uVar32 = SUB41(fVar52,0);
            uVar45 = (undefined1)((uint)fVar52 >> 8);
            uVar39 = (undefined1)((uint)fVar52 >> 0x10);
            uVar40 = (undefined1)((uint)fVar52 >> 0x18);
          }
          lVar14 = *(longlong *)(param_1 + 0xe10);
          uVar11 = 0;
          if (param_5 >> 1 != 0) {
            do {
              uVar5 = uVar11 * 4;
              fVar16 = (float)*(undefined8 *)(lVar14 + 0x28);
              fVar28 = (float)((ulonglong)*(undefined8 *)(lVar14 + 0x28) >> 0x20);
              fVar52 = (float)*(undefined8 *)(lVar14 + 0x20);
              fVar46 = (float)((ulonglong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
              pfVar12 = (float *)(param_2 + (ulonglong)uVar5 * 0x10);
              uVar3 = *param_3;
              uVar11 = uVar11 + 1;
              uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
              param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
              auVar33._0_4_ = *pfVar12 * fVar52;
              auVar33._4_4_ = pfVar12[1] * fVar46;
              auVar33._8_4_ = pfVar12[2] * fVar16;
              auVar33._12_4_ = pfVar12[3] * fVar28;
              auVar18 = NEON_rev64(auVar33,4);
              fVar29 = auVar33._0_4_ + auVar18._0_4_;
              fVar30 = auVar33._4_4_ + auVar18._4_4_;
              fVar31 = auVar33._8_4_ + auVar18._8_4_;
              fVar44 = auVar33._12_4_ + auVar18._12_4_;
              pfVar12 = (float *)(param_2 + (ulonglong)(uVar5 + 2) * 0x10);
              auVar34._0_4_ = *pfVar12 * fVar52;
              auVar34._4_4_ = pfVar12[1] * fVar46;
              auVar34._8_4_ = pfVar12[2] * fVar16;
              auVar34._12_4_ = pfVar12[3] * fVar28;
              auVar18 = NEON_rev64(auVar34,4);
              fVar52 = auVar34._0_4_ + auVar18._0_4_;
              fVar46 = auVar34._4_4_ + auVar18._4_4_;
              fVar16 = auVar34._8_4_ + auVar18._8_4_;
              fVar28 = auVar34._12_4_ + auVar18._12_4_;
              auVar22._0_4_ =
                   (fVar15 - ABS(fVar31 + fVar29)) /
                   (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar45,uVar32)));
              auVar22._4_4_ = (0.0 - ABS(fVar44 + fVar30)) / 0.0;
              auVar22._8_4_ = (0.0 - ABS(fVar29 + fVar31)) / 0.0;
              auVar22._12_4_ = (0.0 - ABS(fVar30 + fVar44)) / 0.0;
              auVar18 = NEON_fmax(auVar22,auVar56,4);
              auVar18 = NEON_fmin(auVar18,auVar48,4);
              *param_6 = uVar3 & 0xffffff | (int)(auVar18._0_4_ * 255.0) << 0x18;
              auVar23._0_4_ =
                   (fVar15 - ABS(fVar16 + fVar52)) /
                   (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar45,uVar32)));
              auVar23._4_4_ = (0.0 - ABS(fVar28 + fVar46)) / 0.0;
              auVar23._8_4_ = (0.0 - ABS(fVar52 + fVar16)) / 0.0;
              auVar23._12_4_ = (0.0 - ABS(fVar46 + fVar28)) / 0.0;
              auVar18 = NEON_fmax(auVar23,auVar56,4);
              auVar18 = NEON_fmin(auVar18,auVar48,4);
              *(uint *)((longlong)param_6 + (ulonglong)param_7) =
                   uVar4 & 0xffffff | (int)(auVar18._0_4_ * 255.0) << 0x18;
              param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            } while (uVar11 < param_5 >> 1);
          }
          if ((param_5 & 1) == 0) {
            return;
          }
          pfVar12 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
          auVar24._0_4_ = *pfVar12 * *(float *)(lVar14 + 0x20);
          auVar24._4_4_ = pfVar12[1] * *(float *)(lVar14 + 0x24);
          auVar24._8_4_ = pfVar12[2] * *(float *)(lVar14 + 0x28);
          auVar24._12_4_ = pfVar12[3] * *(float *)(lVar14 + 0x2c);
          auVar18 = NEON_rev64(auVar24,4);
          fVar52 = auVar24._0_4_ + auVar18._0_4_;
          fVar46 = auVar24._4_4_ + auVar18._4_4_;
          fVar16 = auVar24._8_4_ + auVar18._8_4_;
          fVar28 = auVar24._12_4_ + auVar18._12_4_;
          auVar50._0_4_ =
               (fVar15 - (fVar16 + fVar52)) /
               (float)CONCAT13(uVar40,CONCAT12(uVar39,CONCAT11(uVar45,uVar32)));
          auVar50._4_4_ = (0.0 - (fVar28 + fVar46)) / 0.0;
          auVar50._8_4_ = (0.0 - (fVar52 + fVar16)) / 0.0;
          auVar50._12_4_ = (0.0 - (fVar46 + fVar28)) / 0.0;
          auVar56 = NEON_fmax(auVar50,auVar56,4);
          auVar48 = NEON_fmin(auVar56,auVar48,4);
          fVar52 = auVar48._0_4_;
          goto LAB_18001838c;
        }
        for (uVar11 = param_5 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          *param_6 = uVar3 | 0xff000000;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) = uVar4 | 0xff000000;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        }
        goto LAB_180017a6c;
      }
      lVar14 = *(longlong *)(param_1 + 0xe10);
      auVar48 = NEON_fmov(0x3f800000,4);
      fVar52 = **(float **)(param_1 + 0xe08);
      uVar11 = 0;
      if (param_5 >> 1 != 0) {
        do {
          fVar16 = (float)*(undefined8 *)(lVar14 + 0x28);
          fVar28 = (float)((ulonglong)*(undefined8 *)(lVar14 + 0x28) >> 0x20);
          fVar15 = (float)*(undefined8 *)(lVar14 + 0x20);
          fVar46 = (float)((ulonglong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
          pfVar12 = (float *)(param_2 + (ulonglong)(uVar11 * 4) * 0x10);
          lVar1 = *(longlong *)(param_1 + 0xd80);
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          auVar35._0_4_ = *pfVar12 * fVar15;
          auVar35._4_4_ = pfVar12[1] * fVar46;
          auVar35._8_4_ = pfVar12[2] * fVar16;
          auVar35._12_4_ = pfVar12[3] * fVar28;
          auVar56 = NEON_rev64(auVar35,4);
          pfVar12 = (float *)(param_2 + (ulonglong)(uVar11 * 4 + 2) * 0x10);
          auVar36._0_4_ = *pfVar12 * fVar15;
          auVar36._4_4_ = pfVar12[1] * fVar46;
          auVar36._8_4_ = pfVar12[2] * fVar16;
          auVar36._12_4_ = pfVar12[3] * fVar28;
          auVar18 = NEON_rev64(auVar36,4);
          fVar15 = ABS(auVar35._8_4_ + auVar56._8_4_ + auVar35._0_4_ + auVar56._0_4_) * fVar52;
          fVar15 = fVar15 * fVar15;
          iVar2 = (int)fVar15 - (uint)(fVar15 < 0.0);
          fVar46 = ABS(auVar36._8_4_ + auVar18._8_4_ + auVar36._0_4_ + auVar18._0_4_) * fVar52;
          fVar15 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar15 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar15 = fVar15 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar15 = fVar15 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          fVar46 = fVar46 * fVar46;
          iVar2 = (int)fVar46 - (uint)(fVar46 < 0.0);
          fVar46 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar46 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar46 = fVar46 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar46 = fVar46 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          auVar7._4_4_ = fVar15;
          auVar7._0_4_ = fVar15;
          auVar7._8_4_ = fVar15;
          auVar7._12_4_ = fVar15;
          auVar56 = NEON_fmax(auVar7,ZEXT816(0),4);
          uVar11 = uVar11 + 1;
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          auVar25._4_4_ = fVar46;
          auVar25._0_4_ = fVar46;
          auVar25._8_4_ = fVar46;
          auVar25._12_4_ = fVar46;
          *param_6 = uVar3 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          auVar56 = NEON_fmax(auVar25,ZEXT816(0),4);
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar11 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar12 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      auVar26._0_4_ = *pfVar12 * *(float *)(lVar14 + 0x20);
      auVar26._4_4_ = pfVar12[1] * *(float *)(lVar14 + 0x24);
      auVar26._8_4_ = pfVar12[2] * *(float *)(lVar14 + 0x28);
      auVar26._12_4_ = pfVar12[3] * *(float *)(lVar14 + 0x2c);
      auVar56 = NEON_rev64(auVar26,4);
      fVar52 = (auVar26._8_4_ + auVar56._8_4_ + auVar26._0_4_ + auVar56._0_4_) * fVar52;
      fVar52 = fVar52 * fVar52;
    }
    uVar11 = *param_3;
    iVar2 = (int)fVar52 - (uint)(fVar52 < 0.0);
    fVar52 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                       (ulonglong)(uint)(int)((fVar52 - (float)iVar2) * 1024.0) * 4);
    if (iVar2 < 0) {
      fVar52 = fVar52 / *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)-iVar2 * 4);
    }
    else {
      fVar52 = fVar52 * *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)iVar2 * 4);
    }
    auVar51._4_4_ = fVar52;
    auVar51._0_4_ = fVar52;
    auVar51._8_4_ = fVar52;
    auVar51._12_4_ = fVar52;
    auVar56 = NEON_fmax(auVar51,ZEXT816(0),4);
    auVar48 = NEON_fmin(auVar56,auVar48,4);
    fVar52 = auVar48._0_4_;
  }
  else {
    if (iVar2 == 1) {
      auVar48 = NEON_fmov(0x3f800000,4);
      fVar52 = **(float **)(param_1 + 0xe08);
      uVar11 = 0;
      if (param_5 >> 1 != 0) {
        do {
          puVar13 = *(undefined8 **)(param_1 + 0xe10);
          puVar6 = (undefined8 *)(param_2 + (ulonglong)(uVar11 * 4) * 0x10);
          uVar8 = puVar6[1];
          fVar29 = (float)uVar8;
          fVar41 = (float)((ulonglong)uVar8 >> 0x20);
          uVar8 = *puVar6;
          fVar46 = (float)uVar8;
          fVar28 = (float)((ulonglong)uVar8 >> 0x20);
          lVar14 = *(longlong *)(param_1 + 0xd80);
          uVar3 = *param_3;
          fVar54 = (float)puVar13[5];
          fVar55 = (float)((ulonglong)puVar13[5] >> 0x20);
          fVar43 = (float)puVar13[4];
          fVar53 = (float)((ulonglong)puVar13[4] >> 0x20);
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          fVar57 = (float)puVar13[2];
          fVar58 = (float)((ulonglong)puVar13[2] >> 0x20);
          fVar59 = (float)puVar13[3];
          fVar60 = (float)((ulonglong)puVar13[3] >> 0x20);
          fVar61 = (float)*puVar13;
          fVar62 = (float)((ulonglong)*puVar13 >> 0x20);
          fVar63 = (float)puVar13[1];
          fVar64 = (float)((ulonglong)puVar13[1] >> 0x20);
          puVar6 = (undefined8 *)(param_2 + (ulonglong)(uVar11 * 4 + 2) * 0x10);
          uVar8 = puVar6[1];
          fVar44 = (float)uVar8;
          fVar42 = (float)((ulonglong)uVar8 >> 0x20);
          uVar8 = *puVar6;
          fVar30 = (float)uVar8;
          fVar31 = (float)((ulonglong)uVar8 >> 0x20);
          fVar15 = fVar28 * fVar62 + fVar41 * fVar64 + fVar46 * fVar61 + fVar29 * fVar63;
          fVar16 = fVar28 * fVar58 + fVar41 * fVar60 + fVar46 * fVar57 + fVar29 * fVar59;
          fVar29 = fVar28 * fVar53 + fVar41 * fVar55 + fVar46 * fVar43 + fVar29 * fVar54;
          fVar46 = fVar31 * fVar62 + fVar42 * fVar64 + fVar30 * fVar61 + fVar44 * fVar63;
          fVar28 = fVar31 * fVar58 + fVar42 * fVar60 + fVar30 * fVar57 + fVar44 * fVar59;
          fVar30 = fVar31 * fVar53 + fVar42 * fVar55 + fVar30 * fVar43 + fVar44 * fVar54;
          fVar15 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar29 * fVar29) * fVar52;
          iVar2 = (int)fVar15 - (uint)(fVar15 < 0.0);
          fVar15 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar15 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar15 = fVar15 / *(float *)(lVar14 + (longlong)-iVar2 * 4);
          }
          else {
            fVar15 = fVar15 * *(float *)(lVar14 + (longlong)iVar2 * 4);
          }
          fVar46 = SQRT(fVar28 * fVar28 + fVar46 * fVar46 + fVar30 * fVar30) * fVar52;
          iVar2 = (int)fVar46 - (uint)(fVar46 < 0.0);
          fVar46 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar46 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar46 = fVar46 / *(float *)(lVar14 + (longlong)-iVar2 * 4);
          }
          else {
            fVar46 = fVar46 * *(float *)(lVar14 + (longlong)iVar2 * 4);
          }
          auVar9._4_4_ = fVar15;
          auVar9._0_4_ = fVar15;
          auVar9._8_4_ = fVar15;
          auVar9._12_4_ = fVar15;
          auVar56 = NEON_fmax(auVar9,ZEXT816(0),4);
          uVar11 = uVar11 + 1;
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          auVar21._4_4_ = fVar46;
          auVar21._0_4_ = fVar46;
          auVar21._8_4_ = fVar46;
          auVar21._12_4_ = fVar46;
          *param_6 = uVar3 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          auVar56 = NEON_fmax(auVar21,ZEXT816(0),4);
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar11 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar12 = *(float **)(param_1 + 0xe10);
      uVar11 = *param_3;
      puVar6 = (undefined8 *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      uVar8 = puVar6[1];
      fVar16 = (float)uVar8;
      fVar28 = (float)((ulonglong)uVar8 >> 0x20);
      uVar8 = *puVar6;
      fVar15 = (float)uVar8;
      fVar46 = (float)((ulonglong)uVar8 >> 0x20);
      fVar29 = fVar46 * pfVar12[1] + fVar28 * pfVar12[3] + fVar15 * *pfVar12 + fVar16 * pfVar12[2];
      fVar30 = fVar46 * pfVar12[5] + fVar28 * pfVar12[7] + fVar15 * pfVar12[4] + fVar16 * pfVar12[6]
      ;
      fVar15 = fVar46 * pfVar12[9] + fVar28 * pfVar12[0xb] +
               fVar15 * pfVar12[8] + fVar16 * pfVar12[10];
      fVar52 = SQRT(fVar30 * fVar30 + fVar29 * fVar29 + fVar15 * fVar15) * fVar52;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          auVar48 = ZEXT816(0);
          auVar56 = NEON_fmov(0x3f800000,4);
          fVar46 = **(float **)(param_1 + 0xe00);
          fVar15 = **(float **)(param_1 + 0xe00) - **(float **)(param_1 + 0xdf8);
          fVar52 = 0.0;
          if (fVar15 != 0.0) {
            fVar52 = fVar15;
          }
          uVar11 = 0;
          if (param_5 >> 1 != 0) {
            do {
              pfVar12 = *(float **)(param_1 + 0xe10);
              uVar5 = uVar11 * 4;
              puVar6 = (undefined8 *)(param_2 + (ulonglong)uVar5 * 0x10);
              uVar8 = puVar6[1];
              fVar30 = (float)uVar8;
              fVar42 = (float)((ulonglong)uVar8 >> 0x20);
              uVar8 = *puVar6;
              fVar16 = (float)uVar8;
              fVar29 = (float)((ulonglong)uVar8 >> 0x20);
              uVar3 = *param_3;
              uVar11 = uVar11 + 1;
              uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
              param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
              fVar58 = (float)*(undefined8 *)(pfVar12 + 4);
              fVar59 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 4) >> 0x20);
              fVar60 = (float)*(undefined8 *)(pfVar12 + 6);
              fVar61 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 6) >> 0x20);
              fVar53 = (float)*(undefined8 *)(pfVar12 + 8);
              fVar54 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 8) >> 0x20);
              fVar55 = (float)*(undefined8 *)(pfVar12 + 10);
              fVar57 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 10) >> 0x20);
              puVar6 = (undefined8 *)(param_2 + (ulonglong)(uVar5 + 2) * 0x10);
              uVar8 = puVar6[1];
              fVar41 = (float)uVar8;
              fVar43 = (float)((ulonglong)uVar8 >> 0x20);
              uVar8 = *puVar6;
              fVar31 = (float)uVar8;
              fVar44 = (float)((ulonglong)uVar8 >> 0x20);
              fVar15 = fVar29 * pfVar12[1] + fVar42 * pfVar12[3] +
                       fVar16 * *pfVar12 + fVar30 * pfVar12[2];
              fVar28 = fVar29 * fVar59 + fVar42 * fVar61 + fVar16 * fVar58 + fVar30 * fVar60;
              fVar30 = fVar29 * fVar54 + fVar42 * fVar57 + fVar16 * fVar53 + fVar30 * fVar55;
              fVar16 = fVar44 * pfVar12[1] + fVar43 * pfVar12[3] +
                       fVar31 * *pfVar12 + fVar41 * pfVar12[2];
              fVar29 = fVar44 * fVar59 + fVar43 * fVar61 + fVar31 * fVar58 + fVar41 * fVar60;
              fVar31 = fVar44 * fVar54 + fVar43 * fVar57 + fVar31 * fVar53 + fVar41 * fVar55;
              fVar15 = fVar28 * fVar28 + fVar15 * fVar15 + fVar30 * fVar30;
              auVar17._0_4_ = (fVar46 - SQRT(fVar15)) / fVar52;
              auVar17._4_4_ = (0.0 - SQRT(fVar15)) / 0.0;
              auVar17._8_4_ = (0.0 - SQRT(fVar15)) / 0.0;
              auVar17._12_4_ = (0.0 - SQRT(fVar15)) / 0.0;
              auVar18 = NEON_fmax(auVar17,auVar48,4);
              auVar18 = NEON_fmin(auVar18,auVar56,4);
              *param_6 = uVar3 & 0xffffff | (int)(auVar18._0_4_ * 255.0) << 0x18;
              fVar15 = fVar29 * fVar29 + fVar16 * fVar16 + fVar31 * fVar31;
              auVar19._0_4_ = (fVar46 - SQRT(fVar15)) / fVar52;
              auVar19._4_4_ = (0.0 - SQRT(fVar15)) / 0.0;
              auVar19._8_4_ = (0.0 - SQRT(fVar15)) / 0.0;
              auVar19._12_4_ = (0.0 - SQRT(fVar15)) / 0.0;
              auVar18 = NEON_fmax(auVar19,auVar48,4);
              auVar18 = NEON_fmin(auVar18,auVar56,4);
              *(uint *)((longlong)param_6 + (ulonglong)param_7) =
                   uVar4 & 0xffffff | (int)(auVar18._0_4_ * 255.0) << 0x18;
              param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            } while (uVar11 < param_5 >> 1);
          }
          if ((param_5 & 1) == 0) {
            return;
          }
          pfVar12 = *(float **)(param_1 + 0xe10);
          puVar6 = (undefined8 *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
          uVar8 = puVar6[1];
          fVar30 = (float)uVar8;
          fVar31 = (float)((ulonglong)uVar8 >> 0x20);
          uVar8 = *puVar6;
          fVar28 = (float)uVar8;
          fVar29 = (float)((ulonglong)uVar8 >> 0x20);
          fVar15 = fVar29 * pfVar12[1] + fVar31 * pfVar12[3] +
                   fVar28 * *pfVar12 + fVar30 * pfVar12[2];
          fVar16 = fVar29 * (float)((ulonglong)*(undefined8 *)(pfVar12 + 4) >> 0x20) +
                   fVar31 * (float)((ulonglong)*(undefined8 *)(pfVar12 + 6) >> 0x20) +
                   fVar28 * (float)*(undefined8 *)(pfVar12 + 4) +
                   fVar30 * (float)*(undefined8 *)(pfVar12 + 6);
          fVar28 = fVar29 * (float)((ulonglong)*(undefined8 *)(pfVar12 + 8) >> 0x20) +
                   fVar31 * (float)((ulonglong)*(undefined8 *)(pfVar12 + 10) >> 0x20) +
                   fVar28 * (float)*(undefined8 *)(pfVar12 + 8) +
                   fVar30 * (float)*(undefined8 *)(pfVar12 + 10);
          fVar15 = fVar16 * fVar16 + fVar15 * fVar15 + fVar28 * fVar28;
          auVar47._0_4_ = (fVar46 - SQRT(fVar15)) / fVar52;
          auVar47._4_4_ = (0.0 - SQRT(fVar15)) / 0.0;
          auVar47._8_4_ = (0.0 - SQRT(fVar15)) / 0.0;
          auVar47._12_4_ = (0.0 - SQRT(fVar15)) / 0.0;
          auVar48 = NEON_fmax(auVar47,auVar48,4);
          auVar48 = NEON_fmin(auVar48,auVar56,4);
          fVar52 = auVar48._0_4_;
LAB_18001838c:
          uVar11 = *param_3 & 0xffffff | (int)(fVar52 * 255.0) << 0x18;
          goto LAB_1800183a0;
        }
        for (uVar11 = param_5 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          *param_6 = uVar3 | 0xff000000;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) = uVar4 | 0xff000000;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        }
LAB_180017a6c:
        if ((param_5 & 1) == 0) {
          return;
        }
        uVar11 = *param_3 | 0xff000000;
LAB_1800183a0:
        *param_6 = uVar11;
        return;
      }
      auVar48 = NEON_fmov(0x3f800000,4);
      fVar52 = **(float **)(param_1 + 0xe08);
      uVar11 = 0;
      if (param_5 >> 1 != 0) {
        do {
          pfVar12 = *(float **)(param_1 + 0xe10);
          puVar6 = (undefined8 *)(param_2 + (ulonglong)(uVar11 * 4) * 0x10);
          uVar8 = puVar6[1];
          fVar29 = (float)uVar8;
          fVar41 = (float)((ulonglong)uVar8 >> 0x20);
          uVar8 = *puVar6;
          fVar46 = (float)uVar8;
          fVar28 = (float)((ulonglong)uVar8 >> 0x20);
          lVar14 = *(longlong *)(param_1 + 0xd80);
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          fVar57 = (float)*(undefined8 *)(pfVar12 + 4);
          fVar58 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 4) >> 0x20);
          fVar59 = (float)*(undefined8 *)(pfVar12 + 6);
          fVar60 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 6) >> 0x20);
          fVar43 = (float)*(undefined8 *)(pfVar12 + 8);
          fVar53 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 8) >> 0x20);
          fVar54 = (float)*(undefined8 *)(pfVar12 + 10);
          fVar55 = (float)((ulonglong)*(undefined8 *)(pfVar12 + 10) >> 0x20);
          puVar6 = (undefined8 *)(param_2 + (ulonglong)(uVar11 * 4 + 2) * 0x10);
          uVar8 = puVar6[1];
          fVar44 = (float)uVar8;
          fVar42 = (float)((ulonglong)uVar8 >> 0x20);
          uVar8 = *puVar6;
          fVar30 = (float)uVar8;
          fVar31 = (float)((ulonglong)uVar8 >> 0x20);
          fVar15 = fVar28 * pfVar12[1] + fVar41 * pfVar12[3] +
                   fVar46 * *pfVar12 + fVar29 * pfVar12[2];
          fVar16 = fVar28 * fVar58 + fVar41 * fVar60 + fVar46 * fVar57 + fVar29 * fVar59;
          fVar29 = fVar28 * fVar53 + fVar41 * fVar55 + fVar46 * fVar43 + fVar29 * fVar54;
          fVar46 = fVar31 * pfVar12[1] + fVar42 * pfVar12[3] +
                   fVar30 * *pfVar12 + fVar44 * pfVar12[2];
          fVar28 = fVar31 * fVar58 + fVar42 * fVar60 + fVar30 * fVar57 + fVar44 * fVar59;
          fVar30 = fVar31 * fVar53 + fVar42 * fVar55 + fVar30 * fVar43 + fVar44 * fVar54;
          fVar15 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar29 * fVar29) * fVar52;
          fVar15 = fVar15 * fVar15;
          iVar2 = (int)fVar15 - (uint)(fVar15 < 0.0);
          fVar46 = SQRT(fVar28 * fVar28 + fVar46 * fVar46 + fVar30 * fVar30) * fVar52;
          fVar15 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar15 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar15 = fVar15 / *(float *)(lVar14 + (longlong)-iVar2 * 4);
          }
          else {
            fVar15 = fVar15 * *(float *)(lVar14 + (longlong)iVar2 * 4);
          }
          fVar46 = fVar46 * fVar46;
          iVar2 = (int)fVar46 - (uint)(fVar46 < 0.0);
          fVar46 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar46 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar46 = fVar46 / *(float *)(lVar14 + (longlong)-iVar2 * 4);
          }
          else {
            fVar46 = fVar46 * *(float *)(lVar14 + (longlong)iVar2 * 4);
          }
          auVar10._4_4_ = fVar15;
          auVar10._0_4_ = fVar15;
          auVar10._8_4_ = fVar15;
          auVar10._12_4_ = fVar15;
          auVar56 = NEON_fmax(auVar10,ZEXT816(0),4);
          uVar11 = uVar11 + 1;
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          auVar20._4_4_ = fVar46;
          auVar20._0_4_ = fVar46;
          auVar20._8_4_ = fVar46;
          auVar20._12_4_ = fVar46;
          *param_6 = uVar3 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          auVar56 = NEON_fmax(auVar20,ZEXT816(0),4);
          auVar56 = NEON_fmin(auVar56,auVar48,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar56._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar11 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar12 = *(float **)(param_1 + 0xe10);
      uVar11 = *param_3;
      puVar6 = (undefined8 *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      uVar8 = puVar6[1];
      fVar16 = (float)uVar8;
      fVar28 = (float)((ulonglong)uVar8 >> 0x20);
      uVar8 = *puVar6;
      fVar15 = (float)uVar8;
      fVar46 = (float)((ulonglong)uVar8 >> 0x20);
      fVar29 = fVar46 * pfVar12[1] + fVar28 * pfVar12[3] + fVar15 * *pfVar12 + fVar16 * pfVar12[2];
      fVar30 = fVar46 * pfVar12[5] + fVar28 * pfVar12[7] + fVar15 * pfVar12[4] + fVar16 * pfVar12[6]
      ;
      fVar15 = fVar46 * pfVar12[9] + fVar28 * pfVar12[0xb] +
               fVar15 * pfVar12[8] + fVar16 * pfVar12[10];
      fVar52 = SQRT(fVar30 * fVar30 + fVar29 * fVar29 + fVar15 * fVar15) * fVar52;
      fVar52 = fVar52 * fVar52;
    }
    iVar2 = (int)fVar52 - (uint)(fVar52 < 0.0);
    fVar52 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                       (ulonglong)(uint)(int)((fVar52 - (float)iVar2) * 1024.0) * 4);
    if (iVar2 < 0) {
      fVar52 = fVar52 / *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)-iVar2 * 4);
    }
    else {
      fVar52 = fVar52 * *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)iVar2 * 4);
    }
    auVar49._4_4_ = fVar52;
    auVar49._0_4_ = fVar52;
    auVar49._8_4_ = fVar52;
    auVar49._12_4_ = fVar52;
    auVar56 = NEON_fmax(auVar49,ZEXT816(0),4);
    auVar48 = NEON_fmin(auVar56,auVar48,4);
    fVar52 = auVar48._0_4_;
  }
  *param_6 = uVar11 & 0xffffff | (int)(fVar52 * 255.0) << 0x18;
  return;
}

