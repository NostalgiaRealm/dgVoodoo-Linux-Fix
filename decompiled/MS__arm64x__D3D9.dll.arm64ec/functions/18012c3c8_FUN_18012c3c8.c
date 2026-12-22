/*
 * FUN_18012c3c8 at 18012c3c8
 * undefined FUN_18012c3c8(void)
 * Address ranges: 18012c3c8-18012c757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_18012c3c8(undefined1 (*param_1) [16],undefined4 param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined1 auVar4 [13];
  undefined1 auVar5 [15];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined2 uVar12;
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  ulonglong uVar24;
  byte bVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [14];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  uint uVar40;
  undefined8 uVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  uint uVar46;
  undefined1 auVar48 [16];
  undefined1 auVar35 [16];
  undefined1 auVar47 [16];
  
  switch(param_2) {
  default:
    uVar24 = (ulonglong)*(uint *)*param_1;
    goto LAB_18012c738;
  case 1:
    fVar38 = *(float *)*param_1;
    fVar37 = *(float *)(*param_1 + 4);
    goto LAB_18012c510;
  case 2:
    uVar41 = *(undefined8 *)*param_1;
    uVar24 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_18012c554;
  case 3:
    return *param_1;
  case 4:
    uVar40 = *(uint *)*param_1;
    bVar25 = (byte)(uVar40 >> 8);
    uVar26 = (undefined1)(uVar40 >> 0x10);
    uVar27 = (undefined1)(uVar40 >> 0x18);
    auVar4._1_12_ = SUB1312(ZEXT113(0) << 0x40,1);
    auVar4[0] = (char)uVar40;
    uVar12 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar27);
    auVar5._6_9_ = SUB159(ZEXT315(0) << 0x40,6);
    auVar5._0_6_ = (uint6)bVar25 << 0x20;
    auVar6[8] = uVar26;
    auVar6._0_8_ = auVar5._0_8_;
    auVar6._9_3_ = 0;
    auVar6[0xc] = uVar27;
    auVar10._4_9_ = auVar6._4_9_;
    auVar10._0_4_ = uVar40 & 0xff;
    auVar11._6_2_ = 0;
    auVar11._0_6_ = auVar10._0_6_;
    auVar11._8_5_ = auVar6._8_5_;
    auVar28._0_10_ = auVar11._0_10_;
    auVar28._10_2_ = 0;
    auVar28[0xc] = uVar27;
    auVar28._13_3_ = 0;
    auVar34[5] = 0;
    auVar34._0_5_ = CONCAT14(bVar25,uVar40) & 0xff000000ff;
    auVar34._6_2_ = uVar12;
    auVar34[8] = uVar26;
    auVar34._9_3_ = 0;
    auVar34._12_2_ = uVar12;
    auVar15._4_10_ = auVar34._4_10_;
    auVar15._0_4_ = uVar40 & 0xff;
    auVar16._6_2_ = 0;
    auVar16._0_6_ = auVar15._0_6_;
    auVar16._8_6_ = auVar34._8_6_;
    auVar35._0_10_ = auVar16._0_10_;
    auVar35._10_2_ = 0;
    auVar35._12_2_ = uVar12;
    auVar35._14_2_ = 0;
    auVar45 = NEON_scvtf(auVar28,4);
    auVar36 = NEON_scvtf(auVar35,4);
    uVar46 = CONCAT22(0,auVar4._0_2_);
    auVar21[4] = bVar25;
    auVar21._0_4_ = uVar46;
    auVar21[5] = 0;
    auVar21[6] = uVar27;
    auVar21[7] = 0;
    auVar21[8] = uVar26;
    auVar21._9_3_ = 0;
    auVar21[0xc] = uVar27;
    auVar22._4_9_ = auVar21._4_9_;
    auVar22._0_4_ = uVar46;
    auVar23._6_2_ = 0;
    auVar23._0_6_ = auVar22._0_6_;
    auVar23._8_5_ = auVar21._8_5_;
    auVar47._0_10_ = auVar23._0_10_;
    auVar47._10_2_ = 0;
    auVar47[0xc] = uVar27;
    auVar47._13_3_ = 0;
    auVar7[5] = 0;
    auVar7._0_5_ = CONCAT14(bVar25,uVar40) & 0xff000000ff;
    auVar7[6] = uVar27;
    auVar7[7] = 0;
    auVar7[8] = uVar26;
    auVar7._9_3_ = 0;
    auVar7[0xc] = uVar27;
    auVar8._4_9_ = auVar7._4_9_;
    auVar8._0_4_ = uVar40 & 0xff;
    auVar9._6_2_ = 0;
    auVar9._0_6_ = auVar8._0_6_;
    auVar9._8_5_ = auVar7._8_5_;
    auVar42._0_10_ = auVar9._0_10_;
    auVar42._10_2_ = 0;
    auVar42[0xc] = uVar27;
    auVar42._13_3_ = 0;
    auVar48 = NEON_scvtf(auVar47,4);
    auVar43 = NEON_scvtf(auVar42,4);
    auVar29._4_4_ = auVar48._4_4_ / 255.0;
    auVar29._0_4_ = auVar45._8_4_ / 255.0;
    auVar29._8_4_ = auVar36._0_4_ / 255.0;
    auVar29._12_4_ = auVar43._12_4_ / 255.0;
    return auVar29;
  case 5:
    uVar40 = *(uint *)*param_1;
    uVar26 = (undefined1)(uVar40 >> 0x10);
    uVar27 = (undefined1)(uVar40 >> 0x18);
    auVar13._6_2_ = 0;
    auVar13._0_6_ = (uint6)(CONCAT14(uVar26,(uVar40 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
    auVar13[8] = uVar26;
    auVar13._9_3_ = 0;
    auVar13[0xc] = uVar27;
    auVar17._4_9_ = auVar13._4_9_;
    auVar17._0_4_ = uVar40 & 0xff;
    auVar18._6_2_ = 0;
    auVar18._0_6_ = auVar17._0_6_;
    auVar18._8_5_ = auVar13._8_5_;
    auVar43._0_10_ = auVar18._0_10_;
    auVar43._10_2_ = 0;
    auVar43[0xc] = uVar27;
    auVar43._13_3_ = 0;
    goto LAB_18012c4f0;
  case 6:
    fVar37 = (float)(int)*(short *)(*param_1 + 2);
    fVar38 = (float)(int)*(short *)*param_1;
LAB_18012c510:
    uVar24 = CONCAT44(fVar37,fVar38);
LAB_18012c738:
    auVar33._8_8_ = 0x3f80000000000000;
    auVar33._0_8_ = uVar24;
    return auVar33;
  case 7:
    uVar41 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    uVar24 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_18012c554:
    auVar30._8_8_ = uVar24;
    auVar30._0_8_ = uVar41;
    return auVar30;
  case 8:
    uVar40 = *(uint *)*param_1;
    uVar26 = (undefined1)(uVar40 >> 0x10);
    uVar27 = (undefined1)(uVar40 >> 0x18);
    auVar14._6_2_ = 0;
    auVar14._0_6_ = (uint6)(CONCAT14(uVar26,(uVar40 >> 8 & 0xff) << 0x10) >> 0x10) << 0x20;
    auVar14[8] = uVar26;
    auVar14._9_3_ = 0;
    auVar14[0xc] = uVar27;
    auVar19._4_9_ = auVar14._4_9_;
    auVar19._0_4_ = uVar40 & 0xff;
    auVar20._6_2_ = 0;
    auVar20._0_6_ = auVar19._0_6_;
    auVar20._8_5_ = auVar14._8_5_;
    auVar44._0_10_ = auVar20._0_10_;
    auVar44._10_2_ = 0;
    auVar44[0xc] = uVar27;
    auVar44._13_3_ = 0;
    auVar39 = NEON_scvtf(auVar44,4);
    fVar38 = 255.0;
    break;
  case 9:
    fVar38 = 32767.0;
    auVar39._4_4_ = (float)(int)*(short *)(*param_1 + 2);
    auVar39._0_4_ = (float)(int)*(short *)*param_1;
    auVar39._8_8_ = 0x46fffe0000000000;
    break;
  case 10:
    uVar41 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar38 = 32767.0;
    goto LAB_18012c604;
  case 0xb:
    fVar38 = 65535.0;
    auVar39._4_4_ = (float)(int)*(short *)(*param_1 + 2);
    auVar39._0_4_ = (float)(int)*(short *)*param_1;
    auVar39._8_8_ = 0x477fff0000000000;
    break;
  case 0xc:
    uVar41 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar38 = 65535.0;
LAB_18012c604:
    auVar45._12_4_ = (float)(int)sVar2;
    auVar45._8_4_ = (float)(int)sVar3;
    auVar45._0_8_ = uVar41;
LAB_18012c618:
    auVar32._0_4_ = auVar45._0_4_ / fVar38;
    auVar32._4_4_ = auVar45._4_4_ / fVar38;
    auVar32._8_4_ = auVar45._8_4_ / fVar38;
    auVar32._12_4_ = auVar45._12_4_ / fVar38;
    return auVar32;
  case 0xd:
    uVar41 = CONCAT44(0x3c000000,*(undefined4 *)*param_1);
    goto LAB_18012c6fc;
  case 0xe:
    uVar41 = *(undefined8 *)*param_1;
LAB_18012c6fc:
    auVar48._0_4_ = (float)(float2)uVar41;
    auVar48._4_4_ = (float)(float2)((ulonglong)uVar41 >> 0x10);
    auVar48._8_4_ = (float)(float2)((ulonglong)uVar41 >> 0x20);
    auVar48._12_4_ = (float)(float2)((ulonglong)uVar41 >> 0x30);
    return auVar48;
  case 0xf:
    uVar40 = *(uint *)*param_1;
    auVar43._0_8_ = CONCAT44(uVar40 >> 10,uVar40) & 0x3ff000003ff;
    auVar43._8_4_ = uVar40 >> 0x14 & 0x3ff;
    auVar43._12_4_ = 1;
LAB_18012c4f0:
    auVar45 = NEON_scvtf(auVar43,4);
    return auVar45;
  case 0x10:
    iVar1 = *(int *)*param_1;
    fVar38 = 511.0;
    auVar36._0_4_ = (iVar1 << 0x16) >> 0x16;
    auVar36._4_4_ = (iVar1 << 0xc) >> 0x16;
    auVar36._8_4_ = (iVar1 << 2) >> 0x16;
    auVar36._12_4_ = 0x1ff;
    auVar45 = NEON_scvtf(auVar36,4);
    goto LAB_18012c618;
  }
  auVar31._0_4_ = auVar39._0_4_ / fVar38;
  auVar31._4_4_ = auVar39._4_4_ / fVar38;
  auVar31._8_4_ = auVar39._8_4_ / fVar38;
  auVar31._12_4_ = auVar39._12_4_ / fVar38;
  return auVar31;
}

