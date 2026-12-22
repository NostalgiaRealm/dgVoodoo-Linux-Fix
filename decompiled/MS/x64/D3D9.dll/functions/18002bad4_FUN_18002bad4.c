/*
 * FUN_18002bad4 at 18002bad4
 * float __fastcall FUN_18002bad4(float * param_1, uint param_2)
 * Address ranges: 18002bad4-18002bea8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_18002bad4(float *param_1,uint param_2)

{
  float fVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  int6 iVar8;
  undefined1 auVar9 [14];
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  uint uVar20;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar31;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  uint uVar30;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  short sVar19;
  
  if (param_2 < 10) {
    if (param_2 == 9) {
      auVar18._0_4_ = (float)(int)*(short *)param_1;
      auVar18._4_4_ =
           (float)(int)((longlong)((ulonglong)*(ushort *)((longlong)param_1 + 2) << 0x30) >> 0x30);
      auVar18._8_8_ = 0;
      auVar15 = divps(auVar18,_DAT_180106050);
      auVar26._0_4_ = (int)(auVar15._0_4_ + 0.5);
      auVar26._4_4_ = (int)(auVar15._4_4_ + 0.5);
      auVar26._8_4_ = (int)(auVar15._8_4_ + 0.5);
      auVar26._12_4_ = (int)(auVar15._12_4_ + 0.5);
      auVar15 = packssdw(auVar26,auVar26);
      auVar27._2_2_ = (ushort)(-1 < auVar15._2_2_) * auVar15._2_2_;
      auVar27._0_2_ = (ushort)(-1 < auVar15._0_2_) * auVar15._0_2_;
      auVar27._4_2_ = (ushort)(-1 < auVar15._4_2_) * auVar15._4_2_;
      auVar27._6_2_ = (ushort)(-1 < auVar15._6_2_) * auVar15._6_2_;
      auVar27._8_2_ = (ushort)(-1 < auVar15._8_2_) * auVar15._8_2_;
      auVar27._10_2_ = (ushort)(-1 < auVar15._10_2_) * auVar15._10_2_;
      auVar27._12_2_ = (ushort)(-1 < auVar15._12_2_) * auVar15._12_2_;
      auVar27._14_2_ = (ushort)(-1 < auVar15._14_2_) * auVar15._14_2_;
      auVar15 = packsswb(auVar27,auVar27);
      uVar10 = auVar15._0_4_;
LAB_18002bb7c:
      return (float)(uVar10 | 0x1000000);
    }
    if (param_2 != 0) {
      if (param_2 == 1) {
        auVar25._0_4_ = (float)*(undefined8 *)param_1 + 0.5;
        auVar25._4_4_ = (float)((ulonglong)*(undefined8 *)param_1 >> 0x20) + 0.5;
        auVar25._8_4_ = 0x3f000000;
        auVar25._12_4_ = 0x3fc00000;
        auVar15 = maxps(auVar25,ZEXT816(0));
        auVar16._0_4_ = (int)auVar15._0_4_;
        auVar16._4_4_ = (int)auVar15._4_4_;
        auVar16._8_4_ = (int)auVar15._8_4_;
        auVar16._12_4_ = (int)auVar15._12_4_;
      }
      else {
        if (param_2 != 2) {
          if (param_2 == 3) {
            auVar24._0_4_ = *param_1 + 0.5;
            auVar24._4_4_ = param_1[1] + 0.5;
            auVar24._8_4_ = param_1[2] + 0.5;
            auVar24._12_4_ = param_1[3] + 0.5;
            auVar15 = maxps(auVar24,ZEXT816(0));
            auVar13._0_4_ = (int)auVar15._0_4_;
            auVar13._4_4_ = (int)auVar15._4_4_;
            auVar13._8_4_ = (int)auVar15._8_4_;
            auVar13._12_4_ = (int)auVar15._12_4_;
            auVar15 = packssdw(auVar13,auVar13);
            sVar19 = auVar15._0_2_;
            sVar2 = auVar15._2_2_;
            sVar3 = auVar15._4_2_;
            sVar4 = auVar15._6_2_;
            return (float)CONCAT13((0 < sVar4) * (sVar4 < 0x100) * auVar15[6] - (0xff < sVar4),
                                   CONCAT12((0 < sVar3) * (sVar3 < 0x100) * auVar15[4] -
                                            (0xff < sVar3),
                                            CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar15[2] -
                                                     (0xff < sVar2),
                                                     (0 < sVar19) * (sVar19 < 0x100) * auVar15[0] -
                                                     (0xff < sVar19))));
          }
          if (param_2 == 4) {
            uVar10 = (uint)*param_1 >> 7;
            return (float)((uint)*param_1 >> 0x17 & 1 | (uVar10 & 1) << 0x10 | uVar10 & 0x1000100);
          }
          if (param_2 != 6) {
            if (param_2 == 7) {
              iVar8 = *(int6 *)param_1;
              sVar19 = (short)((uint6)iVar8 >> 0x10);
              auVar14._2_2_ = (ushort)(-1 < sVar19) * sVar19;
              auVar14._0_2_ = (ushort)(-1 < (short)iVar8) * (short)iVar8;
              auVar14._4_2_ = (ushort)(-1 < iVar8) * (short)((uint6)iVar8 >> 0x20);
              auVar14._6_2_ =
                   (ushort)(-1 < *(longlong *)param_1) * *(short *)((longlong)param_1 + 6);
              auVar14._8_8_ = 0;
              auVar15 = packsswb(auVar14,auVar14);
              return auVar15._0_4_;
            }
            if (param_2 == 8) {
              return (float)((uint)*param_1 >> 7 & 0x1010101);
            }
            goto LAB_18002bcca;
          }
          fVar1 = *param_1;
          auVar15 = ZEXT416(CONCAT22((ushort)(-1 < (int)fVar1) * (short)((uint)fVar1 >> 0x10),
                                     (ushort)(-1 < SUB42(fVar1,0)) * SUB42(fVar1,0)));
          auVar15 = packsswb(auVar15,auVar15);
          uVar10 = auVar15._0_4_;
          goto LAB_18002bb7c;
        }
        auVar32._0_4_ = (float)*(undefined8 *)param_1 + 0.5;
        auVar32._4_4_ = (float)((ulonglong)*(undefined8 *)param_1 >> 0x20) + 0.5;
        auVar32._8_4_ = param_1[2] + 0.5;
        auVar32._12_4_ = 0x3fc00000;
        auVar15 = maxps(auVar32,ZEXT816(0));
        auVar16._0_4_ = (int)auVar15._0_4_;
        auVar16._4_4_ = (int)auVar15._4_4_;
        auVar16._8_4_ = (int)auVar15._8_4_;
        auVar16._12_4_ = (int)auVar15._12_4_;
      }
      goto LAB_18002bc3e;
    }
    auVar17._0_4_ = *param_1 + 0.5;
    auVar17._4_4_ = 0.5;
    auVar17._8_4_ = 0.5;
    auVar17._12_4_ = 1.5;
  }
  else {
    if (param_2 == 10) {
      auVar15._0_4_ = (float)(int)*(short *)param_1;
      auVar15._4_4_ =
           (float)(int)((longlong)((ulonglong)*(ushort *)((longlong)param_1 + 2) << 0x30) >> 0x30);
      auVar15._8_4_ = (float)(int)*(short *)(param_1 + 1);
      auVar15._12_4_ =
           (float)(int)((longlong)((ulonglong)*(ushort *)((longlong)param_1 + 6) << 0x30) >> 0x30);
      auVar15 = divps(auVar15,_DAT_180106050);
      auVar28._0_4_ = (int)(auVar15._0_4_ + 0.5);
      auVar28._4_4_ = (int)(auVar15._4_4_ + 0.5);
      auVar28._8_4_ = (int)(auVar15._8_4_ + 0.5);
      auVar28._12_4_ = (int)(auVar15._12_4_ + 0.5);
      auVar15 = packssdw(auVar28,auVar28);
      auVar29._2_2_ = (ushort)(-1 < auVar15._2_2_) * auVar15._2_2_;
      auVar29._0_2_ = (ushort)(-1 < auVar15._0_2_) * auVar15._0_2_;
      auVar29._4_2_ = (ushort)(-1 < auVar15._4_2_) * auVar15._4_2_;
      auVar29._6_2_ = (ushort)(-1 < auVar15._6_2_) * auVar15._6_2_;
      auVar29._8_2_ = (ushort)(-1 < auVar15._8_2_) * auVar15._8_2_;
      auVar29._10_2_ = (ushort)(-1 < auVar15._10_2_) * auVar15._10_2_;
      auVar29._12_2_ = (ushort)(-1 < auVar15._12_2_) * auVar15._12_2_;
      auVar29._14_2_ = (ushort)(-1 < auVar15._14_2_) * auVar15._14_2_;
      auVar15 = packsswb(auVar29,auVar29);
      return auVar15._0_4_;
    }
    if (param_2 == 0xb) {
      uVar10 = CONCAT22((ushort)((uint)*param_1 >> 0x1f),SUB42(*param_1,0) >> 0xf);
      goto LAB_18002bb7c;
    }
    if (param_2 == 0xc) {
      return (float)CONCAT22((ushort)((uint6)*(undefined6 *)param_1 >> 0x10) >> 0xf,
                             (ushort)*(undefined6 *)param_1 >> 0xf);
    }
    if (param_2 == 0xd) {
      uVar23 = CONCAT44(0x3c000000,*param_1);
    }
    else {
      if (param_2 != 0xe) {
        if (param_2 == 0xf) {
          fVar1 = *param_1;
          uVar10 = 0xff;
          if (0xfefffff < ((uint)fVar1 & 0x3ff00000)) {
            uVar10 = (uint)fVar1 >> 0x14 & 0x3ff;
          }
          uVar11 = 0xff;
          if (0x3fbff < ((uint)fVar1 & 0xffc00)) {
            uVar11 = (uint)fVar1 >> 10 & 0x3ff;
          }
          uVar12 = 0xff;
          if (0xfe < ((uint)fVar1 & 0x3ff)) {
            uVar12 = (uint)fVar1 & 0x3ff;
          }
          return (float)((uVar11 | (uVar10 | 0x100) << 8) << 8 | uVar12);
        }
        if (param_2 == 0x10) {
          uVar10 = (uint)*param_1 >> 0x1c;
          if (((uint)*param_1 & 0x20000000) != 0) {
            uVar10 = 0;
          }
          uVar11 = (uint)*param_1 >> 0x12;
          if (((uint)*param_1 & 0x80000) != 0) {
            uVar11 = 0;
          }
          uVar12 = (uint)*param_1 >> 8;
          if (((uint)*param_1 & 0x200) != 0) {
            uVar12 = 0;
          }
          return (float)(((uVar10 & 1 | 0x100) << 8 | uVar11 & 0x101) << 8 | uVar12 & 0x10101);
        }
LAB_18002bcca:
        return *param_1;
      }
      uVar23 = *(ulonglong *)param_1;
    }
    auVar5._8_4_ = 0;
    auVar5._0_8_ = uVar23;
    auVar5._12_2_ = (short)(uVar23 >> 0x30);
    uVar10 = auVar5._10_4_;
    auVar6._8_2_ = (short)(uVar23 >> 0x20);
    auVar6._0_8_ = uVar23;
    auVar6._10_4_ = uVar10;
    auVar9._6_8_ = 0;
    auVar9._0_6_ = auVar6._8_6_;
    auVar7._4_2_ = (short)(uVar23 >> 0x10);
    auVar7._0_4_ = (int)uVar23;
    auVar7._6_8_ = SUB148(auVar9 << 0x40,6);
    uVar22 = (int)uVar23 << 0x10;
    uVar30 = auVar7._4_4_ << 0x10;
    uVar31 = auVar6._8_4_ << 0x10;
    uVar11 = uVar22 & 0x7c000000;
    uVar12 = uVar30 & 0x7c000000;
    uVar20 = uVar31 & 0x7c000000;
    uVar21 = uVar10 & 0x7c000000;
    auVar17._0_4_ =
         (float)(~-(uint)(uVar11 == 0) & ((int)uVar11 >> 3) + 0x38000000U |
                -(uint)(uVar11 == 0x7c000000) & 0x7f800000 | (int)uVar22 >> 3 & 0x807fffffU) + 0.5;
    auVar17._4_4_ =
         (float)(~-(uint)(uVar12 == 0) & ((int)uVar12 >> 3) + 0x38000000U |
                -(uint)(uVar12 == 0x7c000000) & 0x7f800000 | (int)uVar30 >> 3 & 0x807fffffU) + 0.5;
    auVar17._8_4_ =
         (float)(~-(uint)(uVar20 == 0) & ((int)uVar20 >> 3) + 0x38000000U |
                -(uint)(uVar20 == 0x7c000000) & 0x7f800000 | (int)uVar31 >> 3 & 0x807fffffU) + 0.5;
    auVar17._12_4_ =
         (float)(~-(uint)(uVar21 == 0) & ((int)uVar21 >> 3) + 0x38000000U |
                -(uint)(uVar21 == 0x7c000000) & 0x7f800000 |
                (int)(uVar10 & 0xffff0000) >> 3 & 0x807fffffU) + 0.5;
  }
  auVar15 = maxps(auVar17,ZEXT816(0));
  auVar16._0_4_ = (int)auVar15._0_4_;
  auVar16._4_4_ = (int)auVar15._4_4_;
  auVar16._8_4_ = (int)auVar15._8_4_;
  auVar16._12_4_ = (int)auVar15._12_4_;
LAB_18002bc3e:
  auVar15 = packssdw(auVar16,auVar16);
  sVar19 = auVar15._0_2_;
  sVar2 = auVar15._2_2_;
  sVar3 = auVar15._4_2_;
  sVar4 = auVar15._6_2_;
  return (float)CONCAT13((0 < sVar4) * (sVar4 < 0x100) * auVar15[6] - (0xff < sVar4),
                         CONCAT12((0 < sVar3) * (sVar3 < 0x100) * auVar15[4] - (0xff < sVar3),
                                  CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar15[2] -
                                           (0xff < sVar2),
                                           (0 < sVar19) * (sVar19 < 0x100) * auVar15[0] -
                                           (0xff < sVar19))));
}

