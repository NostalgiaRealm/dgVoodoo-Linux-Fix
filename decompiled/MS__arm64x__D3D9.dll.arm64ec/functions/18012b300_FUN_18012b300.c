/*
 * FUN_18012b300 at 18012b300
 * undefined FUN_18012b300(void)
 * Address ranges: 18012b300-18012b60b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_18012b300(uint *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined1 auVar3 [13];
  undefined1 auVar4 [15];
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined2 uVar11;
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [14];
  undefined1 auVar19 [14];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  ulonglong uVar23;
  byte bVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [14];
  undefined1 auVar33 [16];
  float fVar34;
  uint uVar35;
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  uint uVar42;
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  
  if (param_2 - 2U < 2) {
LAB_18012b5e0:
    uVar36 = *(undefined8 *)param_1;
    uVar23 = (ulonglong)param_1[2] | 0x3f80000000000000;
LAB_18012b5f4:
    auVar31._8_8_ = uVar23;
    auVar31._0_8_ = uVar36;
    return auVar31;
  }
  if (param_2 == 4) {
    uVar35 = *param_1;
    bVar24 = (byte)(uVar35 >> 8);
    uVar25 = (undefined1)(uVar35 >> 0x10);
    uVar26 = (undefined1)(uVar35 >> 0x18);
    auVar3._1_12_ = SUB1312(ZEXT113(0) << 0x40,1);
    auVar3[0] = (char)uVar35;
    uVar11 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar26);
    auVar4._6_9_ = SUB159(ZEXT315(0) << 0x40,6);
    auVar4._0_6_ = (uint6)bVar24 << 0x20;
    auVar5[8] = uVar25;
    auVar5._0_8_ = auVar4._0_8_;
    auVar5._9_3_ = 0;
    auVar5[0xc] = uVar26;
    auVar9._4_9_ = auVar5._4_9_;
    auVar9._0_4_ = uVar35 & 0xff;
    auVar10._6_2_ = 0;
    auVar10._0_6_ = auVar9._0_6_;
    auVar10._8_5_ = auVar5._8_5_;
    auVar30._0_10_ = auVar10._0_10_;
    auVar30._10_2_ = 0;
    auVar30[0xc] = uVar26;
    auVar30._13_3_ = 0;
    auVar32[5] = 0;
    auVar32._0_5_ = CONCAT14(bVar24,uVar35) & 0xff000000ff;
    auVar32._6_2_ = uVar11;
    auVar32[8] = uVar25;
    auVar32._9_3_ = 0;
    auVar32._12_2_ = uVar11;
    auVar18._4_10_ = auVar32._4_10_;
    auVar18._0_4_ = uVar35 & 0xff;
    auVar19._6_2_ = 0;
    auVar19._0_6_ = auVar18._0_6_;
    auVar19._8_6_ = auVar32._8_6_;
    auVar33._0_10_ = auVar19._0_10_;
    auVar33._10_2_ = 0;
    auVar33._12_2_ = uVar11;
    auVar33._14_2_ = 0;
    auVar30 = NEON_scvtf(auVar30,4);
    auVar33 = NEON_scvtf(auVar33,4);
    uVar42 = CONCAT22(0,auVar3._0_2_);
    auVar20[4] = bVar24;
    auVar20._0_4_ = uVar42;
    auVar20[5] = 0;
    auVar20[6] = uVar26;
    auVar20[7] = 0;
    auVar20[8] = uVar25;
    auVar20._9_3_ = 0;
    auVar20[0xc] = uVar26;
    auVar21._4_9_ = auVar20._4_9_;
    auVar21._0_4_ = uVar42;
    auVar22._6_2_ = 0;
    auVar22._0_6_ = auVar21._0_6_;
    auVar22._8_5_ = auVar20._8_5_;
    auVar43._0_10_ = auVar22._0_10_;
    auVar43._10_2_ = 0;
    auVar43[0xc] = uVar26;
    auVar43._13_3_ = 0;
    auVar6[5] = 0;
    auVar6._0_5_ = CONCAT14(bVar24,uVar35) & 0xff000000ff;
    auVar6[6] = uVar26;
    auVar6[7] = 0;
    auVar6[8] = uVar25;
    auVar6._9_3_ = 0;
    auVar6[0xc] = uVar26;
    auVar7._4_9_ = auVar6._4_9_;
    auVar7._0_4_ = uVar35 & 0xff;
    auVar8._6_2_ = 0;
    auVar8._0_6_ = auVar7._0_6_;
    auVar8._8_5_ = auVar6._8_5_;
    auVar41._0_10_ = auVar8._0_10_;
    auVar41._10_2_ = 0;
    auVar41[0xc] = uVar26;
    auVar41._13_3_ = 0;
    auVar44 = NEON_scvtf(auVar43,4);
    auVar41 = NEON_scvtf(auVar41,4);
    auVar44._4_4_ = auVar44._4_4_ / 255.0;
    auVar44._0_4_ = auVar30._8_4_ / 255.0;
    auVar44._8_4_ = auVar33._0_4_ / 255.0;
    auVar44._12_4_ = auVar41._12_4_ / 255.0;
    return auVar44;
  }
  if (param_2 == 5) {
    uVar35 = *param_1;
    uVar25 = (undefined1)(uVar35 >> 0x10);
    uVar26 = (undefined1)(uVar35 >> 0x18);
    auVar13._6_2_ = 0;
    auVar13._0_6_ = (uint6)(CONCAT14(uVar25,(uVar35 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
    auVar13[8] = uVar25;
    auVar13._9_3_ = 0;
    auVar13[0xc] = uVar26;
    auVar16._4_9_ = auVar13._4_9_;
    auVar16._0_4_ = uVar35 & 0xff;
    auVar17._6_2_ = 0;
    auVar17._0_6_ = auVar16._0_6_;
    auVar17._8_5_ = auVar13._8_5_;
    auVar39._0_10_ = auVar17._0_10_;
    auVar39._10_2_ = 0;
    auVar39[0xc] = uVar26;
    auVar39._13_3_ = 0;
LAB_18012b50c:
    auVar30 = NEON_scvtf(auVar39,4);
    return auVar30;
  }
  if (param_2 == 7) {
    uVar36 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 2),(float)(int)(short)*param_1);
    uVar23 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 6),(float)(int)(short)param_1[1]);
    goto LAB_18012b5f4;
  }
  if (param_2 == 8) {
    uVar35 = *param_1;
    uVar25 = (undefined1)(uVar35 >> 0x10);
    uVar26 = (undefined1)(uVar35 >> 0x18);
    auVar12._6_2_ = 0;
    auVar12._0_6_ = (uint6)(CONCAT14(uVar25,(uVar35 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
    auVar12[8] = uVar25;
    auVar12._9_3_ = 0;
    auVar12[0xc] = uVar26;
    auVar14._4_9_ = auVar12._4_9_;
    auVar14._0_4_ = uVar35 & 0xff;
    auVar15._6_2_ = 0;
    auVar15._0_6_ = auVar14._0_6_;
    auVar15._8_5_ = auVar12._8_5_;
    auVar40._0_10_ = auVar15._0_10_;
    auVar40._10_2_ = 0;
    auVar40[0xc] = uVar26;
    auVar40._13_3_ = 0;
    auVar30 = NEON_scvtf(auVar40,4);
    auVar29._0_4_ = auVar30._0_4_ / 255.0;
    auVar29._4_4_ = auVar30._4_4_ / 255.0;
    auVar29._8_4_ = auVar30._8_4_ / 255.0;
    auVar29._12_4_ = auVar30._12_4_ / 255.0;
    return auVar29;
  }
  if (param_2 == 10) {
    uVar36 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 2),(float)(int)(short)*param_1);
    sVar1 = *(short *)((longlong)param_1 + 6);
    sVar2 = (short)param_1[1];
    fVar34 = 32767.0;
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 0xe) {
        uVar36 = *(undefined8 *)param_1;
        auVar27._0_4_ = (float)(float2)uVar36;
        auVar27._4_4_ = (float)(float2)((ulonglong)uVar36 >> 0x10);
        auVar27._8_4_ = (float)(float2)((ulonglong)uVar36 >> 0x20);
        auVar27._12_4_ = (float)(float2)((ulonglong)uVar36 >> 0x30);
        return auVar27;
      }
      if (param_2 == 0xf) {
        uVar35 = *param_1;
        auVar39._0_8_ = CONCAT44(uVar35 >> 10,uVar35) & 0x3ff000003ff;
        auVar39._8_4_ = uVar35 >> 0x14 & 0x3ff;
        auVar39._12_4_ = 1;
        goto LAB_18012b50c;
      }
      if (param_2 == 0x10) {
        uVar35 = *param_1;
        fVar34 = 511.0;
        auVar37._0_4_ = (int)(uVar35 << 0x16) >> 0x16;
        auVar37._4_4_ = (int)(uVar35 << 0xc) >> 0x16;
        auVar37._8_4_ = (int)(uVar35 << 2) >> 0x16;
        auVar37._12_4_ = 0x1ff;
        auVar38 = NEON_scvtf(auVar37,4);
        goto LAB_18012b450;
      }
      goto LAB_18012b5e0;
    }
    uVar36 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 2),(float)(int)(short)*param_1);
    sVar1 = *(short *)((longlong)param_1 + 6);
    sVar2 = (short)param_1[1];
    fVar34 = 65535.0;
  }
  auVar38._12_4_ = (float)(int)sVar1;
  auVar38._8_4_ = (float)(int)sVar2;
  auVar38._0_8_ = uVar36;
LAB_18012b450:
  auVar28._0_4_ = auVar38._0_4_ / fVar34;
  auVar28._4_4_ = auVar38._4_4_ / fVar34;
  auVar28._8_4_ = auVar38._8_4_ / fVar34;
  auVar28._12_4_ = auVar38._12_4_ / fVar34;
  return auVar28;
}

