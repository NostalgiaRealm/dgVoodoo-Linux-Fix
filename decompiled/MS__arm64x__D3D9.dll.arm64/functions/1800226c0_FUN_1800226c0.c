/*
 * FUN_1800226c0 at 1800226c0
 * undefined FUN_1800226c0(void)
 * Address ranges: 1800226c0-1800229a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_1800226c0(undefined1 (*param_1) [16],undefined4 param_2)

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
  undefined1 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint3 uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 uVar30;
  undefined1 uVar31;
  
  switch(param_2) {
  case 0:
    uVar13 = (ulonglong)*(uint *)*param_1;
    goto LAB_1800226e0;
  case 1:
    fVar20 = *(float *)*param_1;
    fVar21 = *(float *)(*param_1 + 4);
    break;
  case 2:
    uVar23 = *(undefined8 *)*param_1;
    uVar13 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_180022728;
  case 3:
    auVar24 = *param_1;
    goto LAB_1800226ec;
  default:
    uVar22 = *(undefined4 *)*param_1;
    uVar14 = (undefined1)((uint)uVar22 >> 0x10);
    uVar15 = (undefined1)((uint)uVar22 >> 0x18);
    uVar18 = (uint3)CONCAT52((int5)(CONCAT16(uVar15,(uint6)CONCAT14(uVar14,(uint)CONCAT12((char)((
                                                  uint)uVar22 >> 8),(short)uVar22))) >> 0x10),
                             (short)uVar22) & 0xff00ff;
    uVar19 = CONCAT22(0,(ushort)uVar18);
    auVar10[4] = (char)(uVar18 >> 0x10);
    auVar10._0_4_ = uVar19;
    auVar10[5] = 0;
    auVar10[6] = uVar15;
    auVar10[7] = 0;
    auVar10[8] = uVar14;
    auVar10._9_3_ = 0;
    auVar10[0xc] = uVar15;
    auVar11._4_9_ = auVar10._4_9_;
    auVar11._0_4_ = uVar19;
    auVar12._6_2_ = 0;
    auVar12._0_6_ = auVar11._0_6_;
    auVar12._8_5_ = auVar10._8_5_;
    auVar29._0_10_ = auVar12._0_10_;
    auVar29._10_2_ = 0;
    auVar29[0xc] = uVar15;
    auVar29._13_3_ = 0;
    auVar17 = NEON_scvtf(auVar29,4);
    return auVar17;
  case 5:
    uVar22 = *(undefined4 *)*param_1;
    uVar14 = (undefined1)((uint)uVar22 >> 0x10);
    uVar15 = (undefined1)((uint)uVar22 >> 0x18);
    uVar18 = (uint3)CONCAT52((int5)(CONCAT16(uVar15,(uint6)CONCAT14(uVar14,(uint)CONCAT12((char)((
                                                  uint)uVar22 >> 8),(short)uVar22))) >> 0x10),
                             (short)uVar22) & 0xff00ff;
    uVar19 = CONCAT22(0,(ushort)uVar18);
    auVar4[4] = (char)(uVar18 >> 0x10);
    auVar4._0_4_ = uVar19;
    auVar4[5] = 0;
    auVar4[6] = uVar15;
    auVar4[7] = 0;
    auVar4[8] = uVar14;
    auVar4._9_3_ = 0;
    auVar4[0xc] = uVar15;
    auVar5._4_9_ = auVar4._4_9_;
    auVar5._0_4_ = uVar19;
    auVar6._6_2_ = 0;
    auVar6._0_6_ = auVar5._0_6_;
    auVar6._8_5_ = auVar4._8_5_;
    auVar27._0_10_ = auVar6._0_10_;
    auVar27._10_2_ = 0;
    auVar27[0xc] = uVar15;
    auVar27._13_3_ = 0;
    goto LAB_180022768;
  case 6:
    fVar21 = (float)(int)*(short *)(*param_1 + 2);
    fVar20 = (float)(int)*(short *)*param_1;
    break;
  case 7:
    uVar23 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    uVar13 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_180022728:
    auVar24._8_8_ = uVar13;
    auVar24._0_8_ = uVar23;
    goto LAB_1800226ec;
  case 8:
    uVar22 = *(undefined4 *)*param_1;
    uVar14 = (undefined1)((uint)uVar22 >> 0x10);
    uVar15 = (undefined1)((uint)uVar22 >> 0x18);
    uVar18 = (uint3)CONCAT52((int5)(CONCAT16(uVar15,(uint6)CONCAT14(uVar14,(uint)CONCAT12((char)((
                                                  uint)uVar22 >> 8),(short)uVar22))) >> 0x10),
                             (short)uVar22) & 0xff00ff;
    uVar19 = CONCAT22(0,(ushort)uVar18);
    auVar7[4] = (char)(uVar18 >> 0x10);
    auVar7._0_4_ = uVar19;
    auVar7[5] = 0;
    auVar7[6] = uVar15;
    auVar7[7] = 0;
    auVar7[8] = uVar14;
    auVar7._9_3_ = 0;
    auVar7[0xc] = uVar15;
    auVar8._4_9_ = auVar7._4_9_;
    auVar8._0_4_ = uVar19;
    auVar9._6_2_ = 0;
    auVar9._0_6_ = auVar8._0_6_;
    auVar9._8_5_ = auVar7._8_5_;
    auVar25._0_10_ = auVar9._0_10_;
    auVar25._10_2_ = 0;
    auVar25[0xc] = uVar15;
    auVar25._13_3_ = 0;
    auVar26 = NEON_scvtf(auVar25,4);
    goto LAB_1800226f4;
  case 9:
    sVar3 = *(short *)(*param_1 + 2);
    sVar2 = *(short *)*param_1;
    fVar21 = 32767.0;
    fVar20 = 32767.0;
    goto LAB_180022828;
  case 10:
    uVar23 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    fVar20 = (float)(int)*(short *)(*param_1 + 6);
    uVar14 = SUB41(fVar20,0);
    uVar15 = (undefined1)((uint)fVar20 >> 8);
    uVar30 = (undefined1)((uint)fVar20 >> 0x10);
    uVar31 = (undefined1)((uint)fVar20 >> 0x18);
    sVar3 = *(short *)(*param_1 + 4);
    uVar22 = 0x46fffe00;
    goto LAB_180022870;
  case 0xb:
    sVar3 = *(short *)(*param_1 + 2);
    sVar2 = *(short *)*param_1;
    fVar21 = 65535.0;
    fVar20 = 65535.0;
LAB_180022828:
    auVar24._0_4_ = (float)(int)sVar2 / fVar21;
    auVar24._4_4_ = (float)(int)sVar3 / fVar21;
    auVar24._8_4_ = 0.0 / fVar21;
    auVar24._12_4_ = fVar20 / fVar21;
    goto LAB_1800226ec;
  case 0xc:
    uVar23 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    fVar20 = (float)(int)*(short *)(*param_1 + 6);
    uVar14 = SUB41(fVar20,0);
    uVar15 = (undefined1)((uint)fVar20 >> 8);
    uVar30 = (undefined1)((uint)fVar20 >> 0x10);
    uVar31 = (undefined1)((uint)fVar20 >> 0x18);
    sVar3 = *(short *)(*param_1 + 4);
    uVar22 = 0x477fff00;
LAB_180022870:
    auVar17[0xd] = uVar15;
    auVar17[0xc] = uVar14;
    auVar17[0xe] = uVar30;
    auVar17[0xf] = uVar31;
    uVar14 = (undefined1)((uint)uVar22 >> 8);
    uVar15 = (undefined1)((uint)uVar22 >> 0x10);
    uVar30 = (undefined1)((uint)uVar22 >> 0x18);
    auVar17._8_4_ = (float)(int)sVar3;
    auVar17._0_8_ = uVar23;
LAB_180022884:
    auVar24._0_4_ = auVar17._0_4_ / (float)((uint)CONCAT12(uVar30,CONCAT11(uVar15,uVar14)) << 8);
    auVar24._4_4_ = auVar17._4_4_ / (float)((uint)CONCAT12(uVar30,CONCAT11(uVar15,uVar14)) << 8);
    auVar24._8_4_ = auVar17._8_4_ / (float)((uint)CONCAT12(uVar30,CONCAT11(uVar15,uVar14)) << 8);
    auVar24._12_4_ = auVar17._12_4_ / (float)((uint)CONCAT12(uVar30,CONCAT11(uVar15,uVar14)) << 8);
    goto LAB_1800226ec;
  case 0xd:
    uVar23 = CONCAT44(0x3c000000,*(undefined4 *)*param_1);
    goto LAB_180022960;
  case 0xe:
    uVar23 = *(undefined8 *)*param_1;
LAB_180022960:
    auVar24._0_4_ = (float)(float2)uVar23;
    auVar24._4_4_ = (float)(float2)((ulonglong)uVar23 >> 0x10);
    auVar24._8_4_ = (float)(float2)((ulonglong)uVar23 >> 0x20);
    auVar24._12_4_ = (float)(float2)((ulonglong)uVar23 >> 0x30);
    goto LAB_1800226ec;
  case 0xf:
    uVar19 = *(uint *)*param_1;
    auVar27._0_8_ = CONCAT44(uVar19 >> 10,uVar19) & 0x3ff000003ff;
    auVar27._8_4_ = uVar19 >> 0x14 & 0x3ff;
    auVar27._12_4_ = 1;
LAB_180022768:
    auVar24 = NEON_scvtf(auVar27,4);
    goto LAB_1800226ec;
  case 0x10:
    iVar1 = *(int *)*param_1;
    uVar14 = 0x80;
    uVar15 = 0xff;
    uVar30 = 0x43;
    auVar28._0_4_ = (iVar1 << 0x16) >> 0x16;
    auVar28._4_4_ = (iVar1 << 0xc) >> 0x16;
    auVar28._8_4_ = (iVar1 << 2) >> 0x16;
    auVar28._12_4_ = 0x1ff;
    auVar17 = NEON_scvtf(auVar28,4);
    goto LAB_180022884;
  }
  uVar13 = CONCAT44(fVar21,fVar20);
LAB_1800226e0:
  auVar24._8_8_ = 0x3f80000000000000;
  auVar24._0_8_ = uVar13;
LAB_1800226ec:
  auVar26._0_4_ = auVar24._0_4_ * 255.0;
  auVar26._4_4_ = auVar24._4_4_ * 255.0;
  auVar26._8_4_ = auVar24._8_4_ * 255.0;
  auVar26._12_4_ = auVar24._12_4_ * 255.0;
LAB_1800226f4:
  auVar16._4_4_ = auVar26._4_4_;
  auVar16._0_4_ = auVar26._8_4_;
  auVar16._8_4_ = auVar26._0_4_;
  auVar16._12_4_ = auVar26._12_4_;
  return auVar16;
}

