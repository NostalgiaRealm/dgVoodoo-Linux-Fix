/*
 * FUN_100094e0 at 100094e0
 * undefined FUN_100094e0(void)
 * Address ranges: 100094e0-100097e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100094e0(int param_1,undefined8 *param_2,int param_3,uint *param_4,int param_5,uint param_6
                 ,uint *param_7,int param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined8 *puVar8;
  uint uVar9;
  float fVar10;
  undefined8 uVar11;
  unkuint9 Var12;
  undefined8 uVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar16;
  undefined8 uVar17;
  float fVar22;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar21;
  float fVar23;
  undefined1 auVar20 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auStack_80 [64];
  
  if (*(int *)(param_1 + 0x4c0) == 3) {
    fVar10 = **(float **)(param_1 + 0x9c4);
    fVar24 = **(float **)(param_1 + 0x9c4) - **(float **)(param_1 + 0x9c0);
    Var12 = (unkuint9)0 << 8;
    if (fVar24 != 0.0) {
      Var12 = (unkuint9)(uint)fVar24;
    }
    bVar7 = (byte)(Var12 >> 0x40);
    if (param_9 == 0) {
      if (*(char *)(param_1 + 0x907) == '\0') {
        FUN_10006df0(param_1);
        puVar8 = (undefined8 *)
                 FUN_100122b0(*(int *)(param_1 + 0x9cc) + 0x7c0,auStack_80,param_1 + 0x964);
        uVar17 = *puVar8;
        uVar15 = puVar8[3];
        uVar11 = puVar8[2];
        iVar4 = *(int *)(param_1 + 0x9cc);
        *(undefined8 *)(iVar4 + 0x808) = puVar8[1];
        *(undefined8 *)(iVar4 + 0x800) = uVar17;
        *(undefined8 *)(iVar4 + 0x818) = uVar15;
        *(undefined8 *)(iVar4 + 0x810) = uVar11;
        uVar17 = puVar8[4];
        uVar15 = puVar8[7];
        uVar11 = puVar8[6];
        *(undefined8 *)(iVar4 + 0x828) = puVar8[5];
        *(undefined8 *)(iVar4 + 0x820) = uVar17;
        *(undefined8 *)(iVar4 + 0x838) = uVar15;
        *(undefined8 *)(iVar4 + 0x830) = uVar11;
        *(char *)(param_1 + 0x907) = '\x01';
      }
      param_9 = *(int *)(param_1 + 0x9cc) + 0x800;
    }
    uVar9 = param_6 >> 1;
    fVar24 = (float)Var12;
    if (uVar9 != 0) {
      puVar8 = (undefined8 *)((int)param_2 + param_3);
      auVar29 = NEON_fmov(0x3f800000,4);
      do {
        uVar17 = *(undefined8 *)(param_9 + 0x30);
        uVar5 = *(uint *)((int)param_4 + param_5);
        uVar9 = uVar9 - 1;
        uVar11 = *param_2;
        uVar6 = *param_4;
        param_4 = (uint *)((int)param_4 + param_5 * 2);
        pfVar1 = (float *)(param_2 + 1);
        param_2 = (undefined8 *)((int)param_2 + param_3 * 2);
        uVar15 = *puVar8;
        pfVar2 = (float *)(puVar8 + 1);
        puVar8 = (undefined8 *)((int)puVar8 + param_3 * 2);
        fVar16 = (float)uVar17;
        auVar18._0_4_ = (float)uVar11 * fVar16;
        fVar21 = (float)((ulonglong)uVar17 >> 0x20);
        auVar18._4_4_ = (float)((ulonglong)uVar11 >> 0x20) * fVar21;
        fVar22 = (float)*(undefined8 *)(param_9 + 0x38);
        auVar18._8_4_ = *pfVar1 * fVar22;
        fVar23 = (float)((ulonglong)*(undefined8 *)(param_9 + 0x38) >> 0x20);
        auVar18._12_4_ = fVar23 * 1.0;
        auVar13 = NEON_rev64(auVar18,4);
        fVar25 = auVar18._0_4_ + auVar13._0_4_;
        fVar26 = auVar18._4_4_ + auVar13._4_4_;
        fVar27 = auVar18._8_4_ + auVar13._8_4_;
        fVar28 = auVar18._12_4_ + auVar13._12_4_;
        auVar19._0_4_ = (float)uVar15 * fVar16;
        auVar19._4_4_ = (float)((ulonglong)uVar15 >> 0x20) * fVar21;
        auVar19._8_4_ = *pfVar2 * fVar22;
        auVar19._12_4_ = fVar23 * 1.0;
        auVar13 = NEON_rev64(auVar19,4);
        fVar16 = auVar19._0_4_ + auVar13._0_4_;
        fVar21 = auVar19._4_4_ + auVar13._4_4_;
        fVar22 = auVar19._8_4_ + auVar13._8_4_;
        fVar23 = auVar19._12_4_ + auVar13._12_4_;
        auVar13._0_4_ = (fVar10 - (fVar27 + fVar25)) / fVar24;
        auVar13._4_4_ = (0.0 - (fVar28 + fVar26)) / 0.0;
        auVar13._8_4_ = (0.0 - (fVar25 + fVar27)) / (float)(uint)bVar7;
        auVar13._12_4_ = (0.0 - (fVar26 + fVar28)) / 0.0;
        auVar13 = NEON_fmax(auVar13,ZEXT816(0),4);
        auVar13 = NEON_fmin(auVar13,auVar29,4);
        *param_7 = uVar6 & 0xffffff | (int)(auVar13._0_4_ * 255.0) << 0x18;
        auVar14._0_4_ = (fVar10 - (fVar22 + fVar16)) / fVar24;
        auVar14._4_4_ = (0.0 - (fVar23 + fVar21)) / 0.0;
        auVar14._8_4_ = (0.0 - (fVar16 + fVar22)) / (float)(uint)bVar7;
        auVar14._12_4_ = (0.0 - (fVar21 + fVar23)) / 0.0;
        auVar13 = NEON_fmax(auVar14,ZEXT816(0),4);
        auVar13 = NEON_fmin(auVar13,auVar29,4);
        puVar3 = (uint *)((int)param_7 + param_8);
        param_7 = (uint *)((int)param_7 + param_8 * 2);
        *puVar3 = uVar5 & 0xffffff | (int)(auVar13._0_4_ * 255.0) << 0x18;
      } while (uVar9 != 0);
    }
    if ((param_6 & 1) != 0) {
      uVar11 = *(undefined8 *)(param_9 + 0x30);
      auVar20._0_4_ = (float)*param_2 * (float)uVar11;
      auVar20._4_4_ = (float)((ulonglong)*param_2 >> 0x20) * (float)((ulonglong)uVar11 >> 0x20);
      auVar20._8_4_ = *(float *)(param_2 + 1) * *(float *)(param_9 + 0x38);
      auVar20._12_4_ = (float)((ulonglong)*(undefined8 *)(param_9 + 0x38) >> 0x20) * 1.0;
      auVar29 = NEON_rev64(auVar20,4);
      fVar16 = auVar20._0_4_ + auVar29._0_4_;
      fVar21 = auVar20._4_4_ + auVar29._4_4_;
      fVar22 = auVar20._8_4_ + auVar29._8_4_;
      fVar23 = auVar20._12_4_ + auVar29._12_4_;
      auVar29._0_4_ = (fVar10 - (fVar22 + fVar16)) / fVar24;
      auVar29._4_4_ = (0.0 - (fVar23 + fVar21)) / 0.0;
      auVar29._8_4_ = (0.0 - (fVar16 + fVar22)) / (float)(uint)bVar7;
      auVar29._12_4_ = (0.0 - (fVar21 + fVar23)) / 0.0;
      auVar13 = NEON_fmax(auVar29,ZEXT816(0),4);
      auVar29 = NEON_fmov(0x3f800000,4);
      auVar29 = NEON_fmin(auVar13,auVar29,4);
      *param_7 = *param_4 & 0xffffff | (int)(auVar29._0_4_ * 255.0) << 0x18;
    }
  }
  else {
    for (uVar9 = param_6 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar5 = *param_4;
      puVar3 = (uint *)((int)param_4 + param_5);
      param_4 = (uint *)((int)param_4 + param_5 * 2);
      uVar6 = *puVar3;
      *param_7 = uVar5 | 0xff000000;
      puVar3 = (uint *)((int)param_7 + param_8);
      param_7 = (uint *)((int)param_7 + param_8 * 2);
      *puVar3 = uVar6 | 0xff000000;
    }
    if ((param_6 & 1) != 0) {
      *param_7 = *param_4 | 0xff000000;
    }
  }
  return;
}

