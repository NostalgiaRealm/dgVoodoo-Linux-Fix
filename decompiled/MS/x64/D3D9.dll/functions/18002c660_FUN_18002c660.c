/*
 * FUN_18002c660 at 18002c660
 * undefined4 __fastcall FUN_18002c660(undefined1[16] * param_1, uint param_2)
 * Address ranges: 18002c660-18002caaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_18002c660(undefined1 (*param_1) [16],uint param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  uint uVar39;
  uint uVar40;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined1 auVar41 [16];
  undefined1 auVar31 [16];
  
  if (param_2 < 10) {
    if (param_2 == 9) {
      auVar29._0_4_ = (float)(int)*(short *)*param_1;
      auVar29._4_4_ = (float)(int)*(short *)(*param_1 + 2);
      auVar29._8_8_ = 0x46fffe0000000000;
      auVar30 = divps(auVar29,_DAT_180106050);
LAB_18002c73a:
      fVar20 = auVar30._0_4_ * 255.0;
      fVar25 = auVar30._4_4_ * 255.0;
      fVar26 = auVar30._8_4_ * 255.0;
      fVar27 = auVar30._12_4_ * 255.0;
    }
    else {
      if (param_2 == 0) {
        auVar28._8_4_ = *(float *)*param_1 * 255.0 + 0.5;
        auVar28._0_8_ = 0x3f0000003f000000;
        auVar28._12_4_ = 0x437f8000;
        auVar24 = maxps(auVar28,ZEXT816(0));
        auVar21._0_4_ = (int)auVar24._0_4_;
        auVar21._4_4_ = (int)auVar24._4_4_;
        auVar21._8_4_ = (int)auVar24._8_4_;
        auVar21._12_4_ = (int)auVar24._12_4_;
        goto LAB_18002ca97;
      }
      if (param_2 == 1) {
        auVar35._4_4_ = (float)((ulonglong)*(undefined8 *)*param_1 >> 0x20) * 255.0 + 0.5;
        auVar35._0_4_ = 0x3f000000;
        auVar35._8_4_ = (float)*(undefined8 *)*param_1 * 255.0 + 0.5;
        auVar35._12_4_ = 0x437f8000;
        auVar24 = maxps(auVar35,ZEXT816(0));
        auVar21._0_4_ = (int)auVar24._0_4_;
        auVar21._4_4_ = (int)auVar24._4_4_;
        auVar21._8_4_ = (int)auVar24._8_4_;
        auVar21._12_4_ = (int)auVar24._12_4_;
        goto LAB_18002ca97;
      }
      if (param_2 == 2) {
        fVar25 = 1.0;
        fVar20 = *(float *)(*param_1 + 8);
        uVar34 = *(undefined8 *)*param_1;
LAB_18002c70c:
        auVar37._12_4_ = fVar25;
        auVar37._8_4_ = fVar20;
        auVar37._0_8_ = uVar34;
        goto LAB_18002ca77;
      }
      if (param_2 == 3) {
        auVar19 = *param_1;
      }
      else {
        if (param_2 != 5) {
          if (param_2 == 6) {
            auVar30._0_4_ = (float)(int)*(short *)*param_1;
            auVar30._4_4_ = (float)(int)*(short *)(*param_1 + 2);
            auVar30._8_8_ = 0x3f80000000000000;
            goto LAB_18002c73a;
          }
          if (param_2 != 7) {
            if (param_2 != 8) goto LAB_18002c860;
            uVar2 = *(uint *)*param_1;
            auVar14[0xc] = (char)(uVar2 >> 0x18);
            auVar14._0_12_ = ZEXT712(0);
            fVar20 = (float)(uVar2 & 0xff);
            fVar25 = (float)(uVar2 >> 8 & 0xff);
            fVar26 = (float)(int)CONCAT32(auVar14._10_3_,(ushort)(byte)(uVar2 >> 0x10));
            fVar27 = (float)(uint3)(auVar14._10_3_ >> 0x10);
            goto LAB_18002ca82;
          }
          fVar25 = (float)(int)*(short *)(*param_1 + 6);
          fVar20 = (float)(int)*(short *)(*param_1 + 4);
          uVar34 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
          goto LAB_18002c70c;
        }
        uVar2 = *(uint *)*param_1;
        auVar15[0xc] = (char)(uVar2 >> 0x18);
        auVar15._0_12_ = ZEXT712(0);
        auVar19._0_4_ = (float)(uVar2 & 0xff);
        auVar19._4_4_ = (float)(uVar2 >> 8 & 0xff);
        auVar19._8_4_ = (float)(int)CONCAT32(auVar15._10_3_,(ushort)(byte)(uVar2 >> 0x10));
        auVar19._12_4_ = (float)(uint3)(auVar15._10_3_ >> 0x10);
      }
LAB_18002c76b:
      fVar20 = auVar19._0_4_ * 255.0;
      fVar25 = auVar19._4_4_ * 255.0;
      fVar26 = auVar19._8_4_ * 255.0;
      fVar27 = auVar19._12_4_ * 255.0;
    }
  }
  else {
    if (param_2 == 10) {
      auVar24._0_4_ = (float)(int)*(short *)*param_1;
      auVar24._12_4_ = (float)(int)*(short *)(*param_1 + 6);
      auVar24._8_4_ = (float)(int)*(short *)(*param_1 + 4);
      auVar24._4_4_ = (float)(int)*(short *)(*param_1 + 2);
      auVar37 = divps(auVar24,_DAT_180106050);
    }
    else {
      if (param_2 == 0xb) {
        auVar33._0_4_ = (float)(int)*(short *)*param_1;
        auVar33._4_4_ = (float)(int)*(short *)(*param_1 + 2);
        auVar33._8_8_ = 0x477fff0000000000;
        auVar30 = divps(auVar33,_DAT_180106060);
        goto LAB_18002c73a;
      }
      if (param_2 == 0xc) {
        auVar38._0_4_ = (float)(int)*(short *)*param_1;
        auVar38._12_4_ = (float)(int)*(short *)(*param_1 + 6);
        auVar38._8_4_ = (float)(int)*(short *)(*param_1 + 4);
        auVar38._4_4_ = (float)(int)*(short *)(*param_1 + 2);
        auVar37 = divps(auVar38,_DAT_180106060);
      }
      else {
        if (param_2 == 0xd) {
          uVar2 = *(uint *)*param_1;
          auVar32._4_8_ = 0;
          auVar32._0_4_ = uVar2;
          auVar32._12_4_ = DAT_180105e20._4_4_;
          auVar31._8_8_ = auVar32._8_8_;
          auVar31._0_8_ = CONCAT44((int)DAT_180105e20,uVar2);
          auVar10._10_2_ = 0;
          auVar10._0_10_ = auVar31._0_10_;
          auVar10._12_2_ = DAT_180105e20._2_2_;
          uVar39 = auVar10._10_4_;
          auVar11._8_2_ = (short)DAT_180105e20;
          auVar11._0_8_ = auVar31._0_8_;
          auVar11._10_4_ = uVar39;
          auVar17._6_8_ = 0;
          auVar17._0_6_ = auVar11._8_6_;
          auVar13._4_2_ = (short)(uVar2 >> 0x10);
          auVar13._0_4_ = uVar2;
          auVar13._6_8_ = SUB148(auVar17 << 0x40,6);
          uVar42 = auVar13._4_4_ << 0x10;
          uVar44 = auVar11._8_4_ << 0x10;
          uVar40 = uVar2 << 0x10 & 0x7c000000;
          uVar43 = uVar42 & 0x7c000000;
          uVar45 = uVar44 & 0x7c000000;
          uVar46 = uVar39 & 0x7c000000;
          fVar20 = (float)(~-(uint)(uVar40 == 0) & ((int)uVar40 >> 3) + 0x38000000U |
                          -(uint)(uVar40 == 0x7c000000) & 0x7f800000 |
                          (int)(uVar2 << 0x10) >> 3 & 0x807fffffU) * 255.0;
          fVar25 = (float)(~-(uint)(uVar43 == 0) & ((int)uVar43 >> 3) + 0x38000000U |
                          -(uint)(uVar43 == 0x7c000000) & 0x7f800000 |
                          (int)uVar42 >> 3 & 0x807fffffU) * 255.0;
          fVar26 = (float)(~-(uint)(uVar45 == 0) & ((int)uVar45 >> 3) + 0x38000000U |
                          -(uint)(uVar45 == 0x7c000000) & 0x7f800000 |
                          (int)uVar44 >> 3 & 0x807fffffU) * 255.0;
          fVar27 = (float)(~-(uint)(uVar46 == 0) & ((int)uVar46 >> 3) + 0x38000000U |
                          -(uint)(uVar46 == 0x7c000000) & 0x7f800000 |
                          (int)(uVar39 & 0xffff0000) >> 3 & 0x807fffffU) * 255.0;
          goto LAB_18002ca82;
        }
        if (param_2 != 0xe) {
          if (param_2 == 0xf) {
            uVar2 = *(uint *)*param_1;
            auVar19._0_4_ = (float)(uVar2 & 0x3ff);
            auVar19._4_4_ = (float)(uVar2 >> 10 & 0x3ff);
            auVar19._8_4_ = (float)(uVar2 >> 0x14 & 0x3ff);
            auVar19._12_4_ = 1.0;
          }
          else {
            if (param_2 != 0x10) {
LAB_18002c860:
              return *(undefined4 *)*param_1;
            }
            iVar3 = *(int *)*param_1;
            auVar18._0_4_ = (float)((iVar3 << 0x16) >> 0x16);
            auVar18._4_4_ = (float)((iVar3 << 0xc) >> 0x16);
            auVar18._8_4_ = (float)(iVar3 * 4 >> 0x16);
            auVar18._12_4_ = 0x43ff8000;
            auVar19 = divps(auVar18,_DAT_180106030);
          }
          goto LAB_18002c76b;
        }
        uVar1 = *(ulonglong *)*param_1;
        auVar8._8_4_ = 0;
        auVar8._0_8_ = uVar1;
        auVar8._12_2_ = (short)(uVar1 >> 0x30);
        uVar2 = auVar8._10_4_;
        auVar9._8_2_ = (short)(uVar1 >> 0x20);
        auVar9._0_8_ = uVar1;
        auVar9._10_4_ = uVar2;
        auVar16._6_8_ = 0;
        auVar16._0_6_ = auVar9._8_6_;
        auVar12._4_2_ = (short)(uVar1 >> 0x10);
        auVar12._0_4_ = (int)uVar1;
        auVar12._6_8_ = SUB148(auVar16 << 0x40,6);
        uVar39 = (int)uVar1 << 0x10;
        uVar42 = auVar12._4_4_ << 0x10;
        uVar44 = auVar9._8_4_ << 0x10;
        uVar40 = uVar39 & 0x7c000000;
        uVar43 = uVar42 & 0x7c000000;
        uVar45 = uVar44 & 0x7c000000;
        uVar46 = uVar2 & 0x7c000000;
        auVar22._0_8_ = CONCAT44((int)uVar42 >> 3,(int)uVar39 >> 3) & 0x807fffff807fffff;
        auVar22._8_4_ = (int)uVar44 >> 3 & 0x807fffff;
        auVar22._12_4_ = (int)(uVar2 & 0xffff0000) >> 3 & 0x807fffff;
        auVar41._0_8_ =
             CONCAT44(-(uint)(uVar43 == 0x7c000000),-(uint)(uVar40 == 0x7c000000)) &
             0x7f8000007f800000;
        auVar41._8_4_ = -(uint)(uVar45 == 0x7c000000) & 0x7f800000;
        auVar41._12_4_ = -(uint)(uVar46 == 0x7c000000) & 0x7f800000;
        auVar36._0_4_ = ~-(uint)(uVar40 == 0) & ((int)uVar40 >> 3) + 0x38000000U;
        auVar36._4_4_ = ~-(uint)(uVar43 == 0) & ((int)uVar43 >> 3) + 0x38000000U;
        auVar36._8_4_ = ~-(uint)(uVar45 == 0) & ((int)uVar45 >> 3) + 0x38000000U;
        auVar36._12_4_ = ~-(uint)(uVar46 == 0) & ((int)uVar46 >> 3) + 0x38000000U;
        auVar37 = auVar36 | auVar41 | auVar22;
      }
    }
LAB_18002ca77:
    fVar20 = auVar37._0_4_ * 255.0;
    fVar25 = auVar37._4_4_ * 255.0;
    fVar26 = auVar37._8_4_ * 255.0;
    fVar27 = auVar37._12_4_ * 255.0;
  }
LAB_18002ca82:
  auVar23._0_4_ = fVar26 + 0.5;
  auVar23._4_4_ = fVar25 + 0.5;
  auVar23._8_4_ = fVar20 + 0.5;
  auVar23._12_4_ = fVar27 + 0.5;
  auVar24 = maxps(auVar23,ZEXT816(0));
  auVar21._0_4_ = (int)auVar24._0_4_;
  auVar21._4_4_ = (int)auVar24._4_4_;
  auVar21._8_4_ = (int)auVar24._8_4_;
  auVar21._12_4_ = (int)auVar24._12_4_;
LAB_18002ca97:
  auVar24 = packssdw(auVar21,auVar21);
  sVar4 = auVar24._0_2_;
  sVar5 = auVar24._2_2_;
  sVar6 = auVar24._4_2_;
  sVar7 = auVar24._6_2_;
  return CONCAT13((0 < sVar7) * (sVar7 < 0x100) * auVar24[6] - (0xff < sVar7),
                  CONCAT12((0 < sVar6) * (sVar6 < 0x100) * auVar24[4] - (0xff < sVar6),
                           CONCAT11((0 < sVar5) * (sVar5 < 0x100) * auVar24[2] - (0xff < sVar5),
                                    (0 < sVar4) * (sVar4 < 0x100) * auVar24[0] - (0xff < sVar4))));
}

