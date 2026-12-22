/*
 * FUN_18012bd30 at 18012bd30
 * undefined FUN_18012bd30(void)
 * Address ranges: 18012bd30-18012c017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1  [16] FUN_18012bd30(undefined1 (*param_1) [16],undefined4 param_2)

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
  undefined1 uVar18;
  undefined1 uVar19;
  uint3 uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  switch(param_2) {
  case 0:
    uVar13 = (ulonglong)*(uint *)*param_1;
    goto LAB_18012bd50;
  case 1:
    fVar22 = *(float *)*param_1;
    fVar23 = *(float *)(*param_1 + 4);
    break;
  case 2:
    uVar25 = *(undefined8 *)*param_1;
    uVar13 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_18012bd98;
  case 3:
    auVar26 = *param_1;
    goto LAB_18012bd5c;
  default:
    uVar24 = *(undefined4 *)*param_1;
    uVar14 = (undefined1)((uint)uVar24 >> 0x10);
    uVar15 = (undefined1)((uint)uVar24 >> 0x18);
    uVar20 = (uint3)CONCAT52((int5)(CONCAT16(uVar15,(uint6)CONCAT14(uVar14,(uint)CONCAT12((char)((
                                                  uint)uVar24 >> 8),(short)uVar24))) >> 0x10),
                             (short)uVar24) & 0xff00ff;
    uVar21 = CONCAT22(0,(ushort)uVar20);
    auVar10[4] = (char)(uVar20 >> 0x10);
    auVar10._0_4_ = uVar21;
    auVar10[5] = 0;
    auVar10[6] = uVar15;
    auVar10[7] = 0;
    auVar10[8] = uVar14;
    auVar10._9_3_ = 0;
    auVar10[0xc] = uVar15;
    auVar11._4_9_ = auVar10._4_9_;
    auVar11._0_4_ = uVar21;
    auVar12._6_2_ = 0;
    auVar12._0_6_ = auVar11._0_6_;
    auVar12._8_5_ = auVar10._8_5_;
    auVar31._0_10_ = auVar12._0_10_;
    auVar31._10_2_ = 0;
    auVar31[0xc] = uVar15;
    auVar31._13_3_ = 0;
    auVar17 = NEON_scvtf(auVar31,4);
    return auVar17;
  case 5:
    uVar24 = *(undefined4 *)*param_1;
    uVar14 = (undefined1)((uint)uVar24 >> 0x10);
    uVar15 = (undefined1)((uint)uVar24 >> 0x18);
    uVar20 = (uint3)CONCAT52((int5)(CONCAT16(uVar15,(uint6)CONCAT14(uVar14,(uint)CONCAT12((char)((
                                                  uint)uVar24 >> 8),(short)uVar24))) >> 0x10),
                             (short)uVar24) & 0xff00ff;
    uVar21 = CONCAT22(0,(ushort)uVar20);
    auVar4[4] = (char)(uVar20 >> 0x10);
    auVar4._0_4_ = uVar21;
    auVar4[5] = 0;
    auVar4[6] = uVar15;
    auVar4[7] = 0;
    auVar4[8] = uVar14;
    auVar4._9_3_ = 0;
    auVar4[0xc] = uVar15;
    auVar5._4_9_ = auVar4._4_9_;
    auVar5._0_4_ = uVar21;
    auVar6._6_2_ = 0;
    auVar6._0_6_ = auVar5._0_6_;
    auVar6._8_5_ = auVar4._8_5_;
    auVar29._0_10_ = auVar6._0_10_;
    auVar29._10_2_ = 0;
    auVar29[0xc] = uVar15;
    auVar29._13_3_ = 0;
    goto LAB_18012bdd8;
  case 6:
    fVar23 = (float)(int)*(short *)(*param_1 + 2);
    fVar22 = (float)(int)*(short *)*param_1;
    break;
  case 7:
    uVar25 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    uVar13 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_18012bd98:
    auVar26._8_8_ = uVar13;
    auVar26._0_8_ = uVar25;
    goto LAB_18012bd5c;
  case 8:
    uVar24 = *(undefined4 *)*param_1;
    uVar14 = (undefined1)((uint)uVar24 >> 0x10);
    uVar15 = (undefined1)((uint)uVar24 >> 0x18);
    uVar20 = (uint3)CONCAT52((int5)(CONCAT16(uVar15,(uint6)CONCAT14(uVar14,(uint)CONCAT12((char)((
                                                  uint)uVar24 >> 8),(short)uVar24))) >> 0x10),
                             (short)uVar24) & 0xff00ff;
    uVar21 = CONCAT22(0,(ushort)uVar20);
    auVar7[4] = (char)(uVar20 >> 0x10);
    auVar7._0_4_ = uVar21;
    auVar7[5] = 0;
    auVar7[6] = uVar15;
    auVar7[7] = 0;
    auVar7[8] = uVar14;
    auVar7._9_3_ = 0;
    auVar7[0xc] = uVar15;
    auVar8._4_9_ = auVar7._4_9_;
    auVar8._0_4_ = uVar21;
    auVar9._6_2_ = 0;
    auVar9._0_6_ = auVar8._0_6_;
    auVar9._8_5_ = auVar7._8_5_;
    auVar27._0_10_ = auVar9._0_10_;
    auVar27._10_2_ = 0;
    auVar27[0xc] = uVar15;
    auVar27._13_3_ = 0;
    auVar28 = NEON_scvtf(auVar27,4);
    goto LAB_18012bd64;
  case 9:
    sVar3 = *(short *)(*param_1 + 2);
    sVar2 = *(short *)*param_1;
    fVar23 = 32767.0;
    fVar22 = 32767.0;
    goto LAB_18012be98;
  case 10:
    uVar25 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    fVar22 = (float)(int)*(short *)(*param_1 + 6);
    uVar14 = SUB41(fVar22,0);
    uVar15 = (undefined1)((uint)fVar22 >> 8);
    uVar18 = (undefined1)((uint)fVar22 >> 0x10);
    uVar19 = (undefined1)((uint)fVar22 >> 0x18);
    sVar3 = *(short *)(*param_1 + 4);
    uVar24 = 0x46fffe00;
    goto LAB_18012bee0;
  case 0xb:
    sVar3 = *(short *)(*param_1 + 2);
    sVar2 = *(short *)*param_1;
    fVar23 = 65535.0;
    fVar22 = 65535.0;
LAB_18012be98:
    auVar26._0_4_ = (float)(int)sVar2 / fVar23;
    auVar26._4_4_ = (float)(int)sVar3 / fVar23;
    auVar26._8_4_ = 0.0 / fVar23;
    auVar26._12_4_ = fVar22 / fVar23;
    goto LAB_18012bd5c;
  case 0xc:
    uVar25 = CONCAT44((float)(int)*(short *)(*param_1 + 2),(float)(int)*(short *)*param_1);
    fVar22 = (float)(int)*(short *)(*param_1 + 6);
    uVar14 = SUB41(fVar22,0);
    uVar15 = (undefined1)((uint)fVar22 >> 8);
    uVar18 = (undefined1)((uint)fVar22 >> 0x10);
    uVar19 = (undefined1)((uint)fVar22 >> 0x18);
    sVar3 = *(short *)(*param_1 + 4);
    uVar24 = 0x477fff00;
LAB_18012bee0:
    auVar17[0xd] = uVar15;
    auVar17[0xc] = uVar14;
    auVar17[0xe] = uVar18;
    auVar17[0xf] = uVar19;
    uVar14 = (undefined1)((uint)uVar24 >> 8);
    uVar15 = (undefined1)((uint)uVar24 >> 0x10);
    uVar18 = (undefined1)((uint)uVar24 >> 0x18);
    auVar17._8_4_ = (float)(int)sVar3;
    auVar17._0_8_ = uVar25;
LAB_18012bef4:
    auVar26._0_4_ = auVar17._0_4_ / (float)((uint)CONCAT12(uVar18,CONCAT11(uVar15,uVar14)) << 8);
    auVar26._4_4_ = auVar17._4_4_ / (float)((uint)CONCAT12(uVar18,CONCAT11(uVar15,uVar14)) << 8);
    auVar26._8_4_ = auVar17._8_4_ / (float)((uint)CONCAT12(uVar18,CONCAT11(uVar15,uVar14)) << 8);
    auVar26._12_4_ = auVar17._12_4_ / (float)((uint)CONCAT12(uVar18,CONCAT11(uVar15,uVar14)) << 8);
    goto LAB_18012bd5c;
  case 0xd:
    uVar25 = CONCAT44(0x3c000000,*(undefined4 *)*param_1);
    goto LAB_18012bfd0;
  case 0xe:
    uVar25 = *(undefined8 *)*param_1;
LAB_18012bfd0:
    auVar26._0_4_ = (float)(float2)uVar25;
    auVar26._4_4_ = (float)(float2)((ulonglong)uVar25 >> 0x10);
    auVar26._8_4_ = (float)(float2)((ulonglong)uVar25 >> 0x20);
    auVar26._12_4_ = (float)(float2)((ulonglong)uVar25 >> 0x30);
    goto LAB_18012bd5c;
  case 0xf:
    uVar21 = *(uint *)*param_1;
    auVar29._0_8_ = CONCAT44(uVar21 >> 10,uVar21) & 0x3ff000003ff;
    auVar29._8_4_ = uVar21 >> 0x14 & 0x3ff;
    auVar29._12_4_ = 1;
LAB_18012bdd8:
    auVar26 = NEON_scvtf(auVar29,4);
    goto LAB_18012bd5c;
  case 0x10:
    iVar1 = *(int *)*param_1;
    uVar14 = 0x80;
    uVar15 = 0xff;
    uVar18 = 0x43;
    auVar30._0_4_ = (iVar1 << 0x16) >> 0x16;
    auVar30._4_4_ = (iVar1 << 0xc) >> 0x16;
    auVar30._8_4_ = (iVar1 << 2) >> 0x16;
    auVar30._12_4_ = 0x1ff;
    auVar17 = NEON_scvtf(auVar30,4);
    goto LAB_18012bef4;
  }
  uVar13 = CONCAT44(fVar23,fVar22);
LAB_18012bd50:
  auVar26._8_8_ = 0x3f80000000000000;
  auVar26._0_8_ = uVar13;
LAB_18012bd5c:
  auVar28._0_4_ = auVar26._0_4_ * 255.0;
  auVar28._4_4_ = auVar26._4_4_ * 255.0;
  auVar28._8_4_ = auVar26._8_4_ * 255.0;
  auVar28._12_4_ = auVar26._12_4_ * 255.0;
LAB_18012bd64:
  auVar16._4_4_ = auVar28._4_4_;
  auVar16._0_4_ = auVar28._8_4_;
  auVar16._8_4_ = auVar28._0_4_;
  auVar16._12_4_ = auVar28._12_4_;
  return auVar16;
}

