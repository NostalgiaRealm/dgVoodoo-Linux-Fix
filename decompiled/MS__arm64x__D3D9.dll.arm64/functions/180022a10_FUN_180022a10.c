/*
 * FUN_180022a10 at 180022a10
 * undefined FUN_180022a10(void)
 * Address ranges: 180022a10-180022cf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180022a10(undefined1 (*param_1) [16],undefined4 param_2)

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
  uint uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  undefined1 auVar24 [16];
  
  switch(param_2) {
  case 0:
    uVar10 = (ulonglong)*(uint *)*param_1;
    goto LAB_180022a30;
  case 1:
    fVar23 = *(float *)*param_1;
    fVar13 = *(float *)(*param_1 + 4);
    break;
  case 2:
    uVar14 = *(undefined8 *)*param_1;
    uVar10 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_180022aa4;
  case 3:
    auVar18 = *param_1;
    goto LAB_180022a3c;
  default:
    return *(undefined4 *)*param_1;
  case 5:
    uVar12 = *(uint *)*param_1;
    uVar11 = (undefined1)(uVar12 >> 0x18);
    auVar4._5_3_ = 0;
    auVar4._0_5_ = CONCAT14((char)(uVar12 >> 8),uVar12) & 0xff000000ff;
    auVar4[8] = (char)(uVar12 >> 0x10);
    auVar4._9_3_ = 0;
    auVar4[0xc] = uVar11;
    auVar6._4_9_ = auVar4._4_9_;
    auVar6._0_4_ = uVar12 & 0xff;
    auVar7._6_2_ = 0;
    auVar7._0_6_ = auVar6._0_6_;
    auVar7._8_5_ = auVar4._8_5_;
    auVar20._0_10_ = auVar7._0_10_;
    auVar20._10_2_ = 0;
    auVar20[0xc] = uVar11;
    auVar20._13_3_ = 0;
    goto LAB_180022ae4;
  case 6:
    fVar13 = (float)(int)*(short *)(*param_1 + 2);
    fVar23 = (float)(int)*(short *)*param_1;
    break;
  case 7:
    uVar14 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    uVar10 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_180022aa4:
    auVar18._8_8_ = uVar10;
    auVar18._0_8_ = uVar14;
    goto LAB_180022a3c;
  case 8:
    uVar12 = *(uint *)*param_1;
    uVar11 = (undefined1)(uVar12 >> 0x18);
    auVar5._5_3_ = 0;
    auVar5._0_5_ = CONCAT14((char)(uVar12 >> 8),uVar12) & 0xff000000ff;
    auVar5[8] = (char)(uVar12 >> 0x10);
    auVar5._9_3_ = 0;
    auVar5[0xc] = uVar11;
    auVar8._4_9_ = auVar5._4_9_;
    auVar8._0_4_ = uVar12 & 0xff;
    auVar9._6_2_ = 0;
    auVar9._0_6_ = auVar8._0_6_;
    auVar9._8_5_ = auVar5._8_5_;
    auVar19._0_10_ = auVar9._0_10_;
    auVar19._10_2_ = 0;
    auVar19[0xc] = uVar11;
    auVar19._13_3_ = 0;
    auVar24 = NEON_scvtf(auVar19,4);
    goto LAB_180022a44;
  case 9:
    sVar2 = *(short *)(*param_1 + 2);
    sVar3 = *(short *)*param_1;
    fVar13 = 32767.0;
    fVar23 = 32767.0;
    goto LAB_180022ba4;
  case 10:
    uVar14 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar23 = 32767.0;
    goto LAB_180022bec;
  case 0xb:
    sVar2 = *(short *)(*param_1 + 2);
    sVar3 = *(short *)*param_1;
    fVar13 = 65535.0;
    fVar23 = 65535.0;
LAB_180022ba4:
    auVar18._0_4_ = (float)(int)sVar3 / fVar13;
    auVar18._4_4_ = (float)(int)sVar2 / fVar13;
    auVar18._8_4_ = 0.0 / fVar13;
    auVar18._12_4_ = fVar23 / fVar13;
    goto LAB_180022a3c;
  case 0xc:
    uVar14 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    sVar2 = *(short *)(*param_1 + 6);
    sVar3 = *(short *)(*param_1 + 4);
    fVar23 = 65535.0;
LAB_180022bec:
    auVar22._12_4_ = (float)(int)sVar2;
    auVar22._8_4_ = (float)(int)sVar3;
    auVar22._0_8_ = uVar14;
LAB_180022c00:
    auVar18._0_4_ = auVar22._0_4_ / fVar23;
    auVar18._4_4_ = auVar22._4_4_ / fVar23;
    auVar18._8_4_ = auVar22._8_4_ / fVar23;
    auVar18._12_4_ = auVar22._12_4_ / fVar23;
    goto LAB_180022a3c;
  case 0xd:
    uVar14 = CONCAT44(0x3c000000,*(undefined4 *)*param_1);
    goto LAB_180022cdc;
  case 0xe:
    uVar14 = *(undefined8 *)*param_1;
LAB_180022cdc:
    auVar18._0_4_ = (float)(float2)uVar14;
    auVar18._4_4_ = (float)(float2)((ulonglong)uVar14 >> 0x10);
    auVar18._8_4_ = (float)(float2)((ulonglong)uVar14 >> 0x20);
    auVar18._12_4_ = (float)(float2)((ulonglong)uVar14 >> 0x30);
    goto LAB_180022a3c;
  case 0xf:
    uVar12 = *(uint *)*param_1;
    auVar20._0_8_ = CONCAT44(uVar12 >> 10,uVar12) & 0x3ff000003ff;
    auVar20._8_4_ = uVar12 >> 0x14 & 0x3ff;
    auVar20._12_4_ = 1;
LAB_180022ae4:
    auVar18 = NEON_scvtf(auVar20,4);
    goto LAB_180022a3c;
  case 0x10:
    iVar1 = *(int *)*param_1;
    fVar23 = 511.0;
    auVar21._0_4_ = (iVar1 << 0x16) >> 0x16;
    auVar21._4_4_ = (iVar1 << 0xc) >> 0x16;
    auVar21._8_4_ = (iVar1 << 2) >> 0x16;
    auVar21._12_4_ = 0x1ff;
    auVar22 = NEON_scvtf(auVar21,4);
    goto LAB_180022c00;
  }
  uVar10 = CONCAT44(fVar13,fVar23);
LAB_180022a30:
  auVar18._8_8_ = 0x3f80000000000000;
  auVar18._0_8_ = uVar10;
LAB_180022a3c:
  auVar24._0_4_ = auVar18._0_4_ * 255.0;
  auVar24._4_4_ = auVar18._4_4_ * 255.0;
  auVar24._8_4_ = auVar18._8_4_ * 255.0;
  auVar24._12_4_ = auVar18._12_4_ * 255.0;
LAB_180022a44:
  auVar22 = NEON_fmov(0x3f000000,4);
  auVar15._0_4_ = auVar24._8_4_ + auVar22._0_4_;
  auVar15._4_4_ = auVar24._4_4_ + auVar22._4_4_;
  auVar15._8_4_ = auVar24._0_4_ + auVar22._8_4_;
  auVar15._12_4_ = auVar24._12_4_ + auVar22._12_4_;
  auVar22 = NEON_fmax(auVar15,ZEXT816(0),4);
  auVar16._0_8_ = CONCAT44((int)auVar22._4_4_,(int)auVar22._0_4_);
  auVar16._8_4_ = (int)auVar22._8_4_;
  auVar16._12_4_ = (int)auVar22._12_4_;
  auVar17._0_8_ = NEON_sqxtn(auVar16._0_8_,auVar16,4);
  auVar17._8_8_ = auVar17._0_8_;
  uVar14 = NEON_uqxtn(auVar17._0_8_,auVar17,2);
  return (int)uVar14;
}

