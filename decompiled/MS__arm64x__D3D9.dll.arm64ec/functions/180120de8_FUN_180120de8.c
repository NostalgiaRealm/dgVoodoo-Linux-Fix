/*
 * FUN_180120de8 at 180120de8
 * undefined FUN_180120de8(void)
 * Address ranges: 180120de8-180121b47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180120de8(longlong param_1,longlong param_2,uint *param_3,uint param_4,uint param_5,
                  uint *param_6,uint param_7)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  float *pfVar10;
  undefined8 *puVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  float fVar30;
  float fVar31;
  undefined1 auVar29 [16];
  float fVar32;
  float fVar33;
  float fVar39;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar40;
  float fVar41;
  float fVar54;
  float fVar55;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  
  iVar2 = *(int *)(param_1 + 0x6a8);
  if (*(int *)(param_1 + 0x538) == 0) {
    if (iVar2 == 1) {
      lVar12 = *(longlong *)(param_1 + 0xe10);
      auVar21 = NEON_fmov(0x3f800000,4);
      fVar17 = **(float **)(param_1 + 0xe08);
      uVar9 = 0;
      if (param_5 >> 1 != 0) {
        do {
          fVar41 = (float)*(undefined8 *)(lVar12 + 0x28);
          fVar54 = (float)((ulonglong)*(undefined8 *)(lVar12 + 0x28) >> 0x20);
          fVar19 = (float)*(undefined8 *)(lVar12 + 0x20);
          fVar40 = (float)((ulonglong)*(undefined8 *)(lVar12 + 0x20) >> 0x20);
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4) * 0x10);
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          auVar60._0_4_ = *pfVar6 * fVar19;
          auVar60._4_4_ = pfVar6[1] * fVar40;
          auVar60._8_4_ = pfVar6[2] * fVar41;
          auVar60._12_4_ = pfVar6[3] * fVar54;
          auVar51 = NEON_rev64(auVar60,4);
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4 + 2) * 0x10);
          auVar35._0_4_ = *pfVar6 * fVar19;
          auVar35._4_4_ = pfVar6[1] * fVar40;
          auVar35._8_4_ = pfVar6[2] * fVar41;
          auVar35._12_4_ = pfVar6[3] * fVar54;
          auVar52 = NEON_rev64(auVar35,4);
          fVar19 = ABS(auVar60._8_4_ + auVar51._8_4_ + auVar60._0_4_ + auVar51._0_4_) * fVar17;
          iVar2 = (int)fVar19 - (uint)(fVar19 < 0.0);
          lVar1 = *(longlong *)(param_1 + 0xd80);
          fVar19 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar19 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar19 = fVar19 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar19 = fVar19 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          auVar51._4_4_ = fVar19;
          auVar51._0_4_ = fVar19;
          auVar51._8_4_ = fVar19;
          auVar51._12_4_ = fVar19;
          fVar19 = ABS(auVar35._8_4_ + auVar52._8_4_ + auVar35._0_4_ + auVar52._0_4_) * fVar17;
          iVar2 = (int)fVar19 - (uint)(fVar19 < 0.0);
          fVar19 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar19 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar19 = fVar19 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar19 = fVar19 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          auVar60 = NEON_fmax(auVar51,ZEXT816(0),4);
          uVar9 = uVar9 + 1;
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          auVar52._4_4_ = fVar19;
          auVar52._0_4_ = fVar19;
          auVar52._8_4_ = fVar19;
          auVar52._12_4_ = fVar19;
          *param_6 = uVar3 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          auVar60 = NEON_fmax(auVar52,ZEXT816(0),4);
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar9 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar6 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      auVar53._0_4_ = *pfVar6 * *(float *)(lVar12 + 0x20);
      auVar53._4_4_ = pfVar6[1] * *(float *)(lVar12 + 0x24);
      auVar53._8_4_ = pfVar6[2] * *(float *)(lVar12 + 0x28);
      auVar53._12_4_ = pfVar6[3] * *(float *)(lVar12 + 0x2c);
      auVar60 = NEON_rev64(auVar53,4);
      fVar17 = (auVar53._8_4_ + auVar60._8_4_ + auVar53._0_4_ + auVar60._0_4_) * fVar17;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          auVar60 = ZEXT816(0);
          auVar21 = NEON_fmov(0x3f800000,4);
          fVar17 = **(float **)(param_1 + 0xe00);
          fVar19 = **(float **)(param_1 + 0xe00) - **(float **)(param_1 + 0xdf8);
          uVar25 = 0;
          uVar26 = 0;
          uVar27 = 0;
          uVar28 = 0;
          if (fVar19 != 0.0) {
            uVar25 = SUB41(fVar19,0);
            uVar26 = (undefined1)((uint)fVar19 >> 8);
            uVar27 = (undefined1)((uint)fVar19 >> 0x10);
            uVar28 = (undefined1)((uint)fVar19 >> 0x18);
          }
          lVar12 = *(longlong *)(param_1 + 0xe10);
          uVar9 = 0;
          if (param_5 >> 1 != 0) {
            do {
              uVar5 = uVar9 * 4;
              fVar41 = (float)*(undefined8 *)(lVar12 + 0x28);
              fVar54 = (float)((ulonglong)*(undefined8 *)(lVar12 + 0x28) >> 0x20);
              fVar19 = (float)*(undefined8 *)(lVar12 + 0x20);
              fVar40 = (float)((ulonglong)*(undefined8 *)(lVar12 + 0x20) >> 0x20);
              pfVar6 = (float *)(param_2 + (ulonglong)uVar5 * 0x10);
              uVar3 = *param_3;
              uVar9 = uVar9 + 1;
              uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
              param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
              auVar45._0_4_ = *pfVar6 * fVar19;
              auVar45._4_4_ = pfVar6[1] * fVar40;
              auVar45._8_4_ = pfVar6[2] * fVar41;
              auVar45._12_4_ = pfVar6[3] * fVar54;
              auVar35 = NEON_rev64(auVar45,4);
              fVar55 = auVar45._0_4_ + auVar35._0_4_;
              fVar18 = auVar45._4_4_ + auVar35._4_4_;
              fVar30 = auVar45._8_4_ + auVar35._8_4_;
              fVar31 = auVar45._12_4_ + auVar35._12_4_;
              pfVar6 = (float *)(param_2 + (ulonglong)(uVar5 + 2) * 0x10);
              auVar46._0_4_ = *pfVar6 * fVar19;
              auVar46._4_4_ = pfVar6[1] * fVar40;
              auVar46._8_4_ = pfVar6[2] * fVar41;
              auVar46._12_4_ = pfVar6[3] * fVar54;
              auVar35 = NEON_rev64(auVar46,4);
              fVar19 = auVar46._0_4_ + auVar35._0_4_;
              fVar40 = auVar46._4_4_ + auVar35._4_4_;
              fVar41 = auVar46._8_4_ + auVar35._8_4_;
              fVar54 = auVar46._12_4_ + auVar35._12_4_;
              auVar47._0_4_ =
                   (fVar17 - ABS(fVar30 + fVar55)) /
                   (float)CONCAT13(uVar28,CONCAT12(uVar27,CONCAT11(uVar26,uVar25)));
              auVar47._4_4_ = (0.0 - ABS(fVar31 + fVar18)) / 0.0;
              auVar47._8_4_ = (0.0 - ABS(fVar55 + fVar30)) / 0.0;
              auVar47._12_4_ = (0.0 - ABS(fVar18 + fVar31)) / 0.0;
              auVar35 = NEON_fmax(auVar47,auVar60,4);
              auVar35 = NEON_fmin(auVar35,auVar21,4);
              *param_6 = uVar3 & 0xffffff | (int)(auVar35._0_4_ * 255.0) << 0x18;
              auVar36._0_4_ =
                   (fVar17 - ABS(fVar41 + fVar19)) /
                   (float)CONCAT13(uVar28,CONCAT12(uVar27,CONCAT11(uVar26,uVar25)));
              auVar36._4_4_ = (0.0 - ABS(fVar54 + fVar40)) / 0.0;
              auVar36._8_4_ = (0.0 - ABS(fVar19 + fVar41)) / 0.0;
              auVar36._12_4_ = (0.0 - ABS(fVar40 + fVar54)) / 0.0;
              auVar35 = NEON_fmax(auVar36,auVar60,4);
              auVar35 = NEON_fmin(auVar35,auVar21,4);
              *(uint *)((longlong)param_6 + (ulonglong)param_7) =
                   uVar4 & 0xffffff | (int)(auVar35._0_4_ * 255.0) << 0x18;
              param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            } while (uVar9 < param_5 >> 1);
          }
          if ((param_5 & 1) == 0) {
            return;
          }
          pfVar6 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
          auVar48._0_4_ = *pfVar6 * *(float *)(lVar12 + 0x20);
          auVar48._4_4_ = pfVar6[1] * *(float *)(lVar12 + 0x24);
          auVar48._8_4_ = pfVar6[2] * *(float *)(lVar12 + 0x28);
          auVar48._12_4_ = pfVar6[3] * *(float *)(lVar12 + 0x2c);
          auVar35 = NEON_rev64(auVar48,4);
          fVar19 = auVar48._0_4_ + auVar35._0_4_;
          fVar40 = auVar48._4_4_ + auVar35._4_4_;
          fVar41 = auVar48._8_4_ + auVar35._8_4_;
          fVar54 = auVar48._12_4_ + auVar35._12_4_;
          auVar23._0_4_ =
               (fVar17 - (fVar41 + fVar19)) /
               (float)CONCAT13(uVar28,CONCAT12(uVar27,CONCAT11(uVar26,uVar25)));
          auVar23._4_4_ = (0.0 - (fVar54 + fVar40)) / 0.0;
          auVar23._8_4_ = (0.0 - (fVar19 + fVar41)) / 0.0;
          auVar23._12_4_ = (0.0 - (fVar40 + fVar54)) / 0.0;
          auVar60 = NEON_fmax(auVar23,auVar60,4);
          auVar21 = NEON_fmin(auVar60,auVar21,4);
          fVar17 = auVar21._0_4_;
          goto LAB_18012176c;
        }
        for (uVar9 = param_5 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          *param_6 = uVar3 | 0xff000000;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) = uVar4 | 0xff000000;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        }
        goto LAB_180120e4c;
      }
      lVar12 = *(longlong *)(param_1 + 0xe10);
      auVar21 = NEON_fmov(0x3f800000,4);
      fVar17 = **(float **)(param_1 + 0xe08);
      uVar9 = 0;
      if (param_5 >> 1 != 0) {
        do {
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4) * 0x10);
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          auVar37._0_4_ = *pfVar6 * *(float *)(lVar12 + 0x20);
          auVar37._4_4_ = pfVar6[1] * *(float *)(lVar12 + 0x24);
          auVar37._8_4_ = pfVar6[2] * *(float *)(lVar12 + 0x28);
          auVar37._12_4_ = pfVar6[3] * *(float *)(lVar12 + 0x2c);
          auVar60 = NEON_rev64(auVar37,4);
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4 + 2) * 0x10);
          auVar38._0_4_ = *pfVar6 * *(float *)(lVar12 + 0x20);
          auVar38._4_4_ = pfVar6[1] * *(float *)(lVar12 + 0x24);
          auVar38._8_4_ = pfVar6[2] * *(float *)(lVar12 + 0x28);
          auVar38._12_4_ = pfVar6[3] * *(float *)(lVar12 + 0x2c);
          auVar35 = NEON_rev64(auVar38,4);
          fVar40 = ABS(auVar37._8_4_ + auVar60._8_4_ + auVar37._0_4_ + auVar60._0_4_) * fVar17;
          fVar40 = fVar40 * fVar40;
          iVar2 = (int)fVar40 - (uint)(fVar40 < 0.0);
          lVar1 = *(longlong *)(param_1 + 0xd80);
          fVar19 = ABS(auVar38._8_4_ + auVar35._8_4_ + auVar38._0_4_ + auVar35._0_4_) * fVar17;
          fVar40 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar40 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar40 = fVar40 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar40 = fVar40 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          fVar19 = fVar19 * fVar19;
          auVar29._4_4_ = fVar40;
          auVar29._0_4_ = fVar40;
          auVar29._8_4_ = fVar40;
          auVar29._12_4_ = fVar40;
          iVar2 = (int)fVar19 - (uint)(fVar19 < 0.0);
          fVar19 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar19 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar19 = fVar19 / *(float *)(lVar1 + (longlong)-iVar2 * 4);
          }
          else {
            fVar19 = fVar19 * *(float *)(lVar1 + (longlong)iVar2 * 4);
          }
          auVar60 = NEON_fmax(auVar29,ZEXT816(0),4);
          uVar9 = uVar9 + 1;
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          auVar49._4_4_ = fVar19;
          auVar49._0_4_ = fVar19;
          auVar49._8_4_ = fVar19;
          auVar49._12_4_ = fVar19;
          *param_6 = uVar3 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          auVar60 = NEON_fmax(auVar49,ZEXT816(0),4);
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar9 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar6 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      auVar50._0_4_ = *pfVar6 * *(float *)(lVar12 + 0x20);
      auVar50._4_4_ = pfVar6[1] * *(float *)(lVar12 + 0x24);
      auVar50._8_4_ = pfVar6[2] * *(float *)(lVar12 + 0x28);
      auVar50._12_4_ = pfVar6[3] * *(float *)(lVar12 + 0x2c);
      auVar60 = NEON_rev64(auVar50,4);
      fVar17 = (auVar50._8_4_ + auVar60._8_4_ + auVar50._0_4_ + auVar60._0_4_) * fVar17;
      fVar17 = fVar17 * fVar17;
    }
    uVar9 = *param_3;
    iVar2 = (int)fVar17 - (uint)(fVar17 < 0.0);
    fVar17 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                       (ulonglong)(uint)(int)((fVar17 - (float)iVar2) * 1024.0) * 4);
    if (iVar2 < 0) {
      fVar17 = fVar17 / *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)-iVar2 * 4);
    }
    else {
      fVar17 = fVar17 * *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)iVar2 * 4);
    }
    auVar24._4_4_ = fVar17;
    auVar24._0_4_ = fVar17;
    auVar24._8_4_ = fVar17;
    auVar24._12_4_ = fVar17;
    auVar60 = NEON_fmax(auVar24,ZEXT816(0),4);
    auVar21 = NEON_fmin(auVar60,auVar21,4);
    fVar17 = auVar21._0_4_;
  }
  else {
    if (iVar2 == 1) {
      auVar21 = NEON_fmov(0x3f800000,4);
      fVar17 = **(float **)(param_1 + 0xe08);
      uVar9 = 0;
      if (param_5 >> 1 != 0) {
        do {
          puVar11 = *(undefined8 **)(param_1 + 0xe10);
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4) * 0x10);
          fVar19 = *pfVar6;
          fVar40 = pfVar6[1];
          fVar41 = pfVar6[2];
          fVar54 = pfVar6[3];
          lVar12 = *(longlong *)(param_1 + 0xd80);
          uVar3 = *param_3;
          fVar57 = (float)puVar11[3];
          fVar58 = (float)((ulonglong)puVar11[3] >> 0x20);
          fVar39 = (float)puVar11[2];
          fVar56 = (float)((ulonglong)puVar11[2] >> 0x20);
          fVar15 = (float)puVar11[5];
          fVar16 = (float)((ulonglong)puVar11[5] >> 0x20);
          fVar13 = (float)puVar11[4];
          fVar14 = (float)((ulonglong)puVar11[4] >> 0x20);
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          fVar59 = (float)*puVar11;
          fVar61 = (float)((ulonglong)*puVar11 >> 0x20);
          fVar62 = (float)puVar11[1];
          fVar63 = (float)((ulonglong)puVar11[1] >> 0x20);
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4 + 2) * 0x10);
          fVar55 = *pfVar6;
          fVar18 = pfVar6[1];
          fVar30 = pfVar6[2];
          fVar31 = pfVar6[3];
          fVar33 = fVar40 * fVar61 + fVar54 * fVar63 + fVar19 * fVar59 + fVar41 * fVar62;
          fVar32 = fVar40 * fVar56 + fVar54 * fVar58 + fVar19 * fVar39 + fVar41 * fVar57;
          fVar19 = fVar40 * fVar14 + fVar54 * fVar16 + fVar19 * fVar13 + fVar41 * fVar15;
          fVar40 = fVar18 * fVar61 + fVar31 * fVar63 + fVar55 * fVar59 + fVar30 * fVar62;
          fVar41 = fVar18 * fVar56 + fVar31 * fVar58 + fVar55 * fVar39 + fVar30 * fVar57;
          fVar54 = fVar18 * fVar14 + fVar31 * fVar16 + fVar55 * fVar13 + fVar30 * fVar15;
          fVar19 = SQRT(fVar32 * fVar32 + fVar33 * fVar33 + fVar19 * fVar19) * fVar17;
          iVar2 = (int)fVar19 - (uint)(fVar19 < 0.0);
          fVar19 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar19 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar19 = fVar19 / *(float *)(lVar12 + (longlong)-iVar2 * 4);
          }
          else {
            fVar19 = fVar19 * *(float *)(lVar12 + (longlong)iVar2 * 4);
          }
          fVar40 = SQRT(fVar41 * fVar41 + fVar40 * fVar40 + fVar54 * fVar54) * fVar17;
          iVar2 = (int)fVar40 - (uint)(fVar40 < 0.0);
          fVar40 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar40 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar40 = fVar40 / *(float *)(lVar12 + (longlong)-iVar2 * 4);
          }
          else {
            fVar40 = fVar40 * *(float *)(lVar12 + (longlong)iVar2 * 4);
          }
          auVar8._4_4_ = fVar19;
          auVar8._0_4_ = fVar19;
          auVar8._8_4_ = fVar19;
          auVar8._12_4_ = fVar19;
          auVar60 = NEON_fmax(auVar8,ZEXT816(0),4);
          uVar9 = uVar9 + 1;
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          auVar44._4_4_ = fVar40;
          auVar44._0_4_ = fVar40;
          auVar44._8_4_ = fVar40;
          auVar44._12_4_ = fVar40;
          *param_6 = uVar3 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          auVar60 = NEON_fmax(auVar44,ZEXT816(0),4);
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar9 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar10 = *(float **)(param_1 + 0xe10);
      uVar9 = *param_3;
      pfVar6 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      fVar19 = *pfVar6;
      fVar40 = pfVar6[1];
      fVar41 = pfVar6[2];
      fVar54 = pfVar6[3];
      fVar55 = fVar40 * pfVar10[1] + fVar54 * pfVar10[3] + fVar19 * *pfVar10 + fVar41 * pfVar10[2];
      fVar18 = fVar40 * pfVar10[5] + fVar54 * pfVar10[7] + fVar19 * pfVar10[4] + fVar41 * pfVar10[6]
      ;
      fVar19 = fVar40 * pfVar10[9] + fVar54 * pfVar10[0xb] +
               fVar19 * pfVar10[8] + fVar41 * pfVar10[10];
      fVar17 = SQRT(fVar18 * fVar18 + fVar55 * fVar55 + fVar19 * fVar19) * fVar17;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          auVar21 = ZEXT816(0);
          auVar60 = NEON_fmov(0x3f800000,4);
          fVar19 = **(float **)(param_1 + 0xe00);
          fVar40 = **(float **)(param_1 + 0xe00) - **(float **)(param_1 + 0xdf8);
          fVar17 = 0.0;
          if (fVar40 != 0.0) {
            fVar17 = fVar40;
          }
          uVar9 = 0;
          if (param_5 >> 1 != 0) {
            do {
              puVar11 = *(undefined8 **)(param_1 + 0xe10);
              uVar5 = uVar9 * 4;
              pfVar6 = (float *)(param_2 + (ulonglong)uVar5 * 0x10);
              fVar40 = *pfVar6;
              fVar41 = pfVar6[1];
              fVar54 = pfVar6[2];
              fVar55 = pfVar6[3];
              uVar3 = *param_3;
              uVar9 = uVar9 + 1;
              uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
              param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
              fVar58 = (float)puVar11[3];
              fVar59 = (float)((ulonglong)puVar11[3] >> 0x20);
              fVar56 = (float)puVar11[2];
              fVar57 = (float)((ulonglong)puVar11[2] >> 0x20);
              fVar16 = (float)puVar11[5];
              fVar33 = (float)((ulonglong)puVar11[5] >> 0x20);
              fVar14 = (float)puVar11[4];
              fVar15 = (float)((ulonglong)puVar11[4] >> 0x20);
              fVar61 = (float)*puVar11;
              fVar62 = (float)((ulonglong)*puVar11 >> 0x20);
              fVar63 = (float)puVar11[1];
              fVar64 = (float)((ulonglong)puVar11[1] >> 0x20);
              pfVar6 = (float *)(param_2 + (ulonglong)(uVar5 + 2) * 0x10);
              fVar18 = *pfVar6;
              fVar30 = pfVar6[1];
              fVar31 = pfVar6[2];
              fVar13 = pfVar6[3];
              fVar32 = fVar41 * fVar62 + fVar55 * fVar64 + fVar40 * fVar61 + fVar54 * fVar63;
              fVar39 = fVar41 * fVar57 + fVar55 * fVar59 + fVar40 * fVar56 + fVar54 * fVar58;
              fVar40 = fVar41 * fVar15 + fVar55 * fVar33 + fVar40 * fVar14 + fVar54 * fVar16;
              fVar41 = fVar30 * fVar62 + fVar13 * fVar64 + fVar18 * fVar61 + fVar31 * fVar63;
              fVar54 = fVar30 * fVar57 + fVar13 * fVar59 + fVar18 * fVar56 + fVar31 * fVar58;
              fVar55 = fVar30 * fVar15 + fVar13 * fVar33 + fVar18 * fVar14 + fVar31 * fVar16;
              fVar40 = fVar39 * fVar39 + fVar32 * fVar32 + fVar40 * fVar40;
              auVar34._0_4_ = (fVar19 - SQRT(fVar40)) / fVar17;
              auVar34._4_4_ = (0.0 - SQRT(fVar40)) / 0.0;
              auVar34._8_4_ = (0.0 - SQRT(fVar40)) / 0.0;
              auVar34._12_4_ = (0.0 - SQRT(fVar40)) / 0.0;
              auVar35 = NEON_fmax(auVar34,auVar21,4);
              auVar35 = NEON_fmin(auVar35,auVar60,4);
              *param_6 = uVar3 & 0xffffff | (int)(auVar35._0_4_ * 255.0) << 0x18;
              fVar40 = fVar54 * fVar54 + fVar41 * fVar41 + fVar55 * fVar55;
              auVar42._0_4_ = (fVar19 - SQRT(fVar40)) / fVar17;
              auVar42._4_4_ = (0.0 - SQRT(fVar40)) / 0.0;
              auVar42._8_4_ = (0.0 - SQRT(fVar40)) / 0.0;
              auVar42._12_4_ = (0.0 - SQRT(fVar40)) / 0.0;
              auVar35 = NEON_fmax(auVar42,auVar21,4);
              auVar35 = NEON_fmin(auVar35,auVar60,4);
              *(uint *)((longlong)param_6 + (ulonglong)param_7) =
                   uVar4 & 0xffffff | (int)(auVar35._0_4_ * 255.0) << 0x18;
              param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
            } while (uVar9 < param_5 >> 1);
          }
          if ((param_5 & 1) == 0) {
            return;
          }
          pfVar10 = *(float **)(param_1 + 0xe10);
          pfVar6 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
          fVar54 = *pfVar6;
          fVar55 = pfVar6[1];
          fVar18 = pfVar6[2];
          fVar30 = pfVar6[3];
          fVar40 = fVar55 * pfVar10[1] + fVar30 * pfVar10[3] +
                   fVar54 * *pfVar10 + fVar18 * pfVar10[2];
          fVar41 = fVar55 * (float)((ulonglong)*(undefined8 *)(pfVar10 + 4) >> 0x20) +
                   fVar30 * (float)((ulonglong)*(undefined8 *)(pfVar10 + 6) >> 0x20) +
                   fVar54 * (float)*(undefined8 *)(pfVar10 + 4) +
                   fVar18 * (float)*(undefined8 *)(pfVar10 + 6);
          fVar54 = fVar55 * (float)((ulonglong)*(undefined8 *)(pfVar10 + 8) >> 0x20) +
                   fVar30 * (float)((ulonglong)*(undefined8 *)(pfVar10 + 10) >> 0x20) +
                   fVar54 * (float)*(undefined8 *)(pfVar10 + 8) +
                   fVar18 * (float)*(undefined8 *)(pfVar10 + 10);
          fVar40 = fVar41 * fVar41 + fVar40 * fVar40 + fVar54 * fVar54;
          auVar20._0_4_ = (fVar19 - SQRT(fVar40)) / fVar17;
          auVar20._4_4_ = (0.0 - SQRT(fVar40)) / 0.0;
          auVar20._8_4_ = (0.0 - SQRT(fVar40)) / 0.0;
          auVar20._12_4_ = (0.0 - SQRT(fVar40)) / 0.0;
          auVar21 = NEON_fmax(auVar20,auVar21,4);
          auVar21 = NEON_fmin(auVar21,auVar60,4);
          fVar17 = auVar21._0_4_;
LAB_18012176c:
          uVar9 = *param_3 & 0xffffff | (int)(fVar17 * 255.0) << 0x18;
          goto LAB_180121780;
        }
        for (uVar9 = param_5 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          uVar3 = *param_3;
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          *param_6 = uVar3 | 0xff000000;
          *(uint *)((longlong)param_6 + (ulonglong)param_7) = uVar4 | 0xff000000;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        }
LAB_180120e4c:
        if ((param_5 & 1) == 0) {
          return;
        }
        uVar9 = *param_3 | 0xff000000;
LAB_180121780:
        *param_6 = uVar9;
        return;
      }
      auVar21 = NEON_fmov(0x3f800000,4);
      fVar17 = **(float **)(param_1 + 0xe08);
      uVar9 = 0;
      if (param_5 >> 1 != 0) {
        do {
          puVar11 = *(undefined8 **)(param_1 + 0xe10);
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4) * 0x10);
          fVar19 = *pfVar6;
          fVar40 = pfVar6[1];
          fVar41 = pfVar6[2];
          fVar54 = pfVar6[3];
          lVar12 = *(longlong *)(param_1 + 0xd80);
          uVar3 = *param_3;
          fVar57 = (float)puVar11[3];
          fVar58 = (float)((ulonglong)puVar11[3] >> 0x20);
          fVar39 = (float)puVar11[2];
          fVar56 = (float)((ulonglong)puVar11[2] >> 0x20);
          fVar15 = (float)puVar11[5];
          fVar16 = (float)((ulonglong)puVar11[5] >> 0x20);
          fVar13 = (float)puVar11[4];
          fVar14 = (float)((ulonglong)puVar11[4] >> 0x20);
          uVar4 = *(uint *)((longlong)param_3 + (ulonglong)param_4);
          param_3 = (uint *)((longlong)param_3 + (ulonglong)param_4 * 2);
          fVar59 = (float)*puVar11;
          fVar61 = (float)((ulonglong)*puVar11 >> 0x20);
          fVar62 = (float)puVar11[1];
          fVar63 = (float)((ulonglong)puVar11[1] >> 0x20);
          pfVar6 = (float *)(param_2 + (ulonglong)(uVar9 * 4 + 2) * 0x10);
          fVar55 = *pfVar6;
          fVar18 = pfVar6[1];
          fVar30 = pfVar6[2];
          fVar31 = pfVar6[3];
          fVar33 = fVar40 * fVar61 + fVar54 * fVar63 + fVar19 * fVar59 + fVar41 * fVar62;
          fVar32 = fVar40 * fVar56 + fVar54 * fVar58 + fVar19 * fVar39 + fVar41 * fVar57;
          fVar19 = fVar40 * fVar14 + fVar54 * fVar16 + fVar19 * fVar13 + fVar41 * fVar15;
          fVar40 = fVar18 * fVar61 + fVar31 * fVar63 + fVar55 * fVar59 + fVar30 * fVar62;
          fVar41 = fVar18 * fVar56 + fVar31 * fVar58 + fVar55 * fVar39 + fVar30 * fVar57;
          fVar54 = fVar18 * fVar14 + fVar31 * fVar16 + fVar55 * fVar13 + fVar30 * fVar15;
          fVar19 = SQRT(fVar32 * fVar32 + fVar33 * fVar33 + fVar19 * fVar19) * fVar17;
          fVar19 = fVar19 * fVar19;
          iVar2 = (int)fVar19 - (uint)(fVar19 < 0.0);
          fVar40 = SQRT(fVar41 * fVar41 + fVar40 * fVar40 + fVar54 * fVar54) * fVar17;
          fVar19 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar19 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar19 = fVar19 / *(float *)(lVar12 + (longlong)-iVar2 * 4);
          }
          else {
            fVar19 = fVar19 * *(float *)(lVar12 + (longlong)iVar2 * 4);
          }
          fVar40 = fVar40 * fVar40;
          iVar2 = (int)fVar40 - (uint)(fVar40 < 0.0);
          fVar40 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                             (ulonglong)(uint)(int)((fVar40 - (float)iVar2) * 1024.0) * 4);
          if (iVar2 < 0) {
            fVar40 = fVar40 / *(float *)(lVar12 + (longlong)-iVar2 * 4);
          }
          else {
            fVar40 = fVar40 * *(float *)(lVar12 + (longlong)iVar2 * 4);
          }
          auVar7._4_4_ = fVar19;
          auVar7._0_4_ = fVar19;
          auVar7._8_4_ = fVar19;
          auVar7._12_4_ = fVar19;
          auVar60 = NEON_fmax(auVar7,ZEXT816(0),4);
          uVar9 = uVar9 + 1;
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          auVar43._4_4_ = fVar40;
          auVar43._0_4_ = fVar40;
          auVar43._8_4_ = fVar40;
          auVar43._12_4_ = fVar40;
          *param_6 = uVar3 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          auVar60 = NEON_fmax(auVar43,ZEXT816(0),4);
          auVar60 = NEON_fmin(auVar60,auVar21,4);
          *(uint *)((longlong)param_6 + (ulonglong)param_7) =
               uVar4 & 0xffffff | (int)(auVar60._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((longlong)param_6 + (ulonglong)param_7 * 2);
        } while (uVar9 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      pfVar10 = *(float **)(param_1 + 0xe10);
      uVar9 = *param_3;
      pfVar6 = (float *)(param_2 + (ulonglong)(param_5 * 2 - 2) * 0x10);
      fVar19 = *pfVar6;
      fVar40 = pfVar6[1];
      fVar41 = pfVar6[2];
      fVar54 = pfVar6[3];
      fVar55 = fVar40 * pfVar10[1] + fVar54 * pfVar10[3] + fVar19 * *pfVar10 + fVar41 * pfVar10[2];
      fVar18 = fVar40 * pfVar10[5] + fVar54 * pfVar10[7] + fVar19 * pfVar10[4] + fVar41 * pfVar10[6]
      ;
      fVar19 = fVar40 * pfVar10[9] + fVar54 * pfVar10[0xb] +
               fVar19 * pfVar10[8] + fVar41 * pfVar10[10];
      fVar17 = SQRT(fVar18 * fVar18 + fVar55 * fVar55 + fVar19 * fVar19) * fVar17;
      fVar17 = fVar17 * fVar17;
    }
    iVar2 = (int)fVar17 - (uint)(fVar17 < 0.0);
    fVar17 = *(float *)(*(longlong *)(param_1 + 0xd78) +
                       (ulonglong)(uint)(int)((fVar17 - (float)iVar2) * 1024.0) * 4);
    if (iVar2 < 0) {
      fVar17 = fVar17 / *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)-iVar2 * 4);
    }
    else {
      fVar17 = fVar17 * *(float *)(*(longlong *)(param_1 + 0xd80) + (longlong)iVar2 * 4);
    }
    auVar22._4_4_ = fVar17;
    auVar22._0_4_ = fVar17;
    auVar22._8_4_ = fVar17;
    auVar22._12_4_ = fVar17;
    auVar60 = NEON_fmax(auVar22,ZEXT816(0),4);
    auVar21 = NEON_fmin(auVar60,auVar21,4);
    fVar17 = auVar21._0_4_;
  }
  *param_6 = uVar9 & 0xffffff | (int)(fVar17 * 255.0) << 0x18;
  return;
}

