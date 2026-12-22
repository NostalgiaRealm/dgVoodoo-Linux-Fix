/*
 * FUN_1800217e8 at 1800217e8
 * undefined FUN_1800217e8(void)
 * Address ranges: 1800217e8-180021b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_1800217e8(undefined1 (*param_1) [16],undefined4 param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined1 auVar4 [13];
  undefined1 auVar5 [13];
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined2 uVar13;
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  ulonglong uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  uint uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined4 uVar39;
  undefined1 auVar40 [14];
  undefined1 auVar42 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar41 [16];
  undefined1 auVar43 [16];
  
  switch(param_2) {
  case 0:
    uVar22 = (ulonglong)*(uint *)*param_1;
    goto LAB_180021808;
  case 1:
    fVar37 = *(float *)*param_1;
    fVar36 = *(float *)(*param_1 + 4);
    goto LAB_18002181c;
  default:
    uVar32 = *(undefined8 *)*param_1;
    uVar22 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_180021b50;
  case 3:
    return *param_1;
  case 4:
    uVar31 = *(uint *)*param_1;
    uVar23 = (undefined1)(uVar31 >> 8);
    uVar24 = (undefined1)(uVar31 >> 0x10);
    uVar25 = (undefined1)(uVar31 >> 0x18);
    uVar13 = (undefined2)CONCAT81(SUB158(ZEXT315(0) << 0x40,7),uVar25);
    auVar40[5] = 0;
    auVar40._0_5_ = CONCAT14(uVar23,uVar31) & 0xff000000ff;
    auVar40._6_2_ = uVar13;
    auVar40[8] = uVar24;
    auVar40._9_3_ = 0;
    auVar40._12_2_ = uVar13;
    auVar16._4_10_ = auVar40._4_10_;
    auVar16._0_4_ = uVar31 & 0xff;
    auVar17._6_2_ = 0;
    auVar17._0_6_ = auVar16._0_6_;
    auVar17._8_6_ = auVar40._8_6_;
    auVar41._0_10_ = auVar17._0_10_;
    auVar41._10_2_ = 0;
    auVar41._12_2_ = uVar13;
    auVar41._14_2_ = 0;
    auVar10[5] = 0;
    auVar10._0_5_ = CONCAT14(uVar23,uVar31) & 0xff000000ff;
    auVar10[6] = uVar25;
    auVar10[7] = 0;
    auVar10[8] = uVar24;
    auVar10._9_3_ = 0;
    auVar10[0xc] = uVar25;
    auVar11._4_9_ = auVar10._4_9_;
    auVar11._0_4_ = uVar31 & 0xff;
    auVar12._6_2_ = 0;
    auVar12._0_6_ = auVar11._0_6_;
    auVar12._8_5_ = auVar10._8_5_;
    auVar33._0_10_ = auVar12._0_10_;
    auVar33._10_2_ = 0;
    auVar33[0xc] = uVar25;
    auVar33._13_3_ = 0;
    auVar42 = NEON_scvtf(auVar41,4);
    auVar35 = NEON_scvtf(auVar33,4);
    uVar39 = (undefined4)CONCAT72(SUB147(ZEXT114(0) << 0x40,2),(ushort)(byte)uVar31);
    auVar4[8] = uVar24;
    auVar4._0_8_ = (longlong)CONCAT36(SUB143(ZEXT114(0) << 0x40,6),(uint6)CONCAT14(uVar23,uVar39));
    auVar4._9_3_ = 0;
    auVar4[0xc] = uVar25;
    auVar5._4_9_ = auVar4._4_9_;
    auVar5._0_4_ = uVar39;
    auVar6._6_2_ = 0;
    auVar6._0_6_ = auVar5._0_6_;
    auVar6._8_5_ = auVar4._8_5_;
    auVar43._0_10_ = auVar6._0_10_;
    auVar43._10_2_ = 0;
    auVar43[0xc] = uVar25;
    auVar43._13_3_ = 0;
    auVar44 = NEON_scvtf(auVar43,4);
    uVar39 = (undefined4)CONCAT72(SUB147(ZEXT114(0) << 0x40,2),(ushort)(byte)uVar31);
    auVar7[8] = uVar24;
    auVar7._0_8_ = (longlong)CONCAT36(SUB143(ZEXT114(0) << 0x40,6),(uint6)CONCAT14(uVar23,uVar39));
    auVar7._9_3_ = 0;
    auVar7[0xc] = uVar25;
    auVar8._4_9_ = auVar7._4_9_;
    auVar8._0_4_ = uVar39;
    auVar9._6_2_ = 0;
    auVar9._0_6_ = auVar8._0_6_;
    auVar9._8_5_ = auVar7._8_5_;
    auVar45._0_10_ = auVar9._0_10_;
    auVar45._10_2_ = 0;
    auVar45[0xc] = uVar25;
    auVar45._13_3_ = 0;
    auVar46 = NEON_scvtf(auVar45,4);
    auVar27._4_4_ = auVar44._4_4_ / 255.0;
    auVar27._0_4_ = auVar42._8_4_ / 255.0;
    auVar27._8_4_ = auVar46._0_4_ / 255.0;
    auVar27._12_4_ = auVar35._12_4_ / 255.0;
    return auVar27;
  case 5:
    uVar31 = *(uint *)*param_1;
    uVar23 = (undefined1)(uVar31 >> 0x18);
    auVar14._5_3_ = 0;
    auVar14._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
    auVar14[8] = (char)(uVar31 >> 0x10);
    auVar14._9_3_ = 0;
    auVar14[0xc] = uVar23;
    auVar18._4_9_ = auVar14._4_9_;
    auVar18._0_4_ = uVar31 & 0xff;
    auVar19._6_2_ = 0;
    auVar19._0_6_ = auVar18._0_6_;
    auVar19._8_5_ = auVar14._8_5_;
    auVar44._0_10_ = auVar19._0_10_;
    auVar44._10_2_ = 0;
    auVar44[0xc] = uVar23;
    auVar44._13_3_ = 0;
    goto LAB_180021928;
  case 6:
    fVar36 = (float)(int)*(short *)(*param_1 + 2);
    fVar37 = (float)(int)*(short *)*param_1;
LAB_18002181c:
    uVar22 = CONCAT44(fVar36,fVar37);
LAB_180021808:
    auVar26._8_8_ = 0x3f80000000000000;
    auVar26._0_8_ = uVar22;
    return auVar26;
  case 7:
    uVar32 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    uVar22 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_180021b50:
    auVar30._8_8_ = uVar22;
    auVar30._0_8_ = uVar32;
    return auVar30;
  case 8:
    uVar31 = *(uint *)*param_1;
    uVar23 = (undefined1)(uVar31 >> 0x18);
    auVar15._5_3_ = 0;
    auVar15._0_5_ = CONCAT14((char)(uVar31 >> 8),uVar31) & 0xff000000ff;
    auVar15[8] = (char)(uVar31 >> 0x10);
    auVar15._9_3_ = 0;
    auVar15[0xc] = uVar23;
    auVar20._4_9_ = auVar15._4_9_;
    auVar20._0_4_ = uVar31 & 0xff;
    auVar21._6_2_ = 0;
    auVar21._0_6_ = auVar20._0_6_;
    auVar21._8_5_ = auVar15._8_5_;
    auVar34._0_10_ = auVar21._0_10_;
    auVar34._10_2_ = 0;
    auVar34[0xc] = uVar23;
    auVar34._13_3_ = 0;
    auVar38 = NEON_scvtf(auVar34,4);
    fVar37 = 255.0;
    break;
  case 9:
    fVar37 = 32767.0;
    auVar38._4_4_ = (float)(int)*(short *)(*param_1 + 2);
    auVar38._0_4_ = (float)(int)*(short *)*param_1;
    auVar38._8_8_ = 0x46fffe0000000000;
    break;
  case 10:
    uVar32 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar37 = 32767.0;
    goto LAB_180021a34;
  case 0xb:
    fVar37 = 65535.0;
    auVar38._4_4_ = (float)(int)*(short *)(*param_1 + 2);
    auVar38._0_4_ = (float)(int)*(short *)*param_1;
    auVar38._8_8_ = 0x477fff0000000000;
    break;
  case 0xc:
    uVar32 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar37 = 65535.0;
LAB_180021a34:
    auVar35._12_4_ = (float)(int)sVar2;
    auVar35._8_4_ = (float)(int)sVar3;
    auVar35._0_8_ = uVar32;
LAB_180021a48:
    auVar29._0_4_ = auVar35._0_4_ / fVar37;
    auVar29._4_4_ = auVar35._4_4_ / fVar37;
    auVar29._8_4_ = auVar35._8_4_ / fVar37;
    auVar29._12_4_ = auVar35._12_4_ / fVar37;
    return auVar29;
  case 0xd:
    uVar32 = CONCAT44(0x3c000000,*(undefined4 *)*param_1);
    goto LAB_180021b2c;
  case 0xe:
    uVar32 = *(undefined8 *)*param_1;
LAB_180021b2c:
    auVar46._0_4_ = (float)(float2)uVar32;
    auVar46._4_4_ = (float)(float2)((ulonglong)uVar32 >> 0x10);
    auVar46._8_4_ = (float)(float2)((ulonglong)uVar32 >> 0x20);
    auVar46._12_4_ = (float)(float2)((ulonglong)uVar32 >> 0x30);
    return auVar46;
  case 0xf:
    uVar31 = *(uint *)*param_1;
    auVar44._0_8_ = CONCAT44(uVar31 >> 10,uVar31) & 0x3ff000003ff;
    auVar44._8_4_ = uVar31 >> 0x14 & 0x3ff;
    auVar44._12_4_ = 1;
LAB_180021928:
    auVar35 = NEON_scvtf(auVar44,4);
    return auVar35;
  case 0x10:
    iVar1 = *(int *)*param_1;
    fVar37 = 511.0;
    auVar42._0_4_ = (iVar1 << 0x16) >> 0x16;
    auVar42._4_4_ = (iVar1 << 0xc) >> 0x16;
    auVar42._8_4_ = (iVar1 << 2) >> 0x16;
    auVar42._12_4_ = 0x1ff;
    auVar35 = NEON_scvtf(auVar42,4);
    goto LAB_180021a48;
  }
  auVar28._0_4_ = auVar38._0_4_ / fVar37;
  auVar28._4_4_ = auVar38._4_4_ / fVar37;
  auVar28._8_4_ = auVar38._8_4_ / fVar37;
  auVar28._12_4_ = auVar38._12_4_ / fVar37;
  return auVar28;
}

