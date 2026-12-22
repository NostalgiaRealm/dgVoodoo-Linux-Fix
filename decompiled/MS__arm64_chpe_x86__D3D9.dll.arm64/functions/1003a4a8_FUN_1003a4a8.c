/*
 * FUN_1003a4a8 at 1003a4a8
 * undefined FUN_1003a4a8(void)
 * Address ranges: 1003a4a8-1003a81b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003a4a8(undefined1 (*param_1) [16],undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  undefined1 auVar18 [13];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  longlong lVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined1 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 auVar32 [12];
  undefined8 in_register_00005228;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar33 [12];
  undefined1 auVar37 [16];
  undefined1 auVar39 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar34 [12];
  undefined1 auVar38 [16];
  float2 fStack_e;
  float2 fStack_c;
  
  switch(param_2) {
  case 0:
    lVar21 = 0;
    uVar23 = 0x3f80000000000000;
    goto LAB_1003a4dc;
  case 1:
    fVar25 = *(float *)(*param_1 + 4);
    goto LAB_1003a504;
  case 2:
    lVar21 = *(longlong *)*param_1;
    uVar22 = (ulonglong)*(uint *)(*param_1 + 8) | 0x3f80000000000000;
    goto LAB_1003a50c;
  case 3:
    uVar23 = SUB168(*param_1,4);
    break;
  default:
    uVar28 = *(undefined4 *)*param_1;
    uVar24 = (undefined1)((uint)uVar28 >> 0x18);
    uVar27 = (undefined4)CONCAT72((int7)(((unkuint9)0 << 0x40) >> 0x10),(ushort)uVar28 & 0xff);
    auVar12[8] = (char)((uint)uVar28 >> 0x10);
    auVar12._0_8_ =
         (longlong)
         CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),
                  (uint6)CONCAT14((char)((uint)uVar28 >> 8),uVar27));
    auVar12._9_3_ = 0;
    auVar12[0xc] = uVar24;
    auVar19._4_9_ = auVar12._4_9_;
    auVar19._0_4_ = uVar27;
    auVar20._6_2_ = 0;
    auVar20._0_6_ = auVar19._0_6_;
    auVar20._8_5_ = auVar12._8_5_;
    auVar31._0_10_ = auVar20._0_10_;
    auVar31._10_2_ = 0;
    auVar31[0xc] = uVar24;
    auVar31._13_3_ = 0;
    auVar38 = NEON_scvtf(auVar31,4);
    fVar25 = auVar38._0_4_ / 255.0;
    fVar26 = auVar38._4_4_ / 255.0;
    goto LAB_1003a814;
  case 5:
    uVar28 = *(undefined4 *)*param_1;
    uVar24 = (undefined1)((uint)uVar28 >> 0x18);
    uVar27 = (undefined4)CONCAT72((int7)(((unkuint9)0 << 0x40) >> 0x10),(ushort)uVar28 & 0xff);
    auVar10[8] = (char)((uint)uVar28 >> 0x10);
    auVar10._0_8_ =
         (longlong)
         CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),
                  (uint6)CONCAT14((char)((uint)uVar28 >> 8),uVar27));
    auVar10._9_3_ = 0;
    auVar10[0xc] = uVar24;
    auVar15._4_9_ = auVar10._4_9_;
    auVar15._0_4_ = uVar27;
    auVar16._6_2_ = 0;
    auVar16._0_6_ = auVar15._0_6_;
    auVar16._8_5_ = auVar10._8_5_;
    auVar30._0_10_ = auVar16._0_10_;
    auVar30._10_2_ = 0;
    auVar30[0xc] = uVar24;
    auVar30._13_3_ = 0;
    goto LAB_1003a574;
  case 6:
    fVar25 = (float)(int)*(short *)(*param_1 + 2);
LAB_1003a504:
    lVar21 = (ulonglong)(uint)fVar25 << 0x20;
    uVar22 = 0x3f80000000000000;
LAB_1003a50c:
    auVar36._8_8_ = uVar22;
    auVar36._0_8_ = lVar21;
    uVar23 = auVar36._4_8_;
    break;
  case 7:
    lVar21 = (ulonglong)(uint)(float)(int)*(short *)(*param_1 + 2) << 0x20;
    uVar23 = CONCAT44((float)(int)*(short *)(*param_1 + 6),(float)(int)*(short *)(*param_1 + 4));
LAB_1003a4dc:
    auVar35._8_8_ = uVar23;
    auVar35._0_8_ = lVar21;
    uVar23 = auVar35._4_8_;
    break;
  case 8:
    uVar28 = *(undefined4 *)*param_1;
    uVar24 = (undefined1)((uint)uVar28 >> 0x18);
    uVar27 = (undefined4)CONCAT72((int7)(((unkuint9)0 << 0x40) >> 0x10),(ushort)uVar28 & 0xff);
    auVar11[8] = (char)((uint)uVar28 >> 0x10);
    auVar11._0_8_ =
         (longlong)
         CONCAT36((int3)(((unkuint9)0 << 0x40) >> 0x30),
                  (uint6)CONCAT14((char)((uint)uVar28 >> 8),uVar27));
    auVar11._9_3_ = 0;
    auVar11[0xc] = uVar24;
    auVar17._4_9_ = auVar11._4_9_;
    auVar17._0_4_ = uVar27;
    auVar18._6_2_ = 0;
    auVar18._0_6_ = auVar17._0_6_;
    auVar18._8_5_ = auVar11._8_5_;
    auVar29._0_10_ = auVar18._0_10_;
    auVar29._10_2_ = 0;
    auVar29[0xc] = uVar24;
    auVar29._13_3_ = 0;
    auVar38 = NEON_scvtf(auVar29,4);
    auVar6._4_8_ = auVar38._8_8_;
    auVar6._0_4_ = auVar38._4_4_ / 255.0;
    auVar32._0_8_ = auVar6._0_8_ << 0x20;
    auVar32._8_4_ = auVar38._8_4_ / 255.0;
    uVar23 = auVar32._4_8_;
    break;
  case 9:
    sVar3 = *(short *)(*param_1 + 2);
    uVar28 = 0x46fffe00;
    uVar23 = 0x46fffe0000000000;
    goto LAB_1003a658;
  case 10:
    sVar3 = *(short *)(*param_1 + 2);
    sVar4 = *(short *)(*param_1 + 6);
    sVar5 = *(short *)(*param_1 + 4);
    uVar28 = 0x46fffe00;
    goto LAB_1003a6ac;
  case 0xb:
    sVar3 = *(short *)(*param_1 + 2);
    uVar28 = 0x477fff00;
    uVar23 = 0x477fff0000000000;
LAB_1003a658:
    auVar39._4_4_ = uVar28;
    auVar39._0_4_ = uVar28;
    auVar39._8_4_ = uVar28;
    auVar13._4_8_ = uVar23;
    auVar13._0_4_ = (float)(int)sVar3;
    uVar23 = auVar13._0_8_;
LAB_1003a664:
    auVar7._4_8_ = auVar39._4_8_;
    auVar7._0_4_ = (float)uVar23 / auVar39._0_4_;
    auVar33._0_8_ = auVar7._0_8_ << 0x20;
    auVar33._8_4_ = (float)((ulonglong)uVar23 >> 0x20) / auVar39._4_4_;
    uVar23 = auVar33._4_8_;
    break;
  case 0xc:
    sVar3 = *(short *)(*param_1 + 2);
    sVar4 = *(short *)(*param_1 + 6);
    sVar5 = *(short *)(*param_1 + 4);
    uVar28 = 0x477fff00;
LAB_1003a6ac:
    auVar39._4_4_ = uVar28;
    auVar39._0_4_ = uVar28;
    auVar39._8_4_ = uVar28;
    auVar14._8_4_ = (float)(int)sVar4;
    auVar14._4_4_ = (float)(int)sVar5;
    auVar14._0_4_ = (float)(int)sVar3;
    uVar23 = auVar14._0_8_;
    goto LAB_1003a664;
  case 0xd:
    fStack_e = (float2)((uint)*(undefined4 *)*param_1 >> 0x10);
    fStack_c = FLOAT_UNKNOWN;
    goto LAB_1003a7a8;
  case 0xe:
    fStack_e = (float2)((uint)*(undefined4 *)*param_1 >> 0x10);
    fStack_c = (float2)*(undefined4 *)(*param_1 + 4);
LAB_1003a7a8:
    auVar9._4_8_ = in_register_00005228;
    auVar9._0_4_ = (float)fStack_e;
    auVar34._0_8_ = auVar9._0_8_ << 0x20;
    auVar34._8_4_ = (float)fStack_c;
    uVar23 = auVar34._4_8_;
    break;
  case 0xf:
    uVar1 = *(uint *)*param_1;
    auVar30._0_8_ = CONCAT44(uVar1 >> 10,uVar1) & 0x3ff000003ff;
    auVar30._8_4_ = uVar1 >> 0x14 & 0x3ff;
    auVar30._12_4_ = 1;
LAB_1003a574:
    auVar38 = NEON_scvtf(auVar30,4);
    uVar23 = auVar38._4_8_;
    break;
  case 0x10:
    iVar2 = *(int *)*param_1;
    auVar8._4_8_ = in_register_00005228;
    auVar8._0_4_ = 0x43ff8000;
    auVar37._0_8_ = auVar8._0_8_ << 0x20;
    auVar37._8_4_ = 0x43ff8000;
    auVar37._12_4_ = 0x43ff8000;
    auVar39 = auVar37._4_12_;
    auVar38._0_4_ = (iVar2 << 0x16) >> 0x16;
    auVar38._4_4_ = (iVar2 << 0xc) >> 0x16;
    auVar38._8_4_ = (iVar2 << 2) >> 0x16;
    auVar38._12_4_ = 0x1ff;
    auVar38 = NEON_scvtf(auVar38,4);
    uVar23 = auVar38._4_8_;
    goto LAB_1003a664;
  }
  fVar25 = (float)((ulonglong)uVar23 >> 0x20);
  fVar26 = (float)uVar23;
LAB_1003a814:
  return CONCAT44(fVar26,fVar25);
}

