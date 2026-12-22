/*
 * FUN_100587b8 at 100587b8
 * undefined FUN_100587b8(void)
 * Address ranges: 100587b8-10058997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100587b8(undefined8 param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,uint param_7,uint *param_8,uint param_9)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float in_register_00005008;
  float in_register_0000500c;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 uStack_a0;
  float afStack_98 [30];
  
  auVar12._4_4_ = (param_6 & 0x7e0 | param_6 >> 6 & 0x1f) >> 3;
  auVar12._0_4_ = param_6 >> 2 & 7 | (param_6 & 0x1f) << 3;
  auVar12._8_4_ = (param_6 & 0xf800 | param_6 >> 5 & 0x7ff) >> 8;
  auVar12._12_4_ = 0;
  auVar22 = NEON_scvtf(auVar12,4);
  auVar20._4_4_ = (param_7 & 0x7e0 | param_7 >> 6 & 0x1f) >> 3;
  auVar20._0_4_ = param_7 >> 2 & 7 | (param_7 & 0x1f) << 3;
  auVar20._8_4_ = (param_7 & 0xf800 | param_7 >> 5 & 0x7ff) >> 8;
  iVar3 = param_5 - 1;
  auVar20._12_4_ = 0;
  auVar20 = NEON_scvtf(auVar20,4);
  auVar17._4_4_ = iVar3;
  auVar17._0_4_ = iVar3;
  auVar17._8_4_ = iVar3;
  auVar17._12_4_ = iVar3;
  uVar4 = 0;
  auVar12 = NEON_scvtf(auVar17,4);
  if (param_5 != 0) {
    do {
      auVar16._4_4_ = uVar4;
      auVar16._0_4_ = uVar4;
      auVar16._8_4_ = uVar4;
      auVar16._12_4_ = uVar4;
      uVar5 = uVar4 + 1;
      auVar17 = NEON_scvtf(auVar16,4);
      auVar18._0_8_ =
           CONCAT44(((auVar12._4_4_ - auVar17._4_4_) * auVar22._4_4_ + auVar17._4_4_ * auVar20._4_4_
                    ) / auVar12._4_4_,
                    ((auVar12._0_4_ - auVar17._0_4_) * auVar22._0_4_ + auVar17._0_4_ * auVar20._0_4_
                    ) / auVar12._0_4_);
      auVar18._8_4_ =
           ((auVar12._8_4_ - auVar17._8_4_) * auVar22._8_4_ + auVar17._8_4_ * auVar20._8_4_) /
           auVar12._8_4_;
      auVar18._12_4_ =
           ((auVar12._12_4_ - auVar17._12_4_) * auVar22._12_4_ + auVar17._12_4_ * auVar20._12_4_) /
           auVar12._12_4_;
      *(longlong *)(afStack_98 + uVar4 * 4) = auVar18._8_8_;
      *(undefined8 *)(afStack_98 + uVar4 * 4 + -2) = auVar18._0_8_;
      uVar4 = uVar5;
    } while (uVar5 < param_5);
  }
  uVar7 = 0;
  uVar4 = 0;
  uVar6 = 1;
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      uVar9 = 0;
      if (param_3 != 0) {
        puVar2 = (undefined4 *)0x100c1f78;
        if (param_9 == 0) {
          puVar2 = &DAT_100c1f68;
        }
        do {
          if ((uVar6 & param_9) == 0) {
            uVar8 = 0;
            uVar10 = 0;
            puVar1 = (undefined8 *)(param_2 + (uVar9 + uVar5 * 4) * 0x10);
            uVar23 = puVar1[1];
            uVar21 = *puVar1;
            auVar22 = ZEXT516(0x7f7fffff);
            if (param_5 != 0) {
              do {
                fVar11 = ((float)uVar21 - (float)*(undefined8 *)(afStack_98 + uVar10 * 4 + -2)) *
                         (float)param_1;
                fVar13 = ((float)((ulonglong)uVar21 >> 0x20) -
                         (float)((ulonglong)*(undefined8 *)(afStack_98 + uVar10 * 4 + -2) >> 0x20))
                         * (float)((ulonglong)param_1 >> 0x20);
                fVar14 = ((float)uVar23 - afStack_98[uVar10 * 4]) * in_register_00005008;
                fVar15 = ((float)((ulonglong)uVar23 >> 0x20) -
                         (float)((ulonglong)*(undefined8 *)(afStack_98 + uVar10 * 4) >> 0x20)) *
                         in_register_0000500c;
                fVar14 = fVar14 * fVar14;
                fVar15 = fVar15 * fVar15;
                fVar13 = fVar13 * fVar13 + fVar15;
                fVar11 = fVar13 + fVar11 * fVar11 + fVar14;
                auVar19._0_8_ = CONCAT44(fVar13 + fVar13,fVar11);
                auVar19._8_4_ = fVar13 + fVar14 + fVar14;
                auVar19._12_4_ = fVar13 + fVar15 + fVar15;
                if (fVar11 < auVar22._0_4_) {
                  auVar22._8_8_ = auVar19._8_8_;
                  auVar22._0_8_ = auVar19._0_8_;
                  uVar8 = uVar10;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < param_5);
            }
          }
          else {
            uVar8 = 3;
          }
          uVar9 = uVar9 + 1;
          uVar6 = uVar6 << 1;
          uVar7 = puVar2[uVar8] << (ulonglong)(uVar4 & 0x1f) | uVar7;
          uVar4 = uVar4 + 2;
        } while (uVar9 < param_3);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
  }
  *param_8 = param_6 | param_7 << 0x10;
  param_8[1] = uVar7;
  return;
}

