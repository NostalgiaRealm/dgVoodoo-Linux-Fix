/*
 * FUN_180021cb0 at 180021cb0
 * undefined FUN_180021cb0(void)
 * Address ranges: 180021cb0-180021f9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_180021cb0(uint *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined1 auVar3 [13];
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined2 uVar12;
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [14];
  undefined1 auVar20 [14];
  ulonglong uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  uint uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  undefined4 uVar38;
  undefined1 auVar39 [14];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  
  if (param_2 - 2U < 2) {
LAB_180021f80:
    uVar31 = *(undefined8 *)param_1;
    uVar21 = (ulonglong)param_1[2] | 0x3f80000000000000;
LAB_180021f94:
    auVar29._8_8_ = uVar21;
    auVar29._0_8_ = uVar31;
    return auVar29;
  }
  if (param_2 == 4) {
    uVar30 = *param_1;
    uVar22 = (undefined1)(uVar30 >> 8);
    uVar23 = (undefined1)(uVar30 >> 0x10);
    uVar24 = (undefined1)(uVar30 >> 0x18);
    uVar12 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar24);
    auVar39[5] = 0;
    auVar39._0_5_ = CONCAT14(uVar22,uVar30) & 0xff000000ff;
    auVar39._6_2_ = uVar12;
    auVar39[8] = uVar23;
    auVar39._9_3_ = 0;
    auVar39._12_2_ = uVar12;
    auVar19._4_10_ = auVar39._4_10_;
    auVar19._0_4_ = uVar30 & 0xff;
    auVar20._6_2_ = 0;
    auVar20._0_6_ = auVar19._0_6_;
    auVar20._8_6_ = auVar39._8_6_;
    auVar40._0_10_ = auVar20._0_10_;
    auVar40._10_2_ = 0;
    auVar40._12_2_ = uVar12;
    auVar40._14_2_ = 0;
    auVar9[5] = 0;
    auVar9._0_5_ = CONCAT14(uVar22,uVar30) & 0xff000000ff;
    auVar9[6] = uVar24;
    auVar9[7] = 0;
    auVar9[8] = uVar23;
    auVar9._9_3_ = 0;
    auVar9[0xc] = uVar24;
    auVar10._4_9_ = auVar9._4_9_;
    auVar10._0_4_ = uVar30 & 0xff;
    auVar11._6_2_ = 0;
    auVar11._0_6_ = auVar10._0_6_;
    auVar11._8_5_ = auVar9._8_5_;
    auVar36._0_10_ = auVar11._0_10_;
    auVar36._10_2_ = 0;
    auVar36[0xc] = uVar24;
    auVar36._13_3_ = 0;
    auVar40 = NEON_scvtf(auVar40,4);
    auVar36 = NEON_scvtf(auVar36,4);
    uVar38 = (undefined4)CONCAT72(SUB147(ZEXT114(0) << 0x40,2),(ushort)(byte)uVar30);
    auVar3[8] = uVar23;
    auVar3._0_8_ = (longlong)CONCAT36(SUB143(ZEXT114(0) << 0x40,6),(uint6)CONCAT14(uVar22,uVar38));
    auVar3._9_3_ = 0;
    auVar3[0xc] = uVar24;
    auVar4._4_9_ = auVar3._4_9_;
    auVar4._0_4_ = uVar38;
    auVar5._6_2_ = 0;
    auVar5._0_6_ = auVar4._0_6_;
    auVar5._8_5_ = auVar3._8_5_;
    auVar42._0_10_ = auVar5._0_10_;
    auVar42._10_2_ = 0;
    auVar42[0xc] = uVar24;
    auVar42._13_3_ = 0;
    auVar28 = NEON_scvtf(auVar42,4);
    uVar38 = (undefined4)CONCAT72(SUB147(ZEXT114(0) << 0x40,2),(ushort)(byte)uVar30);
    auVar6[8] = uVar23;
    auVar6._0_8_ = (longlong)CONCAT36(SUB143(ZEXT114(0) << 0x40,6),(uint6)CONCAT14(uVar22,uVar38));
    auVar6._9_3_ = 0;
    auVar6[0xc] = uVar24;
    auVar7._4_9_ = auVar6._4_9_;
    auVar7._0_4_ = uVar38;
    auVar8._6_2_ = 0;
    auVar8._0_6_ = auVar7._0_6_;
    auVar8._8_5_ = auVar6._8_5_;
    auVar41._0_10_ = auVar8._0_10_;
    auVar41._10_2_ = 0;
    auVar41[0xc] = uVar24;
    auVar41._13_3_ = 0;
    auVar42 = NEON_scvtf(auVar41,4);
    auVar28._4_4_ = auVar28._4_4_ / 255.0;
    auVar28._0_4_ = auVar40._8_4_ / 255.0;
    auVar28._8_4_ = auVar42._0_4_ / 255.0;
    auVar28._12_4_ = auVar36._12_4_ / 255.0;
    return auVar28;
  }
  if (param_2 == 5) {
    uVar30 = *param_1;
    uVar22 = (undefined1)(uVar30 >> 0x18);
    auVar14._5_3_ = 0;
    auVar14._0_5_ = CONCAT14((char)(uVar30 >> 8),uVar30) & 0xff000000ff;
    auVar14[8] = (char)(uVar30 >> 0x10);
    auVar14._9_3_ = 0;
    auVar14[0xc] = uVar22;
    auVar17._4_9_ = auVar14._4_9_;
    auVar17._0_4_ = uVar30 & 0xff;
    auVar18._6_2_ = 0;
    auVar18._0_6_ = auVar17._0_6_;
    auVar18._8_5_ = auVar14._8_5_;
    auVar34._0_10_ = auVar18._0_10_;
    auVar34._10_2_ = 0;
    auVar34[0xc] = uVar22;
    auVar34._13_3_ = 0;
LAB_180021eac:
    auVar28 = NEON_scvtf(auVar34,4);
    return auVar28;
  }
  if (param_2 == 7) {
    uVar31 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 2),(float)(int)(short)*param_1);
    uVar21 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 6),(float)(int)(short)param_1[1]);
    goto LAB_180021f94;
  }
  if (param_2 == 8) {
    uVar30 = *param_1;
    uVar22 = (undefined1)(uVar30 >> 0x18);
    auVar13._5_3_ = 0;
    auVar13._0_5_ = CONCAT14((char)(uVar30 >> 8),uVar30) & 0xff000000ff;
    auVar13[8] = (char)(uVar30 >> 0x10);
    auVar13._9_3_ = 0;
    auVar13[0xc] = uVar22;
    auVar15._4_9_ = auVar13._4_9_;
    auVar15._0_4_ = uVar30 & 0xff;
    auVar16._6_2_ = 0;
    auVar16._0_6_ = auVar15._0_6_;
    auVar16._8_5_ = auVar13._8_5_;
    auVar35._0_10_ = auVar16._0_10_;
    auVar35._10_2_ = 0;
    auVar35[0xc] = uVar22;
    auVar35._13_3_ = 0;
    auVar28 = NEON_scvtf(auVar35,4);
    auVar27._0_4_ = auVar28._0_4_ / 255.0;
    auVar27._4_4_ = auVar28._4_4_ / 255.0;
    auVar27._8_4_ = auVar28._8_4_ / 255.0;
    auVar27._12_4_ = auVar28._12_4_ / 255.0;
    return auVar27;
  }
  if (param_2 == 10) {
    uVar31 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 2),(float)(int)(short)*param_1);
    sVar1 = *(short *)((longlong)param_1 + 6);
    sVar2 = (short)param_1[1];
    fVar37 = 32767.0;
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 0xe) {
        uVar31 = *(undefined8 *)param_1;
        auVar25._0_4_ = (float)(float2)uVar31;
        auVar25._4_4_ = (float)(float2)((ulonglong)uVar31 >> 0x10);
        auVar25._8_4_ = (float)(float2)((ulonglong)uVar31 >> 0x20);
        auVar25._12_4_ = (float)(float2)((ulonglong)uVar31 >> 0x30);
        return auVar25;
      }
      if (param_2 == 0xf) {
        uVar30 = *param_1;
        auVar34._0_8_ = CONCAT44(uVar30 >> 10,uVar30) & 0x3ff000003ff;
        auVar34._8_4_ = uVar30 >> 0x14 & 0x3ff;
        auVar34._12_4_ = 1;
        goto LAB_180021eac;
      }
      if (param_2 == 0x10) {
        uVar30 = *param_1;
        fVar37 = 511.0;
        auVar32._0_4_ = (int)(uVar30 << 0x16) >> 0x16;
        auVar32._4_4_ = (int)(uVar30 << 0xc) >> 0x16;
        auVar32._8_4_ = (int)(uVar30 << 2) >> 0x16;
        auVar32._12_4_ = 0x1ff;
        auVar33 = NEON_scvtf(auVar32,4);
        goto LAB_180021df0;
      }
      goto LAB_180021f80;
    }
    uVar31 = CONCAT44((float)(int)*(short *)((longlong)param_1 + 2),(float)(int)(short)*param_1);
    sVar1 = *(short *)((longlong)param_1 + 6);
    sVar2 = (short)param_1[1];
    fVar37 = 65535.0;
  }
  auVar33._12_4_ = (float)(int)sVar1;
  auVar33._8_4_ = (float)(int)sVar2;
  auVar33._0_8_ = uVar31;
LAB_180021df0:
  auVar26._0_4_ = auVar33._0_4_ / fVar37;
  auVar26._4_4_ = auVar33._4_4_ / fVar37;
  auVar26._8_4_ = auVar33._8_4_ / fVar37;
  auVar26._12_4_ = auVar33._12_4_ / fVar37;
  return auVar26;
}

