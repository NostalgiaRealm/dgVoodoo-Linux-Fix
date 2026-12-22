/*
 * FUN_18012c958 at 18012c958
 * undefined FUN_18012c958(void)
 * Address ranges: 18012c958-18012cbdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_18012c958(undefined1 (*param_1) [16],int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 auVar5 [13];
  undefined1 auVar6 [15];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined2 uVar13;
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [14];
  undefined1 auVar21 [14];
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  byte bVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [14];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  uint uVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  uint uVar41;
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  
  if (param_2 == 3) {
LAB_18012cbc8:
    auVar29 = *param_1;
  }
  else {
    if (param_2 == 4) {
      uVar36 = *(uint *)*param_1;
      bVar25 = (byte)(uVar36 >> 8);
      uVar26 = (undefined1)(uVar36 >> 0x10);
      uVar27 = (undefined1)(uVar36 >> 0x18);
      auVar5._1_12_ = SUB1312(ZEXT113(0) << 0x40,1);
      auVar5[0] = (char)uVar36;
      uVar13 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar27);
      auVar6._6_9_ = SUB159(ZEXT315(0) << 0x40,6);
      auVar6._0_6_ = (uint6)bVar25 << 0x20;
      auVar7[8] = uVar26;
      auVar7._0_8_ = auVar6._0_8_;
      auVar7._9_3_ = 0;
      auVar7[0xc] = uVar27;
      auVar11._4_9_ = auVar7._4_9_;
      auVar11._0_4_ = uVar36 & 0xff;
      auVar12._6_2_ = 0;
      auVar12._0_6_ = auVar11._0_6_;
      auVar12._8_5_ = auVar7._8_5_;
      auVar34._0_10_ = auVar12._0_10_;
      auVar34._10_2_ = 0;
      auVar34[0xc] = uVar27;
      auVar34._13_3_ = 0;
      auVar32[5] = 0;
      auVar32._0_5_ = CONCAT14(bVar25,uVar36) & 0xff000000ff;
      auVar32._6_2_ = uVar13;
      auVar32[8] = uVar26;
      auVar32._9_3_ = 0;
      auVar32._12_2_ = uVar13;
      auVar20._4_10_ = auVar32._4_10_;
      auVar20._0_4_ = uVar36 & 0xff;
      auVar21._6_2_ = 0;
      auVar21._0_6_ = auVar20._0_6_;
      auVar21._8_6_ = auVar32._8_6_;
      auVar33._0_10_ = auVar21._0_10_;
      auVar33._10_2_ = 0;
      auVar33._12_2_ = uVar13;
      auVar33._14_2_ = 0;
      auVar34 = NEON_scvtf(auVar34,4);
      auVar33 = NEON_scvtf(auVar33,4);
      uVar41 = CONCAT22(0,auVar5._0_2_);
      auVar22[4] = bVar25;
      auVar22._0_4_ = uVar41;
      auVar22[5] = 0;
      auVar22[6] = uVar27;
      auVar22[7] = 0;
      auVar22[8] = uVar26;
      auVar22._9_3_ = 0;
      auVar22[0xc] = uVar27;
      auVar23._4_9_ = auVar22._4_9_;
      auVar23._0_4_ = uVar41;
      auVar24._6_2_ = 0;
      auVar24._0_6_ = auVar23._0_6_;
      auVar24._8_5_ = auVar22._8_5_;
      auVar42._0_10_ = auVar24._0_10_;
      auVar42._10_2_ = 0;
      auVar42[0xc] = uVar27;
      auVar42._13_3_ = 0;
      auVar8[5] = 0;
      auVar8._0_5_ = CONCAT14(bVar25,uVar36) & 0xff000000ff;
      auVar8[6] = uVar27;
      auVar8[7] = 0;
      auVar8[8] = uVar26;
      auVar8._9_3_ = 0;
      auVar8[0xc] = uVar27;
      auVar9._4_9_ = auVar8._4_9_;
      auVar9._0_4_ = uVar36 & 0xff;
      auVar10._6_2_ = 0;
      auVar10._0_6_ = auVar9._0_6_;
      auVar10._8_5_ = auVar8._8_5_;
      auVar40._0_10_ = auVar10._0_10_;
      auVar40._10_2_ = 0;
      auVar40[0xc] = uVar27;
      auVar40._13_3_ = 0;
      auVar43 = NEON_scvtf(auVar42,4);
      auVar40 = NEON_scvtf(auVar40,4);
      auVar43._4_4_ = auVar43._4_4_ / 255.0;
      auVar43._0_4_ = auVar34._8_4_ / 255.0;
      auVar43._8_4_ = auVar33._0_4_ / 255.0;
      auVar43._12_4_ = auVar40._12_4_ / 255.0;
      return auVar43;
    }
    if (param_2 == 5) {
      uVar36 = *(uint *)*param_1;
      uVar26 = (undefined1)(uVar36 >> 0x10);
      uVar27 = (undefined1)(uVar36 >> 0x18);
      auVar15._6_2_ = 0;
      auVar15._0_6_ = (uint6)(CONCAT14(uVar26,(uVar36 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
      auVar15[8] = uVar26;
      auVar15._9_3_ = 0;
      auVar15[0xc] = uVar27;
      auVar18._4_9_ = auVar15._4_9_;
      auVar18._0_4_ = uVar36 & 0xff;
      auVar19._6_2_ = 0;
      auVar19._0_6_ = auVar18._0_6_;
      auVar19._8_5_ = auVar15._8_5_;
      auVar39._0_10_ = auVar19._0_10_;
      auVar39._10_2_ = 0;
      auVar39[0xc] = uVar27;
      auVar39._13_3_ = 0;
      auVar34 = NEON_scvtf(auVar39,4);
      return auVar34;
    }
    if (param_2 == 7) {
      auVar31._4_4_ = (float)(int)*(short *)(*param_1 + 2);
      auVar31._0_4_ = (float)(int)*(short *)*param_1;
      auVar31._12_4_ = (float)(int)*(short *)(*param_1 + 6);
      auVar31._8_4_ = (float)(int)*(short *)(*param_1 + 4);
      return auVar31;
    }
    if (param_2 == 8) {
      uVar36 = *(uint *)*param_1;
      uVar26 = (undefined1)(uVar36 >> 0x10);
      uVar27 = (undefined1)(uVar36 >> 0x18);
      auVar14._6_2_ = 0;
      auVar14._0_6_ = (uint6)(CONCAT14(uVar26,(uVar36 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
      auVar14[8] = uVar26;
      auVar14._9_3_ = 0;
      auVar14[0xc] = uVar27;
      auVar16._4_9_ = auVar14._4_9_;
      auVar16._0_4_ = uVar36 & 0xff;
      auVar17._6_2_ = 0;
      auVar17._0_6_ = auVar16._0_6_;
      auVar17._8_5_ = auVar14._8_5_;
      auVar38._0_10_ = auVar17._0_10_;
      auVar38._10_2_ = 0;
      auVar38[0xc] = uVar27;
      auVar38._13_3_ = 0;
      auVar34 = NEON_scvtf(auVar38,4);
      auVar30._0_4_ = auVar34._0_4_ / 255.0;
      auVar30._4_4_ = auVar34._4_4_ / 255.0;
      auVar30._8_4_ = auVar34._8_4_ / 255.0;
      auVar30._12_4_ = auVar34._12_4_ / 255.0;
      return auVar30;
    }
    if (param_2 == 10) {
      sVar1 = *(short *)(*param_1 + 2);
      sVar2 = *(short *)*param_1;
      sVar3 = *(short *)(*param_1 + 6);
      sVar4 = *(short *)(*param_1 + 4);
      fVar35 = 32767.0;
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 0xe) {
          uVar37 = *(undefined8 *)*param_1;
          auVar28._0_4_ = (float)(float2)uVar37;
          auVar28._4_4_ = (float)(float2)((ulonglong)uVar37 >> 0x10);
          auVar28._8_4_ = (float)(float2)((ulonglong)uVar37 >> 0x20);
          auVar28._12_4_ = (float)(float2)((ulonglong)uVar37 >> 0x30);
          return auVar28;
        }
        goto LAB_18012cbc8;
      }
      sVar1 = *(short *)(*param_1 + 2);
      sVar2 = *(short *)*param_1;
      sVar3 = *(short *)(*param_1 + 6);
      sVar4 = *(short *)(*param_1 + 4);
      fVar35 = 65535.0;
    }
    auVar29._0_4_ = (float)(int)sVar2 / fVar35;
    auVar29._4_4_ = (float)(int)sVar1 / fVar35;
    auVar29._8_4_ = (float)(int)sVar4 / fVar35;
    auVar29._12_4_ = (float)(int)sVar3 / fVar35;
  }
  return auVar29;
}

