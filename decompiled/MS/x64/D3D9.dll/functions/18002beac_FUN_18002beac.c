/*
 * FUN_18002beac at 18002beac
 * longlong __fastcall FUN_18002beac(undefined1[16] * param_1, uint param_2)
 * Address ranges: 18002beac-18002c26a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_18002beac(undefined1 (*param_1) [16],uint param_2)

{
  int iVar1;
  undefined1 auVar2 [14];
  undefined1 auVar3 [14];
  undefined1 auVar4 [14];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar19;
  undefined1 auVar21 [16];
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  undefined8 uVar18;
  undefined1 auVar20 [16];
  
  if (param_2 < 10) {
    if (param_2 != 9) {
      if (param_2 == 0) {
        return 0;
      }
      if (param_2 == 1) {
        fVar12 = 0.0;
      }
      else {
        if (param_2 != 2) {
          if (param_2 != 3) {
            if (param_2 == 5) {
              uVar22 = *(uint *)*param_1;
              auVar8[0xc] = (char)(uVar22 >> 0x18);
              auVar8._0_12_ = ZEXT712(0);
              uVar18 = CONCAT44((float)(int)CONCAT32(auVar8._10_3_,(ushort)(byte)(uVar22 >> 0x10)),
                                (float)(uVar22 >> 8 & 0xff));
              goto LAB_18002c266;
            }
            if (param_2 == 6) {
              return (ulonglong)(uint)(float)(int)*(short *)(*param_1 + 2) << 0x20;
            }
            if (param_2 != 7) {
              if (param_2 != 8) {
LAB_18002c044:
                uVar22 = *(uint *)*param_1;
                auVar9[0xc] = (char)(uVar22 >> 0x18);
                auVar9._0_12_ = ZEXT712(0);
                auVar16._0_4_ = (float)(uVar22 & 0xff);
                auVar16._4_4_ = (float)(uVar22 >> 8 & 0xff);
                auVar16._8_4_ = (float)(int)CONCAT32(auVar9._10_3_,(ushort)(byte)(uVar22 >> 0x10));
                auVar16._12_4_ = (float)(uint3)(auVar9._10_3_ >> 0x10);
                auVar14 = divps(auVar16,_DAT_180106020);
                return auVar14._0_8_;
              }
              uVar22 = *(uint *)*param_1;
              auVar7[0xc] = (char)(uVar22 >> 0x18);
              auVar7._0_12_ = ZEXT712(0);
              auVar13._0_4_ = (float)(uVar22 & 0xff);
              auVar13._4_4_ = (float)(uVar22 >> 8 & 0xff);
              auVar13._8_4_ = (float)(int)CONCAT32(auVar7._10_3_,(ushort)(byte)(uVar22 >> 0x10));
              auVar13._12_4_ = (float)(uint3)(auVar7._10_3_ >> 0x10);
              auVar14 = divps(auVar13,_DAT_180106020);
              uVar18 = auVar14._4_8_;
              goto LAB_18002c266;
            }
            fVar19 = (float)(int)*(short *)(*param_1 + 2);
            fVar12 = (float)(int)*(short *)(*param_1 + 4);
            goto LAB_18002bfc9;
          }
          uVar18 = SUB168(*param_1,4);
          goto LAB_18002c266;
        }
        fVar12 = *(float *)(*param_1 + 8);
      }
      fVar19 = *(float *)(*param_1 + 4);
LAB_18002bfc9:
      return CONCAT44(fVar19,fVar12);
    }
    auVar15._0_4_ = (float)(int)*(short *)*param_1;
    auVar15._4_4_ = (float)(int)*(short *)(*param_1 + 2);
    auVar15._8_8_ = 0x46fffe0000000000;
  }
  else {
    if (param_2 != 10) {
      if (param_2 == 0xb) {
        auVar14._0_4_ = (float)(int)*(short *)*param_1;
        auVar14._4_4_ = (float)(int)*(short *)(*param_1 + 2);
        auVar14._8_8_ = 0x477fff0000000000;
      }
      else {
        if (param_2 != 0xc) {
          if (param_2 == 0xd) {
            uVar22 = *(uint *)*param_1;
            auVar21._4_8_ = 0;
            auVar21._0_4_ = uVar22;
            auVar21._12_4_ = DAT_180105e20._4_4_;
            auVar20._8_8_ = auVar21._8_8_;
            auVar20._0_8_ = CONCAT44((int)DAT_180105e20,uVar22);
            auVar3._10_2_ = 0;
            auVar3._0_10_ = auVar20._0_10_;
            auVar3._12_2_ = DAT_180105e20._2_2_;
            auVar5._8_2_ = (short)DAT_180105e20;
            auVar5._0_8_ = auVar20._0_8_;
            auVar5._10_4_ = auVar3._10_4_;
            auVar11._6_8_ = 0;
            auVar11._0_6_ = auVar5._8_6_;
            auVar6._4_2_ = (short)(uVar22 >> 0x10);
            auVar6._0_4_ = uVar22;
            auVar6._6_8_ = SUB148(auVar11 << 0x40,6);
            uVar22 = auVar6._4_4_ << 0x10;
            uVar24 = auVar5._8_4_ << 0x10;
            uVar23 = uVar22 & 0x7c000000;
            uVar25 = uVar24 & 0x7c000000;
            uVar26 = CONCAT44(~-(uint)(uVar25 == 0) & ((int)uVar25 >> 3) + 0x38000000U,
                              ~-(uint)(uVar23 == 0) & ((int)uVar23 >> 3) + 0x38000000U) |
                     CONCAT44(-(uint)(uVar25 == 0x7c000000),-(uint)(uVar23 == 0x7c000000)) &
                     0x7f8000007f800000 |
                     CONCAT44((int)uVar24 >> 3,(int)uVar22 >> 3) & 0x807fffff807fffff;
          }
          else {
            if (param_2 != 0xe) {
              if (param_2 == 0xf) {
                uVar18 = CONCAT44((float)(*(uint *)*param_1 >> 0x14 & 0x3ff),
                                  (float)(*(uint *)*param_1 >> 10 & 0x3ff));
              }
              else {
                if (param_2 != 0x10) goto LAB_18002c044;
                iVar1 = *(int *)*param_1;
                auVar17._0_4_ = (float)((iVar1 << 0x16) >> 0x16);
                auVar17._4_4_ = (float)((iVar1 << 0xc) >> 0x16);
                auVar17._8_4_ = (float)(iVar1 * 4 >> 0x16);
                auVar17._12_4_ = 0x43ff8000;
                auVar14 = divps(auVar17,_DAT_180106030);
                uVar18 = auVar14._4_8_;
              }
              goto LAB_18002c266;
            }
            uVar26 = *(ulonglong *)*param_1;
            auVar2._8_4_ = 0;
            auVar2._0_8_ = uVar26;
            auVar2._12_2_ = (short)(uVar26 >> 0x30);
            auVar4._8_2_ = (short)(uVar26 >> 0x20);
            auVar4._0_8_ = uVar26;
            auVar4._10_4_ = auVar2._10_4_;
            auVar10._6_8_ = 0;
            auVar10._0_6_ = auVar4._8_6_;
            uVar22 = (int)CONCAT82(SUB148(auVar10 << 0x40,6),(short)(uVar26 >> 0x10)) << 0x10;
            uVar24 = auVar4._8_4_ << 0x10;
            uVar23 = uVar22 & 0x7c000000;
            uVar25 = uVar24 & 0x7c000000;
            uVar26 = CONCAT44(~-(uint)(uVar25 == 0) & ((int)uVar25 >> 3) + 0x38000000U,
                              ~-(uint)(uVar23 == 0) & ((int)uVar23 >> 3) + 0x38000000U) |
                     CONCAT44(-(uint)(uVar25 == 0x7c000000),-(uint)(uVar23 == 0x7c000000)) &
                     0x7f8000007f800000 |
                     CONCAT44((int)uVar24 >> 3,(int)uVar22 >> 3) & 0x807fffff807fffff;
          }
          return CONCAT44((int)uVar26,(int)(uVar26 >> 0x20));
        }
        auVar14._0_4_ = (float)(int)*(short *)*param_1;
        auVar14._12_4_ = (float)(int)*(short *)(*param_1 + 6);
        auVar14._8_4_ = (float)(int)*(short *)(*param_1 + 4);
        auVar14._4_4_ = (float)(int)*(short *)(*param_1 + 2);
      }
      auVar14 = divps(auVar14,_DAT_180106060);
      uVar18 = auVar14._4_8_;
      goto LAB_18002c266;
    }
    auVar15._0_4_ = (float)(int)*(short *)*param_1;
    auVar15._12_4_ = (float)(int)*(short *)(*param_1 + 6);
    auVar15._8_4_ = (float)(int)*(short *)(*param_1 + 4);
    auVar15._4_4_ = (float)(int)*(short *)(*param_1 + 2);
  }
  auVar14 = divps(auVar15,_DAT_180106050);
  uVar18 = auVar14._4_8_;
LAB_18002c266:
  return CONCAT44((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
}

