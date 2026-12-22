/*
 * FUN_180022360 at 180022360
 * undefined FUN_180022360(void)
 * Address ranges: 180022360-180022657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_180022360(undefined1 (*param_1) [16],undefined4 param_2)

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
  ulonglong uVar13;
  undefined1 uVar14;
  float fVar15;
  float fVar17;
  undefined1 auVar16 [16];
  uint uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  switch(param_2) {
  case 0:
    uVar13 = (ulonglong)*(uint *)*param_1;
    goto LAB_180022380;
  case 1:
    fVar15 = *(float *)*param_1;
    fVar17 = *(float *)(*param_1 + 4);
    goto LAB_1800223a4;
  case 2:
    uVar19 = *(undefined8 *)*param_1;
    uVar13 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_1800223c0;
  case 3:
    auVar20 = *param_1;
    goto LAB_18002238c;
  default:
    uVar18 = *(uint *)*param_1;
    uVar14 = (undefined1)(uVar18 >> 0x18);
    auVar6._5_3_ = 0;
    auVar6._0_5_ = CONCAT14((char)(uVar18 >> 8),uVar18) & 0xff000000ff;
    auVar6[8] = (char)(uVar18 >> 0x10);
    auVar6._9_3_ = 0;
    auVar6[0xc] = uVar14;
    auVar11._4_9_ = auVar6._4_9_;
    auVar11._0_4_ = uVar18 & 0xff;
    auVar12._6_2_ = 0;
    auVar12._0_6_ = auVar11._0_6_;
    auVar12._8_5_ = auVar6._8_5_;
    auVar24._0_10_ = auVar12._0_10_;
    auVar24._10_2_ = 0;
    auVar24[0xc] = uVar14;
    auVar24._13_3_ = 0;
    auVar26 = NEON_scvtf(auVar24,4);
    fVar15 = auVar26._0_4_ / 255.0;
    fVar17 = auVar26._4_4_ / 255.0;
    uVar19 = CONCAT44(auVar26._12_4_ / 255.0,auVar26._8_4_ / 255.0);
    goto LAB_180022654;
  case 5:
    uVar18 = *(uint *)*param_1;
    uVar14 = (undefined1)(uVar18 >> 0x18);
    auVar4._5_3_ = 0;
    auVar4._0_5_ = CONCAT14((char)(uVar18 >> 8),uVar18) & 0xff000000ff;
    auVar4[8] = (char)(uVar18 >> 0x10);
    auVar4._9_3_ = 0;
    auVar4[0xc] = uVar14;
    auVar7._4_9_ = auVar4._4_9_;
    auVar7._0_4_ = uVar18 & 0xff;
    auVar8._6_2_ = 0;
    auVar8._0_6_ = auVar7._0_6_;
    auVar8._8_5_ = auVar4._8_5_;
    auVar22._0_10_ = auVar8._0_10_;
    auVar22._10_2_ = 0;
    auVar22[0xc] = uVar14;
    auVar22._13_3_ = 0;
    goto LAB_180022400;
  case 6:
    fVar17 = (float)(int)*(short *)(*param_1 + 2);
    fVar15 = (float)(int)*(short *)*param_1;
LAB_1800223a4:
    uVar13 = CONCAT44(fVar17,fVar15);
LAB_180022380:
    auVar20._8_8_ = 0x3f80000000000000;
    auVar20._0_8_ = uVar13;
    goto LAB_18002238c;
  case 7:
    uVar19 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    uVar13 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_1800223c0:
    auVar20._8_8_ = uVar13;
    auVar20._0_8_ = uVar19;
    goto LAB_18002238c;
  case 8:
    uVar18 = *(uint *)*param_1;
    uVar14 = (undefined1)(uVar18 >> 0x18);
    auVar5._5_3_ = 0;
    auVar5._0_5_ = CONCAT14((char)(uVar18 >> 8),uVar18) & 0xff000000ff;
    auVar5[8] = (char)(uVar18 >> 0x10);
    auVar5._9_3_ = 0;
    auVar5[0xc] = uVar14;
    auVar9._4_9_ = auVar5._4_9_;
    auVar9._0_4_ = uVar18 & 0xff;
    auVar10._6_2_ = 0;
    auVar10._0_6_ = auVar9._0_6_;
    auVar10._8_5_ = auVar5._8_5_;
    auVar21._0_10_ = auVar10._0_10_;
    auVar21._10_2_ = 0;
    auVar21[0xc] = uVar14;
    auVar21._13_3_ = 0;
    auVar25 = NEON_scvtf(auVar21,4);
    fVar15 = 255.0;
    break;
  case 9:
    fVar15 = 32767.0;
    auVar25._4_4_ = (float)(int)*(short *)(*param_1 + 2);
    auVar25._0_4_ = (float)(int)*(short *)*param_1;
    auVar25._8_8_ = 0x46fffe0000000000;
    break;
  case 10:
    uVar19 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar15 = 32767.0;
    goto LAB_18002250c;
  case 0xb:
    fVar15 = 65535.0;
    auVar25._4_4_ = (float)(int)*(short *)(*param_1 + 2);
    auVar25._0_4_ = (float)(int)*(short *)*param_1;
    auVar25._8_8_ = 0x477fff0000000000;
    break;
  case 0xc:
    uVar19 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar15 = 65535.0;
LAB_18002250c:
    auVar26._12_4_ = (float)(int)sVar2;
    auVar26._8_4_ = (float)(int)sVar3;
    auVar26._0_8_ = uVar19;
LAB_180022520:
    auVar20._0_4_ = auVar26._0_4_ / fVar15;
    auVar20._4_4_ = auVar26._4_4_ / fVar15;
    auVar20._8_4_ = auVar26._8_4_ / fVar15;
    auVar20._12_4_ = auVar26._12_4_ / fVar15;
    goto LAB_18002238c;
  case 0xd:
    uVar19 = CONCAT44(0x3c000000,*(undefined4 *)*param_1);
    goto LAB_180022604;
  case 0xe:
    uVar19 = *(undefined8 *)*param_1;
LAB_180022604:
    auVar20._0_4_ = (float)(float2)uVar19;
    auVar20._4_4_ = (float)(float2)((ulonglong)uVar19 >> 0x10);
    auVar20._8_4_ = (float)(float2)((ulonglong)uVar19 >> 0x20);
    auVar20._12_4_ = (float)(float2)((ulonglong)uVar19 >> 0x30);
    goto LAB_18002238c;
  case 0xf:
    uVar18 = *(uint *)*param_1;
    auVar22._0_8_ = CONCAT44(uVar18 >> 10,uVar18) & 0x3ff000003ff;
    auVar22._8_4_ = uVar18 >> 0x14 & 0x3ff;
    auVar22._12_4_ = 1;
LAB_180022400:
    auVar20 = NEON_scvtf(auVar22,4);
    goto LAB_18002238c;
  case 0x10:
    iVar1 = *(int *)*param_1;
    fVar15 = 511.0;
    auVar23._0_4_ = (iVar1 << 0x16) >> 0x16;
    auVar23._4_4_ = (iVar1 << 0xc) >> 0x16;
    auVar23._8_4_ = (iVar1 << 2) >> 0x16;
    auVar23._12_4_ = 0x1ff;
    auVar26 = NEON_scvtf(auVar23,4);
    goto LAB_180022520;
  }
  auVar20._0_4_ = auVar25._0_4_ / fVar15;
  auVar20._4_4_ = auVar25._4_4_ / fVar15;
  auVar20._8_4_ = auVar25._8_4_ / fVar15;
  auVar20._12_4_ = auVar25._12_4_ / fVar15;
LAB_18002238c:
  fVar15 = auVar20._8_4_;
  fVar17 = auVar20._4_4_;
  uVar19 = CONCAT44(auVar20._12_4_,auVar20._0_4_);
LAB_180022654:
  auVar16._4_4_ = fVar17;
  auVar16._0_4_ = fVar15;
  auVar16._8_8_ = uVar19;
  return auVar16;
}

