/*
 * FUN_18012c080 at 18012c080
 * undefined FUN_18012c080(void)
 * Address ranges: 18012c080-18012c363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18012c080(undefined1 (*param_1) [16],undefined4 param_2)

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
  ulonglong uVar10;
  undefined1 uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  uint uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  switch(param_2) {
  case 0:
    uVar10 = (ulonglong)*(uint *)*param_1;
    goto LAB_18012c0a0;
  case 1:
    fVar12 = *(float *)*param_1;
    fVar15 = *(float *)(*param_1 + 4);
    break;
  case 2:
    uVar16 = *(undefined8 *)*param_1;
    uVar10 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_18012c114;
  case 3:
    auVar20 = *param_1;
    goto LAB_18012c0ac;
  default:
    return *(undefined4 *)*param_1;
  case 5:
    uVar14 = *(uint *)*param_1;
    uVar11 = (undefined1)(uVar14 >> 0x18);
    auVar4._5_3_ = 0;
    auVar4._0_5_ = CONCAT14((char)(uVar14 >> 8),uVar14) & 0xff000000ff;
    auVar4[8] = (char)(uVar14 >> 0x10);
    auVar4._9_3_ = 0;
    auVar4[0xc] = uVar11;
    auVar6._4_9_ = auVar4._4_9_;
    auVar6._0_4_ = uVar14 & 0xff;
    auVar7._6_2_ = 0;
    auVar7._0_6_ = auVar6._0_6_;
    auVar7._8_5_ = auVar4._8_5_;
    auVar22._0_10_ = auVar7._0_10_;
    auVar22._10_2_ = 0;
    auVar22[0xc] = uVar11;
    auVar22._13_3_ = 0;
    goto LAB_18012c154;
  case 6:
    fVar15 = (float)(int)*(short *)(*param_1 + 2);
    fVar12 = (float)(int)*(short *)*param_1;
    break;
  case 7:
    uVar16 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    uVar10 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_18012c114:
    auVar20._8_8_ = uVar10;
    auVar20._0_8_ = uVar16;
    goto LAB_18012c0ac;
  case 8:
    uVar14 = *(uint *)*param_1;
    uVar11 = (undefined1)(uVar14 >> 0x18);
    auVar5._5_3_ = 0;
    auVar5._0_5_ = CONCAT14((char)(uVar14 >> 8),uVar14) & 0xff000000ff;
    auVar5[8] = (char)(uVar14 >> 0x10);
    auVar5._9_3_ = 0;
    auVar5[0xc] = uVar11;
    auVar8._4_9_ = auVar5._4_9_;
    auVar8._0_4_ = uVar14 & 0xff;
    auVar9._6_2_ = 0;
    auVar9._0_6_ = auVar8._0_6_;
    auVar9._8_5_ = auVar5._8_5_;
    auVar21._0_10_ = auVar9._0_10_;
    auVar21._10_2_ = 0;
    auVar21[0xc] = uVar11;
    auVar21._13_3_ = 0;
    auVar13 = NEON_scvtf(auVar21,4);
    goto LAB_18012c0b4;
  case 9:
    sVar2 = *(short *)(*param_1 + 2);
    sVar3 = *(short *)*param_1;
    fVar15 = 32767.0;
    fVar12 = 32767.0;
    goto LAB_18012c214;
  case 10:
    uVar16 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar12 = 32767.0;
    goto LAB_18012c25c;
  case 0xb:
    sVar2 = *(short *)(*param_1 + 2);
    sVar3 = *(short *)*param_1;
    fVar15 = 65535.0;
    fVar12 = 65535.0;
LAB_18012c214:
    auVar20._0_4_ = (float)(int)sVar3 / fVar15;
    auVar20._4_4_ = (float)(int)sVar2 / fVar15;
    auVar20._8_4_ = 0.0 / fVar15;
    auVar20._12_4_ = fVar12 / fVar15;
    goto LAB_18012c0ac;
  case 0xc:
    uVar16 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar12 = 65535.0;
LAB_18012c25c:
    auVar24._12_4_ = (float)(int)sVar2;
    auVar24._8_4_ = (float)(int)sVar3;
    auVar24._0_8_ = uVar16;
LAB_18012c270:
    auVar20._0_4_ = auVar24._0_4_ / fVar12;
    auVar20._4_4_ = auVar24._4_4_ / fVar12;
    auVar20._8_4_ = auVar24._8_4_ / fVar12;
    auVar20._12_4_ = auVar24._12_4_ / fVar12;
    goto LAB_18012c0ac;
  case 0xd:
    uVar16 = CONCAT44(0x3c000000,*(undefined4 *)*param_1);
    goto LAB_18012c34c;
  case 0xe:
    uVar16 = *(undefined8 *)*param_1;
LAB_18012c34c:
    auVar20._0_4_ = (float)(float2)uVar16;
    auVar20._4_4_ = (float)(float2)((ulonglong)uVar16 >> 0x10);
    auVar20._8_4_ = (float)(float2)((ulonglong)uVar16 >> 0x20);
    auVar20._12_4_ = (float)(float2)((ulonglong)uVar16 >> 0x30);
    goto LAB_18012c0ac;
  case 0xf:
    uVar14 = *(uint *)*param_1;
    auVar22._0_8_ = CONCAT44(uVar14 >> 10,uVar14) & 0x3ff000003ff;
    auVar22._8_4_ = uVar14 >> 0x14 & 0x3ff;
    auVar22._12_4_ = 1;
LAB_18012c154:
    auVar20 = NEON_scvtf(auVar22,4);
    goto LAB_18012c0ac;
  case 0x10:
    iVar1 = *(int *)*param_1;
    fVar12 = 511.0;
    auVar23._0_4_ = (iVar1 << 0x16) >> 0x16;
    auVar23._4_4_ = (iVar1 << 0xc) >> 0x16;
    auVar23._8_4_ = (iVar1 << 2) >> 0x16;
    auVar23._12_4_ = 0x1ff;
    auVar24 = NEON_scvtf(auVar23,4);
    goto LAB_18012c270;
  }
  uVar10 = CONCAT44(fVar15,fVar12);
LAB_18012c0a0:
  auVar20._8_8_ = 0x3f80000000000000;
  auVar20._0_8_ = uVar10;
LAB_18012c0ac:
  auVar13._0_4_ = auVar20._0_4_ * 255.0;
  auVar13._4_4_ = auVar20._4_4_ * 255.0;
  auVar13._8_4_ = auVar20._8_4_ * 255.0;
  auVar13._12_4_ = auVar20._12_4_ * 255.0;
LAB_18012c0b4:
  auVar24 = NEON_fmov(0x3f000000,4);
  auVar17._0_4_ = auVar13._8_4_ + auVar24._0_4_;
  auVar17._4_4_ = auVar13._4_4_ + auVar24._4_4_;
  auVar17._8_4_ = auVar13._0_4_ + auVar24._8_4_;
  auVar17._12_4_ = auVar13._12_4_ + auVar24._12_4_;
  auVar24 = NEON_fmax(auVar17,ZEXT816(0),4);
  auVar18._0_8_ = CONCAT44((int)auVar24._4_4_,(int)auVar24._0_4_);
  auVar18._8_4_ = (int)auVar24._8_4_;
  auVar18._12_4_ = (int)auVar24._12_4_;
  auVar19._0_8_ = NEON_sqxtn(auVar18._0_8_,auVar18,4);
  auVar19._8_8_ = auVar19._0_8_;
  uVar16 = NEON_uqxtn(auVar19._0_8_,auVar19,2);
  return (int)uVar16;
}

