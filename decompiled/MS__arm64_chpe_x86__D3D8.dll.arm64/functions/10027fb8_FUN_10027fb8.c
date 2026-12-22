/*
 * FUN_10027fb8 at 10027fb8
 * undefined FUN_10027fb8(void)
 * Address ranges: 10027fb8-10028f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10027fb8(int param_1,int param_2,uint *param_3,int param_4,uint param_5,uint *param_6,
                 int param_7)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar36;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  
  iVar5 = *(int *)(param_1 + 0x4bc);
  if (*(int *)(param_1 + 0x34c) != 0) {
    if (iVar5 == 1) {
      auVar38 = NEON_fmov(0x3f800000,4);
      fVar19 = **(float **)(param_1 + 0xab8);
      uVar18 = 0;
      if (param_5 >> 1 != 0) {
        piVar1 = (int *)(param_1 + 0xa4c);
        piVar2 = (int *)(param_1 + 0xa50);
        do {
          pfVar9 = *(float **)(param_1 + 0xabc);
          puVar4 = (undefined8 *)(uVar18 * 0x40 + param_2);
          uVar6 = *param_3;
          uVar22 = puVar4[1];
          fVar20 = (float)uVar22;
          fVar51 = (float)((ulonglong)uVar22 >> 0x20);
          uVar22 = *puVar4;
          fVar21 = (float)uVar22;
          fVar35 = (float)((ulonglong)uVar22 >> 0x20);
          puVar3 = (uint *)((int)param_3 + param_4);
          param_3 = (uint *)((int)param_3 + param_4 * 2);
          uVar7 = *puVar3;
          fVar49 = (float)*(undefined8 *)(pfVar9 + 10);
          fVar50 = (float)((ulonglong)*(undefined8 *)(pfVar9 + 10) >> 0x20);
          fVar46 = (float)*(undefined8 *)(pfVar9 + 8);
          fVar47 = (float)((ulonglong)*(undefined8 *)(pfVar9 + 8) >> 0x20);
          puVar4 = (undefined8 *)((uVar18 * 0x40 | 0x20) + param_2);
          fVar62 = (float)*(undefined8 *)(pfVar9 + 4);
          fVar63 = (float)((ulonglong)*(undefined8 *)(pfVar9 + 4) >> 0x20);
          fVar64 = (float)*(undefined8 *)(pfVar9 + 6);
          fVar65 = (float)((ulonglong)*(undefined8 *)(pfVar9 + 6) >> 0x20);
          uVar22 = puVar4[1];
          fVar48 = (float)uVar22;
          fVar45 = (float)((ulonglong)uVar22 >> 0x20);
          uVar22 = *puVar4;
          fVar32 = (float)uVar22;
          fVar34 = (float)((ulonglong)uVar22 >> 0x20);
          fVar52 = fVar35 * pfVar9[1] + fVar51 * pfVar9[3] + fVar21 * *pfVar9 + fVar20 * pfVar9[2];
          fVar33 = fVar35 * fVar63 + fVar51 * fVar65 + fVar21 * fVar62 + fVar20 * fVar64;
          fVar20 = fVar35 * fVar47 + fVar51 * fVar50 + fVar21 * fVar46 + fVar20 * fVar49;
          fVar21 = fVar34 * pfVar9[1] + fVar45 * pfVar9[3] + fVar32 * *pfVar9 + fVar48 * pfVar9[2];
          fVar35 = fVar34 * fVar63 + fVar45 * fVar65 + fVar32 * fVar62 + fVar48 * fVar64;
          fVar32 = fVar34 * fVar47 + fVar45 * fVar50 + fVar32 * fVar46 + fVar48 * fVar49;
          fVar52 = SQRT(fVar33 * fVar33 + fVar52 * fVar52 + fVar20 * fVar20) * fVar19;
          iVar5 = (int)fVar52 - (uint)(fVar52 < 0.0);
          iVar17 = (int)((fVar52 - (float)iVar5) * 1024.0);
          if (iVar5 < 0) {
            fVar52 = *(float *)(*piVar1 + iVar17 * 4) / *(float *)(*piVar2 + iVar5 * -4);
          }
          else {
            fVar52 = *(float *)(*piVar2 + iVar5 * 4) * *(float *)(*piVar1 + iVar17 * 4);
          }
          fVar21 = SQRT(fVar35 * fVar35 + fVar21 * fVar21 + fVar32 * fVar32) * fVar19;
          iVar5 = (int)fVar21 - (uint)(fVar21 < 0.0);
          fVar21 = *(float *)(*piVar1 + (int)((fVar21 - (float)iVar5) * 1024.0) * 4);
          if (iVar5 < 0) {
            fVar21 = fVar21 / *(float *)(*piVar2 + iVar5 * -4);
          }
          else {
            fVar21 = fVar21 * *(float *)(*piVar2 + iVar5 * 4);
          }
          auVar15._4_4_ = fVar52;
          auVar15._0_4_ = fVar52;
          auVar15._8_4_ = fVar52;
          auVar15._12_4_ = fVar52;
          auVar24 = NEON_fmax(auVar15,ZEXT816(0),4);
          uVar18 = uVar18 + 1;
          auVar24 = NEON_fmin(auVar24,auVar38,4);
          auVar27._4_4_ = fVar21;
          auVar27._0_4_ = fVar21;
          auVar27._8_4_ = fVar21;
          auVar27._12_4_ = fVar21;
          *param_6 = uVar6 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
          puVar3 = (uint *)((int)param_6 + param_7);
          param_6 = (uint *)((int)param_6 + param_7 * 2);
          auVar24 = NEON_fmax(auVar27,ZEXT816(0),4);
          auVar24 = NEON_fmin(auVar24,auVar38,4);
          *puVar3 = uVar7 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
        } while (uVar18 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      uVar18 = *param_3;
      puVar4 = *(undefined8 **)(param_1 + 0xabc);
      param_2 = param_2 + param_5 * 0x20;
      uVar22 = *(undefined8 *)(param_2 + -0x18);
      fVar20 = (float)uVar22;
      fVar32 = (float)((ulonglong)uVar22 >> 0x20);
      uVar22 = *(undefined8 *)(param_2 + -0x20);
      fVar33 = (float)uVar22;
      fVar35 = (float)((ulonglong)uVar22 >> 0x20);
      fVar52 = fVar35 * (float)((ulonglong)*puVar4 >> 0x20) +
               fVar32 * (float)((ulonglong)puVar4[1] >> 0x20) +
               fVar33 * (float)*puVar4 + fVar20 * (float)puVar4[1];
      fVar21 = fVar35 * (float)((ulonglong)puVar4[2] >> 0x20) +
               fVar32 * (float)((ulonglong)puVar4[3] >> 0x20) +
               fVar33 * (float)puVar4[2] + fVar20 * (float)puVar4[3];
      fVar33 = fVar35 * (float)((ulonglong)puVar4[4] >> 0x20) +
               fVar32 * (float)((ulonglong)puVar4[5] >> 0x20) +
               fVar33 * (float)puVar4[4] + fVar20 * (float)puVar4[5];
      fVar19 = SQRT(fVar21 * fVar21 + fVar52 * fVar52 + fVar33 * fVar33) * fVar19;
      iVar5 = (int)fVar19 - (uint)(fVar19 < 0.0);
      iVar17 = (int)((fVar19 - (float)iVar5) * 1024.0);
      if (iVar5 < 0) {
        fVar19 = *(float *)(*(int *)(param_1 + 0xa4c) + iVar17 * 4) /
                 *(float *)(*(int *)(param_1 + 0xa50) + iVar5 * -4);
      }
      else {
        fVar19 = *(float *)(*(int *)(param_1 + 0xa50) + iVar5 * 4) *
                 *(float *)(*(int *)(param_1 + 0xa4c) + iVar17 * 4);
      }
      auVar55._4_4_ = fVar19;
      auVar55._0_4_ = fVar19;
      auVar55._8_4_ = fVar19;
      auVar55._12_4_ = fVar19;
      auVar24 = NEON_fmax(auVar55,ZEXT816(0),4);
      auVar38 = NEON_fmin(auVar24,auVar38,4);
      fVar19 = auVar38._0_4_;
    }
    else {
      if (iVar5 == 2) {
        auVar38 = NEON_fmov(0x3f800000,4);
        fVar19 = **(float **)(param_1 + 0xab8);
        uVar18 = 0;
        if (param_5 >> 1 != 0) {
          do {
            puVar8 = *(undefined8 **)(param_1 + 0xabc);
            puVar4 = (undefined8 *)(uVar18 * 0x40 + param_2);
            uVar6 = *param_3;
            uVar22 = puVar4[1];
            fVar46 = (float)uVar22;
            fVar49 = (float)((ulonglong)uVar22 >> 0x20);
            uVar22 = *puVar4;
            fVar34 = (float)uVar22;
            fVar51 = (float)((ulonglong)uVar22 >> 0x20);
            puVar3 = (uint *)((int)param_3 + param_4);
            param_3 = (uint *)((int)param_3 + param_4 * 2);
            uVar7 = *puVar3;
            puVar4 = (undefined8 *)((uVar18 * 0x40 | 0x20) + param_2);
            fVar52 = (float)*puVar8;
            fVar21 = (float)((ulonglong)*puVar8 >> 0x20);
            fVar33 = (float)puVar8[1];
            fVar35 = (float)((ulonglong)puVar8[1] >> 0x20);
            fVar62 = (float)puVar8[4];
            fVar63 = (float)((ulonglong)puVar8[4] >> 0x20);
            fVar64 = (float)puVar8[5];
            fVar65 = (float)((ulonglong)puVar8[5] >> 0x20);
            uVar22 = puVar4[1];
            fVar47 = (float)uVar22;
            fVar50 = (float)((ulonglong)uVar22 >> 0x20);
            uVar22 = *puVar4;
            fVar48 = (float)uVar22;
            fVar45 = (float)((ulonglong)uVar22 >> 0x20);
            fVar20 = fVar51 * fVar21 + fVar49 * fVar35 + fVar34 * fVar52 + fVar46 * fVar33;
            fVar32 = fVar51 * *(float *)((int)puVar8 + 0x14) +
                     fVar49 * *(float *)((int)puVar8 + 0x1c) +
                     fVar34 * *(float *)(puVar8 + 2) + fVar46 * *(float *)(puVar8 + 3);
            fVar34 = fVar51 * fVar63 + fVar49 * fVar65 + fVar34 * fVar62 + fVar46 * fVar64;
            fVar52 = fVar45 * fVar21 + fVar50 * fVar35 + fVar48 * fVar52 + fVar47 * fVar33;
            fVar21 = fVar45 * *(float *)((int)puVar8 + 0x14) +
                     fVar50 * *(float *)((int)puVar8 + 0x1c) +
                     fVar48 * *(float *)(puVar8 + 2) + fVar47 * *(float *)(puVar8 + 3);
            fVar33 = fVar45 * fVar63 + fVar50 * fVar65 + fVar48 * fVar62 + fVar47 * fVar64;
            fVar35 = SQRT(fVar32 * fVar32 + fVar20 * fVar20 + fVar34 * fVar34) * fVar19;
            fVar35 = fVar35 * fVar35;
            iVar5 = (int)fVar35 - (uint)(fVar35 < 0.0);
            iVar17 = *(int *)(param_1 + 0xa50);
            fVar21 = SQRT(fVar21 * fVar21 + fVar52 * fVar52 + fVar33 * fVar33) * fVar19;
            fVar52 = *(float *)(*(int *)(param_1 + 0xa4c) +
                               (int)((fVar35 - (float)iVar5) * 1024.0) * 4);
            if (iVar5 < 0) {
              fVar52 = fVar52 / *(float *)(iVar17 + iVar5 * -4);
            }
            else {
              fVar52 = fVar52 * *(float *)(iVar17 + iVar5 * 4);
            }
            fVar21 = fVar21 * fVar21;
            iVar5 = (int)fVar21 - (uint)(fVar21 < 0.0);
            fVar21 = *(float *)(*(int *)(param_1 + 0xa4c) +
                               (int)((fVar21 - (float)iVar5) * 1024.0) * 4);
            if (iVar5 < 0) {
              fVar21 = fVar21 / *(float *)(iVar17 + iVar5 * -4);
            }
            else {
              fVar21 = fVar21 * *(float *)(iVar17 + iVar5 * 4);
            }
            auVar16._4_4_ = fVar52;
            auVar16._0_4_ = fVar52;
            auVar16._8_4_ = fVar52;
            auVar16._12_4_ = fVar52;
            auVar24 = NEON_fmax(auVar16,ZEXT816(0),4);
            uVar18 = uVar18 + 1;
            auVar24 = NEON_fmin(auVar24,auVar38,4);
            auVar26._4_4_ = fVar21;
            auVar26._0_4_ = fVar21;
            auVar26._8_4_ = fVar21;
            auVar26._12_4_ = fVar21;
            *param_6 = uVar6 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
            puVar3 = (uint *)((int)param_6 + param_7);
            param_6 = (uint *)((int)param_6 + param_7 * 2);
            auVar24 = NEON_fmax(auVar26,ZEXT816(0),4);
            auVar24 = NEON_fmin(auVar24,auVar38,4);
            *puVar3 = uVar7 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
          } while (uVar18 < param_5 >> 1);
        }
        if ((param_5 & 1) == 0) {
          return;
        }
        uVar18 = *param_3;
        puVar4 = *(undefined8 **)(param_1 + 0xabc);
        param_2 = param_2 + param_5 * 0x20;
        uVar22 = *(undefined8 *)(param_2 + -0x18);
        fVar20 = (float)uVar22;
        fVar32 = (float)((ulonglong)uVar22 >> 0x20);
        uVar22 = *(undefined8 *)(param_2 + -0x20);
        fVar33 = (float)uVar22;
        fVar35 = (float)((ulonglong)uVar22 >> 0x20);
        fVar52 = fVar35 * (float)((ulonglong)*puVar4 >> 0x20) +
                 fVar32 * (float)((ulonglong)puVar4[1] >> 0x20) +
                 fVar33 * (float)*puVar4 + fVar20 * (float)puVar4[1];
        fVar21 = fVar35 * (float)((ulonglong)puVar4[2] >> 0x20) +
                 fVar32 * (float)((ulonglong)puVar4[3] >> 0x20) +
                 fVar33 * (float)puVar4[2] + fVar20 * (float)puVar4[3];
        fVar33 = fVar35 * (float)((ulonglong)puVar4[4] >> 0x20) +
                 fVar32 * (float)((ulonglong)puVar4[5] >> 0x20) +
                 fVar33 * (float)puVar4[4] + fVar20 * (float)puVar4[5];
        fVar19 = SQRT(fVar21 * fVar21 + fVar52 * fVar52 + fVar33 * fVar33) * fVar19;
        fVar19 = fVar19 * fVar19;
        iVar5 = (int)fVar19 - (uint)(fVar19 < 0.0);
        fVar19 = *(float *)(*(int *)(param_1 + 0xa4c) + (int)((fVar19 - (float)iVar5) * 1024.0) * 4)
        ;
        if (iVar5 < 0) {
          fVar19 = fVar19 / *(float *)(*(int *)(param_1 + 0xa50) + iVar5 * -4);
        }
        else {
          fVar19 = fVar19 * *(float *)(*(int *)(param_1 + 0xa50) + iVar5 * 4);
        }
        auVar54._4_4_ = fVar19;
        auVar54._0_4_ = fVar19;
        auVar54._8_4_ = fVar19;
        auVar54._12_4_ = fVar19;
        auVar24 = NEON_fmax(auVar54,ZEXT816(0),4);
        auVar38 = NEON_fmin(auVar24,auVar38,4);
        fVar19 = auVar38._0_4_;
        goto LAB_10028f54;
      }
      if (iVar5 != 3) {
        for (uVar18 = param_5 >> 1; uVar18 != 0; uVar18 = uVar18 - 1) {
          uVar6 = *param_3;
          puVar3 = (uint *)((int)param_3 + param_4);
          param_3 = (uint *)((int)param_3 + param_4 * 2);
          uVar7 = *puVar3;
          *param_6 = uVar6 | 0xff000000;
          puVar3 = (uint *)((int)param_6 + param_7);
          param_6 = (uint *)((int)param_6 + param_7 * 2);
          *puVar3 = uVar7 | 0xff000000;
        }
LAB_1002802c:
        if ((param_5 & 1) == 0) {
          return;
        }
        uVar18 = *param_3 | 0xff000000;
        goto LAB_10028b34;
      }
      auVar38 = NEON_fmov(0x3f800000,4);
      fVar52 = **(float **)(param_1 + 0xab4);
      fVar19 = **(float **)(param_1 + 0xab4) - **(float **)(param_1 + 0xab0);
      uVar58 = 0;
      uVar59 = 0;
      uVar60 = 0;
      uVar61 = 0;
      if (fVar19 != 0.0) {
        uVar58 = SUB41(fVar19,0);
        uVar59 = (undefined1)((uint)fVar19 >> 8);
        uVar60 = (undefined1)((uint)fVar19 >> 0x10);
        uVar61 = (undefined1)((uint)fVar19 >> 0x18);
      }
      uVar18 = 0;
      if (param_5 >> 1 != 0) {
        do {
          puVar8 = *(undefined8 **)(param_1 + 0xabc);
          uVar6 = *(uint *)((int)param_3 + param_4);
          puVar4 = (undefined8 *)(uVar18 * 0x40 + param_2);
          uVar7 = *param_3;
          param_3 = (uint *)((int)param_3 + param_4 * 2);
          uVar22 = puVar4[1];
          fVar46 = (float)uVar22;
          fVar49 = (float)((ulonglong)uVar22 >> 0x20);
          uVar22 = *puVar4;
          fVar34 = (float)uVar22;
          fVar51 = (float)((ulonglong)uVar22 >> 0x20);
          puVar4 = (undefined8 *)((uVar18 * 0x40 | 0x20) + param_2);
          fVar19 = (float)*puVar8;
          fVar21 = (float)((ulonglong)*puVar8 >> 0x20);
          fVar33 = (float)puVar8[1];
          fVar35 = (float)((ulonglong)puVar8[1] >> 0x20);
          puVar3 = (uint *)((int)param_6 + param_7);
          fVar62 = (float)puVar8[4];
          fVar63 = (float)((ulonglong)puVar8[4] >> 0x20);
          fVar64 = (float)puVar8[5];
          fVar65 = (float)((ulonglong)puVar8[5] >> 0x20);
          uVar22 = puVar4[1];
          fVar47 = (float)uVar22;
          fVar50 = (float)((ulonglong)uVar22 >> 0x20);
          uVar22 = *puVar4;
          fVar48 = (float)uVar22;
          fVar45 = (float)((ulonglong)uVar22 >> 0x20);
          fVar20 = fVar51 * fVar21 + fVar49 * fVar35 + fVar34 * fVar19 + fVar46 * fVar33;
          fVar32 = fVar51 * *(float *)((int)puVar8 + 0x14) + fVar49 * *(float *)((int)puVar8 + 0x1c)
                   + fVar34 * *(float *)(puVar8 + 2) + fVar46 * *(float *)(puVar8 + 3);
          fVar34 = fVar51 * fVar63 + fVar49 * fVar65 + fVar34 * fVar62 + fVar46 * fVar64;
          fVar19 = fVar45 * fVar21 + fVar50 * fVar35 + fVar48 * fVar19 + fVar47 * fVar33;
          fVar33 = fVar45 * *(float *)((int)puVar8 + 0x14) + fVar50 * *(float *)((int)puVar8 + 0x1c)
                   + fVar48 * *(float *)(puVar8 + 2) + fVar47 * *(float *)(puVar8 + 3);
          fVar35 = fVar45 * fVar63 + fVar50 * fVar65 + fVar48 * fVar62 + fVar47 * fVar64;
          fVar21 = fVar32 * fVar32 + fVar20 * fVar20 + fVar34 * fVar34;
          auVar23._0_4_ =
               (fVar52 - SQRT(fVar21)) /
               (float)CONCAT13(uVar61,CONCAT12(uVar60,CONCAT11(uVar59,uVar58)));
          auVar23._4_4_ = (0.0 - SQRT(fVar21)) / 0.0;
          auVar23._8_4_ = (0.0 - SQRT(fVar21)) / 0.0;
          auVar23._12_4_ = (0.0 - SQRT(fVar21)) / 0.0;
          auVar24 = NEON_fmax(auVar23,ZEXT816(0),4);
          auVar24 = NEON_fmin(auVar24,auVar38,4);
          *param_6 = uVar7 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
          fVar19 = fVar33 * fVar33 + fVar19 * fVar19 + fVar35 * fVar35;
          auVar25._0_4_ =
               (fVar52 - SQRT(fVar19)) /
               (float)CONCAT13(uVar61,CONCAT12(uVar60,CONCAT11(uVar59,uVar58)));
          auVar25._4_4_ = (0.0 - SQRT(fVar19)) / 0.0;
          auVar25._8_4_ = (0.0 - SQRT(fVar19)) / 0.0;
          auVar25._12_4_ = (0.0 - SQRT(fVar19)) / 0.0;
          auVar24 = NEON_fmax(auVar25,ZEXT816(0),4);
          auVar24 = NEON_fmin(auVar24,auVar38,4);
          uVar18 = uVar18 + 1;
          param_6 = (uint *)((int)param_6 + param_7 * 2);
          *puVar3 = uVar6 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
        } while (uVar18 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      puVar4 = *(undefined8 **)(param_1 + 0xabc);
      param_2 = param_2 + param_5 * 0x20;
      uVar22 = *(undefined8 *)(param_2 + -0x18);
      fVar33 = (float)uVar22;
      fVar35 = (float)((ulonglong)uVar22 >> 0x20);
      uVar22 = *(undefined8 *)(param_2 + -0x20);
      fVar19 = (float)uVar22;
      fVar21 = (float)((ulonglong)uVar22 >> 0x20);
      fVar20 = fVar21 * (float)((ulonglong)*puVar4 >> 0x20) +
               fVar35 * (float)((ulonglong)puVar4[1] >> 0x20) +
               fVar19 * (float)*puVar4 + fVar33 * (float)puVar4[1];
      fVar32 = fVar21 * (float)((ulonglong)puVar4[2] >> 0x20) +
               fVar35 * (float)((ulonglong)puVar4[3] >> 0x20) +
               fVar19 * (float)puVar4[2] + fVar33 * (float)puVar4[3];
      fVar19 = fVar21 * (float)((ulonglong)puVar4[4] >> 0x20) +
               fVar35 * (float)((ulonglong)puVar4[5] >> 0x20) +
               fVar19 * (float)puVar4[4] + fVar33 * (float)puVar4[5];
      fVar19 = fVar32 * fVar32 + fVar20 * fVar20 + fVar19 * fVar19;
      auVar53._0_4_ =
           (fVar52 - SQRT(fVar19)) /
           (float)CONCAT13(uVar61,CONCAT12(uVar60,CONCAT11(uVar59,uVar58)));
      auVar53._4_4_ = (0.0 - SQRT(fVar19)) / 0.0;
      auVar53._8_4_ = (0.0 - SQRT(fVar19)) / 0.0;
      auVar53._12_4_ = (0.0 - SQRT(fVar19)) / 0.0;
      auVar24 = NEON_fmax(auVar53,ZEXT816(0),4);
      auVar38 = NEON_fmin(auVar24,auVar38,4);
      fVar19 = auVar38._0_4_;
LAB_10028b20:
      uVar18 = *param_3;
    }
    uVar18 = uVar18 & 0xffffff | (int)(fVar19 * 255.0) << 0x18;
LAB_10028b34:
    *param_6 = uVar18;
    return;
  }
  if (iVar5 == 1) {
    auVar38 = NEON_fmov(0x3f800000,4);
    fVar19 = **(float **)(param_1 + 0xab8);
    iVar5 = *(int *)(param_1 + 0xabc);
    uVar18 = 0;
    if (param_5 >> 1 != 0) {
      do {
        fVar33 = (float)*(undefined8 *)(iVar5 + 0x28);
        fVar35 = (float)((ulonglong)*(undefined8 *)(iVar5 + 0x28) >> 0x20);
        uVar22 = *(undefined8 *)(iVar5 + 0x20);
        fVar52 = (float)uVar22;
        fVar21 = (float)((ulonglong)uVar22 >> 0x20);
        puVar4 = (undefined8 *)(uVar18 * 0x40 + param_2);
        uVar6 = *param_3;
        uVar36 = puVar4[1];
        uVar22 = *puVar4;
        puVar4 = (undefined8 *)((uVar18 * 0x40 | 0x20) + param_2);
        puVar3 = (uint *)((int)param_3 + param_4);
        param_3 = (uint *)((int)param_3 + param_4 * 2);
        uVar7 = *puVar3;
        auVar43._0_4_ = (float)uVar22 * fVar52;
        auVar43._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * fVar21;
        auVar43._8_4_ = (float)uVar36 * fVar33;
        auVar43._12_4_ = (float)((ulonglong)uVar36 >> 0x20) * fVar35;
        auVar24 = NEON_rev64(auVar43,4);
        uVar36 = puVar4[1];
        uVar22 = *puVar4;
        auVar44._0_4_ = (float)uVar22 * fVar52;
        auVar44._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * fVar21;
        auVar44._8_4_ = (float)uVar36 * fVar33;
        auVar44._12_4_ = (float)((ulonglong)uVar36 >> 0x20) * fVar35;
        auVar30 = NEON_rev64(auVar44,4);
        fVar52 = ABS(auVar43._8_4_ + auVar24._8_4_ + auVar43._0_4_ + auVar24._0_4_) * fVar19;
        iVar17 = (int)fVar52 - (uint)(fVar52 < 0.0);
        iVar10 = *(int *)(param_1 + 0xa50);
        fVar52 = *(float *)(*(int *)(param_1 + 0xa4c) + (int)((fVar52 - (float)iVar17) * 1024.0) * 4
                           );
        if (iVar17 < 0) {
          fVar52 = fVar52 / *(float *)(iVar10 + iVar17 * -4);
        }
        else {
          fVar52 = fVar52 * *(float *)(iVar10 + iVar17 * 4);
        }
        fVar21 = ABS(auVar44._8_4_ + auVar30._8_4_ + auVar44._0_4_ + auVar30._0_4_) * fVar19;
        iVar17 = (int)fVar21 - (uint)(fVar21 < 0.0);
        fVar21 = *(float *)(*(int *)(param_1 + 0xa4c) + (int)((fVar21 - (float)iVar17) * 1024.0) * 4
                           );
        if (iVar17 < 0) {
          fVar21 = fVar21 / *(float *)(iVar10 + iVar17 * -4);
        }
        else {
          fVar21 = fVar21 * *(float *)(iVar10 + iVar17 * 4);
        }
        auVar24._4_4_ = fVar52;
        auVar24._0_4_ = fVar52;
        auVar24._8_4_ = fVar52;
        auVar24._12_4_ = fVar52;
        auVar24 = NEON_fmax(auVar24,ZEXT216(0),4);
        uVar18 = uVar18 + 1;
        auVar24 = NEON_fmin(auVar24,auVar38,4);
        auVar30._4_4_ = fVar21;
        auVar30._0_4_ = fVar21;
        auVar30._8_4_ = fVar21;
        auVar30._12_4_ = fVar21;
        *param_6 = uVar6 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
        puVar3 = (uint *)((int)param_6 + param_7);
        param_6 = (uint *)((int)param_6 + param_7 * 2);
        auVar24 = NEON_fmax(auVar30,ZEXT216(0),4);
        auVar24 = NEON_fmin(auVar24,auVar38,4);
        *puVar3 = uVar7 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
      } while (uVar18 < param_5 >> 1);
    }
    if ((param_5 & 1) == 0) {
      return;
    }
    param_2 = param_2 + param_5 * 0x20;
    uVar37 = *(undefined8 *)(iVar5 + 0x20);
    uVar36 = *(undefined8 *)(param_2 + -0x18);
    uVar22 = *(undefined8 *)(param_2 + -0x20);
    fVar52 = (float)uVar22 * (float)uVar37;
    fVar21 = (float)uVar36 * (float)*(undefined8 *)(iVar5 + 0x28);
    auVar14._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * (float)((ulonglong)uVar37 >> 0x20);
    auVar14._0_4_ = fVar52;
    auVar14._8_4_ = fVar21;
    auVar14._12_4_ =
         (float)((ulonglong)uVar36 >> 0x20) *
         (float)((ulonglong)*(undefined8 *)(iVar5 + 0x28) >> 0x20);
    auVar24 = NEON_rev64(auVar14,4);
    fVar19 = (fVar21 + auVar24._8_4_ + fVar52 + auVar24._0_4_) * fVar19;
  }
  else {
    if (iVar5 != 2) {
      if (iVar5 != 3) {
        for (uVar18 = param_5 >> 1; uVar18 != 0; uVar18 = uVar18 - 1) {
          uVar6 = *param_3;
          puVar3 = (uint *)((int)param_3 + param_4);
          param_3 = (uint *)((int)param_3 + param_4 * 2);
          uVar7 = *puVar3;
          *param_6 = uVar6 | 0xff000000;
          puVar3 = (uint *)((int)param_6 + param_7);
          param_6 = (uint *)((int)param_6 + param_7 * 2);
          *puVar3 = uVar7 | 0xff000000;
        }
        goto LAB_1002802c;
      }
      auVar38 = NEON_fmov(0x3f800000,4);
      fVar52 = **(float **)(param_1 + 0xab4);
      fVar21 = **(float **)(param_1 + 0xab4) - **(float **)(param_1 + 0xab0);
      fVar19 = 0.0;
      if (fVar21 != 0.0) {
        fVar19 = fVar21;
      }
      iVar5 = *(int *)(param_1 + 0xabc);
      uVar18 = 0;
      if (param_5 >> 1 != 0) {
        do {
          fVar35 = (float)*(undefined8 *)(iVar5 + 0x28);
          fVar20 = (float)((ulonglong)*(undefined8 *)(iVar5 + 0x28) >> 0x20);
          uVar22 = *(undefined8 *)(iVar5 + 0x20);
          fVar21 = (float)uVar22;
          fVar33 = (float)((ulonglong)uVar22 >> 0x20);
          uVar6 = *(uint *)((int)param_3 + param_4);
          puVar4 = (undefined8 *)(uVar18 * 0x40 + param_2);
          uVar7 = *param_3;
          param_3 = (uint *)((int)param_3 + param_4 * 2);
          uVar36 = puVar4[1];
          uVar22 = *puVar4;
          puVar4 = (undefined8 *)((uVar18 * 0x40 | 0x20) + param_2);
          puVar3 = (uint *)((int)param_6 + param_7);
          uVar18 = uVar18 + 1;
          auVar39._0_4_ = (float)uVar22 * fVar21;
          auVar39._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * fVar33;
          auVar39._8_4_ = (float)uVar36 * fVar35;
          auVar39._12_4_ = (float)((ulonglong)uVar36 >> 0x20) * fVar20;
          auVar24 = NEON_rev64(auVar39,4);
          fVar32 = auVar39._0_4_ + auVar24._0_4_;
          fVar34 = auVar39._4_4_ + auVar24._4_4_;
          fVar48 = auVar39._8_4_ + auVar24._8_4_;
          fVar51 = auVar39._12_4_ + auVar24._12_4_;
          uVar36 = puVar4[1];
          uVar22 = *puVar4;
          auVar40._0_4_ = (float)uVar22 * fVar21;
          auVar40._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * fVar33;
          auVar40._8_4_ = (float)uVar36 * fVar35;
          auVar40._12_4_ = (float)((ulonglong)uVar36 >> 0x20) * fVar20;
          auVar24 = NEON_rev64(auVar40,4);
          fVar21 = auVar40._0_4_ + auVar24._0_4_;
          fVar33 = auVar40._4_4_ + auVar24._4_4_;
          fVar35 = auVar40._8_4_ + auVar24._8_4_;
          fVar20 = auVar40._12_4_ + auVar24._12_4_;
          auVar28._0_4_ = (fVar52 - ABS(fVar48 + fVar32)) / fVar19;
          auVar28._4_4_ = (0.0 - ABS(fVar51 + fVar34)) / 0.0;
          auVar28._8_4_ = (0.0 - ABS(fVar32 + fVar48)) / 0.0;
          auVar28._12_4_ = (0.0 - ABS(fVar34 + fVar51)) / 0.0;
          auVar24 = NEON_fmax(auVar28,ZEXT216(0),4);
          auVar24 = NEON_fmin(auVar24,auVar38,4);
          *param_6 = uVar7 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
          param_6 = (uint *)((int)param_6 + param_7 * 2);
          auVar29._0_4_ = (fVar52 - ABS(fVar35 + fVar21)) / fVar19;
          auVar29._4_4_ = (0.0 - ABS(fVar20 + fVar33)) / 0.0;
          auVar29._8_4_ = (0.0 - ABS(fVar21 + fVar35)) / 0.0;
          auVar29._12_4_ = (0.0 - ABS(fVar33 + fVar20)) / 0.0;
          auVar24 = NEON_fmax(auVar29,ZEXT216(0),4);
          auVar24 = NEON_fmin(auVar24,auVar38,4);
          *puVar3 = uVar6 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
        } while (uVar18 < param_5 >> 1);
      }
      if ((param_5 & 1) == 0) {
        return;
      }
      param_2 = param_2 + param_5 * 0x20;
      uVar37 = *(undefined8 *)(iVar5 + 0x20);
      uVar36 = *(undefined8 *)(param_2 + -0x18);
      uVar22 = *(undefined8 *)(param_2 + -0x20);
      fVar21 = (float)uVar22 * (float)uVar37;
      fVar33 = (float)((ulonglong)uVar22 >> 0x20) * (float)((ulonglong)uVar37 >> 0x20);
      fVar35 = (float)uVar36 * (float)*(undefined8 *)(iVar5 + 0x28);
      fVar20 = (float)((ulonglong)uVar36 >> 0x20) *
               (float)((ulonglong)*(undefined8 *)(iVar5 + 0x28) >> 0x20);
      auVar12._4_4_ = fVar33;
      auVar12._0_4_ = fVar21;
      auVar12._8_4_ = fVar35;
      auVar12._12_4_ = fVar20;
      auVar24 = NEON_rev64(auVar12,4);
      fVar21 = fVar21 + auVar24._0_4_;
      fVar33 = fVar33 + auVar24._4_4_;
      fVar35 = fVar35 + auVar24._8_4_;
      fVar20 = fVar20 + auVar24._12_4_;
      auVar56._0_4_ = (fVar52 - (fVar35 + fVar21)) / fVar19;
      auVar56._4_4_ = (0.0 - (fVar20 + fVar33)) / 0.0;
      auVar56._8_4_ = (0.0 - (fVar21 + fVar35)) / 0.0;
      auVar56._12_4_ = (0.0 - (fVar33 + fVar20)) / 0.0;
      auVar24 = NEON_fmax(auVar56,ZEXT216(0),4);
      auVar38 = NEON_fmin(auVar24,auVar38,4);
      fVar19 = auVar38._0_4_;
      goto LAB_10028b20;
    }
    auVar38 = NEON_fmov(0x3f800000,4);
    fVar19 = **(float **)(param_1 + 0xab8);
    iVar5 = *(int *)(param_1 + 0xabc);
    uVar18 = 0;
    if (param_5 >> 1 != 0) {
      do {
        fVar33 = (float)*(undefined8 *)(iVar5 + 0x28);
        fVar35 = (float)((ulonglong)*(undefined8 *)(iVar5 + 0x28) >> 0x20);
        uVar22 = *(undefined8 *)(iVar5 + 0x20);
        fVar52 = (float)uVar22;
        fVar21 = (float)((ulonglong)uVar22 >> 0x20);
        puVar4 = (undefined8 *)(uVar18 * 0x40 + param_2);
        uVar6 = *param_3;
        uVar36 = puVar4[1];
        uVar22 = *puVar4;
        puVar4 = (undefined8 *)((uVar18 * 0x40 | 0x20) + param_2);
        puVar3 = (uint *)((int)param_3 + param_4);
        param_3 = (uint *)((int)param_3 + param_4 * 2);
        uVar7 = *puVar3;
        auVar41._0_4_ = (float)uVar22 * fVar52;
        auVar41._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * fVar21;
        auVar41._8_4_ = (float)uVar36 * fVar33;
        auVar41._12_4_ = (float)((ulonglong)uVar36 >> 0x20) * fVar35;
        auVar24 = NEON_rev64(auVar41,4);
        uVar36 = puVar4[1];
        uVar22 = *puVar4;
        auVar42._0_4_ = (float)uVar22 * fVar52;
        auVar42._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * fVar21;
        auVar42._8_4_ = (float)uVar36 * fVar33;
        auVar42._12_4_ = (float)((ulonglong)uVar36 >> 0x20) * fVar35;
        auVar30 = NEON_rev64(auVar42,4);
        fVar52 = ABS(auVar41._8_4_ + auVar24._8_4_ + auVar41._0_4_ + auVar24._0_4_) * fVar19;
        fVar52 = fVar52 * fVar52;
        iVar17 = (int)fVar52 - (uint)(fVar52 < 0.0);
        iVar10 = *(int *)(param_1 + 0xa50);
        fVar21 = ABS(auVar42._8_4_ + auVar30._8_4_ + auVar42._0_4_ + auVar30._0_4_) * fVar19;
        fVar52 = *(float *)(*(int *)(param_1 + 0xa4c) + (int)((fVar52 - (float)iVar17) * 1024.0) * 4
                           );
        if (iVar17 < 0) {
          fVar52 = fVar52 / *(float *)(iVar10 + iVar17 * -4);
        }
        else {
          fVar52 = fVar52 * *(float *)(iVar10 + iVar17 * 4);
        }
        fVar21 = fVar21 * fVar21;
        iVar17 = (int)fVar21 - (uint)(fVar21 < 0.0);
        fVar21 = *(float *)(*(int *)(param_1 + 0xa4c) + (int)((fVar21 - (float)iVar17) * 1024.0) * 4
                           );
        if (iVar17 < 0) {
          fVar21 = fVar21 / *(float *)(iVar10 + iVar17 * -4);
        }
        else {
          fVar21 = fVar21 * *(float *)(iVar10 + iVar17 * 4);
        }
        auVar11._4_4_ = fVar52;
        auVar11._0_4_ = fVar52;
        auVar11._8_4_ = fVar52;
        auVar11._12_4_ = fVar52;
        auVar24 = NEON_fmax(auVar11,ZEXT216(0),4);
        uVar18 = uVar18 + 1;
        auVar24 = NEON_fmin(auVar24,auVar38,4);
        auVar31._4_4_ = fVar21;
        auVar31._0_4_ = fVar21;
        auVar31._8_4_ = fVar21;
        auVar31._12_4_ = fVar21;
        *param_6 = uVar6 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
        puVar3 = (uint *)((int)param_6 + param_7);
        param_6 = (uint *)((int)param_6 + param_7 * 2);
        auVar24 = NEON_fmax(auVar31,ZEXT216(0),4);
        auVar24 = NEON_fmin(auVar24,auVar38,4);
        *puVar3 = uVar7 & 0xffffff | (int)(auVar24._0_4_ * 255.0) << 0x18;
      } while (uVar18 < param_5 >> 1);
    }
    if ((param_5 & 1) == 0) {
      return;
    }
    param_2 = param_2 + param_5 * 0x20;
    uVar37 = *(undefined8 *)(iVar5 + 0x20);
    uVar36 = *(undefined8 *)(param_2 + -0x18);
    uVar22 = *(undefined8 *)(param_2 + -0x20);
    fVar52 = (float)uVar22 * (float)uVar37;
    fVar21 = (float)uVar36 * (float)*(undefined8 *)(iVar5 + 0x28);
    auVar13._4_4_ = (float)((ulonglong)uVar22 >> 0x20) * (float)((ulonglong)uVar37 >> 0x20);
    auVar13._0_4_ = fVar52;
    auVar13._8_4_ = fVar21;
    auVar13._12_4_ =
         (float)((ulonglong)uVar36 >> 0x20) *
         (float)((ulonglong)*(undefined8 *)(iVar5 + 0x28) >> 0x20);
    auVar24 = NEON_rev64(auVar13,4);
    fVar19 = (fVar21 + auVar24._8_4_ + fVar52 + auVar24._0_4_) * fVar19;
    fVar19 = fVar19 * fVar19;
  }
  uVar18 = *param_3;
  iVar5 = (int)fVar19 - (uint)(fVar19 < 0.0);
  fVar19 = *(float *)(*(int *)(param_1 + 0xa4c) + (int)((fVar19 - (float)iVar5) * 1024.0) * 4);
  if (iVar5 < 0) {
    fVar19 = fVar19 / *(float *)(*(int *)(param_1 + 0xa50) + iVar5 * -4);
  }
  else {
    fVar19 = fVar19 * *(float *)(*(int *)(param_1 + 0xa50) + iVar5 * 4);
  }
  auVar57._4_4_ = fVar19;
  auVar57._0_4_ = fVar19;
  auVar57._8_4_ = fVar19;
  auVar57._12_4_ = fVar19;
  auVar24 = NEON_fmax(auVar57,ZEXT216(0),4);
  auVar38 = NEON_fmin(auVar24,auVar38,4);
  fVar19 = auVar38._0_4_;
LAB_10028f54:
  *param_6 = uVar18 & 0xffffff | (int)(fVar19 * 255.0) << 0x18;
  return;
}

