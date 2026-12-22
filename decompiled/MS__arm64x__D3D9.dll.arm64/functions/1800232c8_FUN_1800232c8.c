/*
 * FUN_1800232c8 at 1800232c8
 * undefined FUN_1800232c8(void)
 * Address ranges: 1800232c8-18002352f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_1800232c8(undefined1 (*param_1) [16],int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined2 uVar14;
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [14];
  undefined1 auVar22 [14];
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  uint uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 uVar37;
  undefined1 auVar38 [14];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  
  if (param_2 == 3) {
LAB_180023528:
    auVar27 = *param_1;
  }
  else {
    if (param_2 == 4) {
      uVar31 = *(uint *)*param_1;
      uVar23 = (undefined1)(uVar31 >> 8);
      uVar24 = (undefined1)(uVar31 >> 0x10);
      uVar25 = (undefined1)(uVar31 >> 0x18);
      uVar14 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar25);
      auVar38[5] = 0;
      auVar38._0_5_ = CONCAT14(uVar23,uVar31) & 0xff000000ff;
      auVar38._6_2_ = uVar14;
      auVar38[8] = uVar24;
      auVar38._9_3_ = 0;
      auVar38._12_2_ = uVar14;
      auVar21._4_10_ = auVar38._4_10_;
      auVar21._0_4_ = uVar31 & 0xff;
      auVar22._6_2_ = 0;
      auVar22._0_6_ = auVar21._0_6_;
      auVar22._8_6_ = auVar38._8_6_;
      auVar39._0_10_ = auVar22._0_10_;
      auVar39._10_2_ = 0;
      auVar39._12_2_ = uVar14;
      auVar39._14_2_ = 0;
      auVar11[5] = 0;
      auVar11._0_5_ = CONCAT14(uVar23,uVar31) & 0xff000000ff;
      auVar11[6] = uVar25;
      auVar11[7] = 0;
      auVar11[8] = uVar24;
      auVar11._9_3_ = 0;
      auVar11[0xc] = uVar25;
      auVar12._4_9_ = auVar11._4_9_;
      auVar12._0_4_ = uVar31 & 0xff;
      auVar13._6_2_ = 0;
      auVar13._0_6_ = auVar12._0_6_;
      auVar13._8_5_ = auVar11._8_5_;
      auVar35._0_10_ = auVar13._0_10_;
      auVar35._10_2_ = 0;
      auVar35[0xc] = uVar25;
      auVar35._13_3_ = 0;
      auVar39 = NEON_scvtf(auVar39,4);
      auVar35 = NEON_scvtf(auVar35,4);
      uVar37 = (undefined4)CONCAT72(SUB147(ZEXT114(0) << 0x40,2),(ushort)(byte)uVar31);
      auVar5[8] = uVar24;
      auVar5._0_8_ = (longlong)CONCAT36(SUB143(ZEXT114(0) << 0x40,6),(uint6)CONCAT14(uVar23,uVar37))
      ;
      auVar5._9_3_ = 0;
      auVar5[0xc] = uVar25;
      auVar6._4_9_ = auVar5._4_9_;
      auVar6._0_4_ = uVar37;
      auVar7._6_2_ = 0;
      auVar7._0_6_ = auVar6._0_6_;
      auVar7._8_5_ = auVar5._8_5_;
      auVar41._0_10_ = auVar7._0_10_;
      auVar41._10_2_ = 0;
      auVar41[0xc] = uVar25;
      auVar41._13_3_ = 0;
      auVar36 = NEON_scvtf(auVar41,4);
      uVar37 = (undefined4)CONCAT72(SUB147(ZEXT114(0) << 0x40,2),(ushort)(byte)uVar31);
      auVar8[8] = uVar24;
      auVar8._0_8_ = (longlong)CONCAT36(SUB143(ZEXT114(0) << 0x40,6),(uint6)CONCAT14(uVar23,uVar37))
      ;
      auVar8._9_3_ = 0;
      auVar8[0xc] = uVar25;
      auVar9._4_9_ = auVar8._4_9_;
      auVar9._0_4_ = uVar37;
      auVar10._6_2_ = 0;
      auVar10._0_6_ = auVar9._0_6_;
      auVar10._8_5_ = auVar8._8_5_;
      auVar40._0_10_ = auVar10._0_10_;
      auVar40._10_2_ = 0;
      auVar40[0xc] = uVar25;
      auVar40._13_3_ = 0;
      auVar41 = NEON_scvtf(auVar40,4);
      auVar36._4_4_ = auVar36._4_4_ / 255.0;
      auVar36._0_4_ = auVar39._8_4_ / 255.0;
      auVar36._8_4_ = auVar41._0_4_ / 255.0;
      auVar36._12_4_ = auVar35._12_4_ / 255.0;
      return auVar36;
    }
    if (param_2 == 5) {
      uVar31 = *(uint *)*param_1;
      uVar23 = (undefined1)(uVar31 >> 0x18);
      auVar16._5_3_ = 0;
      auVar16._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
      auVar16[8] = (char)(uVar31 >> 0x10);
      auVar16._9_3_ = 0;
      auVar16[0xc] = uVar23;
      auVar19._4_9_ = auVar16._4_9_;
      auVar19._0_4_ = uVar31 & 0xff;
      auVar20._6_2_ = 0;
      auVar20._0_6_ = auVar19._0_6_;
      auVar20._8_5_ = auVar16._8_5_;
      auVar34._0_10_ = auVar20._0_10_;
      auVar34._10_2_ = 0;
      auVar34[0xc] = uVar23;
      auVar34._13_3_ = 0;
      auVar36 = NEON_scvtf(auVar34,4);
      return auVar36;
    }
    if (param_2 == 7) {
      auVar29._4_4_ = (float)(int)*(short *)(*param_1 + 2);
      auVar29._0_4_ = (float)(int)*(short *)*param_1;
      auVar29._12_4_ = (float)(int)*(short *)(*param_1 + 6);
      auVar29._8_4_ = (float)(int)*(short *)(*param_1 + 4);
      return auVar29;
    }
    if (param_2 == 8) {
      uVar31 = *(uint *)*param_1;
      uVar23 = (undefined1)(uVar31 >> 0x18);
      auVar15._5_3_ = 0;
      auVar15._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
      auVar15[8] = (char)(uVar31 >> 0x10);
      auVar15._9_3_ = 0;
      auVar15[0xc] = uVar23;
      auVar17._4_9_ = auVar15._4_9_;
      auVar17._0_4_ = uVar31 & 0xff;
      auVar18._6_2_ = 0;
      auVar18._0_6_ = auVar17._0_6_;
      auVar18._8_5_ = auVar15._8_5_;
      auVar33._0_10_ = auVar18._0_10_;
      auVar33._10_2_ = 0;
      auVar33[0xc] = uVar23;
      auVar33._13_3_ = 0;
      auVar36 = NEON_scvtf(auVar33,4);
      auVar28._0_4_ = auVar36._0_4_ / 255.0;
      auVar28._4_4_ = auVar36._4_4_ / 255.0;
      auVar28._8_4_ = auVar36._8_4_ / 255.0;
      auVar28._12_4_ = auVar36._12_4_ / 255.0;
      return auVar28;
    }
    if (param_2 == 10) {
      sVar1 = *(short *)(*param_1 + 2);
      sVar2 = *(short *)*param_1;
      sVar3 = *(short *)(*param_1 + 6);
      sVar4 = *(short *)(*param_1 + 4);
      fVar30 = 32767.0;
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 0xe) {
          uVar32 = *(undefined8 *)*param_1;
          auVar26._0_4_ = (float)(float2)uVar32;
          auVar26._4_4_ = (float)(float2)((ulonglong)uVar32 >> 0x10);
          auVar26._8_4_ = (float)(float2)((ulonglong)uVar32 >> 0x20);
          auVar26._12_4_ = (float)(float2)((ulonglong)uVar32 >> 0x30);
          return auVar26;
        }
        goto LAB_180023528;
      }
      sVar1 = *(short *)(*param_1 + 2);
      sVar2 = *(short *)*param_1;
      sVar3 = *(short *)(*param_1 + 6);
      sVar4 = *(short *)(*param_1 + 4);
      fVar30 = 65535.0;
    }
    auVar27._0_4_ = (float)(int)sVar2 / fVar30;
    auVar27._4_4_ = (float)(int)sVar1 / fVar30;
    auVar27._8_4_ = (float)(int)sVar4 / fVar30;
    auVar27._12_4_ = (float)(int)sVar3 / fVar30;
  }
  return auVar27;
}

