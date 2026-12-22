/*
 * FUN_180021fb0 at 180021fb0
 * undefined FUN_180021fb0(void)
 * Address ranges: 180021fb0-18002230f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_180021fb0(float *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  float fVar15;
  float fVar16;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulonglong uVar21;
  
  switch(param_2) {
  case 0:
    uVar21 = (ulonglong)(uint)*param_1;
    goto LAB_180021fd0;
  case 1:
    uVar21 = *(ulonglong *)param_1;
LAB_180021fd0:
    auVar11 = NEON_fmov(0x3f000000,4);
    auVar7._0_4_ = (float)uVar21 + auVar11._0_4_;
    auVar7._4_4_ = (float)(uVar21 >> 0x20) + auVar11._4_4_;
    auVar7._8_4_ = auVar11._8_4_ + 0.0;
    auVar7._12_4_ = auVar11._12_4_ + 1.0;
    auVar11 = NEON_fmax(auVar7,ZEXT516(0) << 8,4);
    goto LAB_180021ff4;
  case 2:
    fVar4 = *param_1;
    fVar15 = param_1[1];
    fVar16 = param_1[2];
    auVar11 = ZEXT116(0) << 8;
    fVar17 = 1.0;
    goto LAB_18002203c;
  case 3:
    auVar11 = ZEXT116(0) << 8;
    fVar4 = *param_1;
    fVar15 = param_1[1];
    fVar16 = param_1[2];
    fVar17 = param_1[3];
    goto LAB_18002203c;
  case 4:
    uVar3 = (uint)*param_1 >> 7;
    fVar16 = (float)((uint)*param_1 >> 0x17 & 1 | (uVar3 & 1) << 0x10 | uVar3 & 0x1000100);
    break;
  default:
    fVar16 = *param_1;
    break;
  case 6:
    auVar18 = ZEXT116(0) << 8;
    auVar20 = ZEXT416((uint)*param_1);
    goto LAB_1800220b0;
  case 7:
    auVar18 = ZEXT116(0) << 8;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = *(ulonglong *)param_1;
    goto LAB_180022100;
  case 8:
    fVar16 = (float)((uint)*param_1 >> 7 & 0x1010101);
    break;
  case 9:
    auVar19 = NEON_fmov(0x3f000000,4);
    auVar12._0_4_ = (int)((uint6)*(ushort *)param_1 << 0x10) >> 0x10;
    auVar12._4_4_ =
         (int)((longlong)
               CONCAT26(*(undefined2 *)((longlong)param_1 + 2),(uint6)*(ushort *)param_1 << 0x10) >>
              0x30);
    auVar12._8_8_ = 0;
    auVar11 = NEON_scvtf(auVar12,4);
    auVar18 = ZEXT216(0);
    auVar13._0_8_ =
         CONCAT44((int)(auVar11._4_4_ / 32767.0 + auVar19._4_4_),
                  (int)(auVar11._0_4_ / 32767.0 + auVar19._0_4_));
    auVar13._8_4_ = (int)(auVar11._8_4_ / 32767.0 + auVar19._8_4_);
    auVar13._12_4_ = (int)(auVar11._12_4_ / 32767.0 + auVar19._12_4_);
    auVar20._0_8_ = NEON_sqxtn(auVar13._0_8_,auVar13,4);
    auVar20._8_8_ = auVar20._0_8_;
LAB_1800220b0:
    auVar11 = NEON_umax(auVar20,auVar18,2);
    uVar5 = NEON_sqxtn(auVar11._0_8_,auVar11,2);
    uVar3 = (uint)uVar5;
    goto LAB_1800220bc;
  case 10:
    auVar20 = NEON_fmov(0x3f000000,4);
    auVar6._0_8_ = CONCAT26(*(undefined2 *)((longlong)param_1 + 2),(uint6)*(ushort *)param_1 << 0x10
                           );
    auVar6._8_2_ = 0;
    auVar6._10_2_ = *(undefined2 *)(param_1 + 1);
    auVar18._12_2_ = 0;
    auVar18._0_12_ = auVar6;
    auVar18._14_2_ = *(undefined2 *)((longlong)param_1 + 6);
    auVar19._0_4_ = (int)((uint6)*(ushort *)param_1 << 0x10) >> 0x10;
    auVar19._4_4_ = (int)((longlong)auVar6._0_8_ >> 0x30);
    auVar19._8_4_ = auVar6._8_4_ >> 0x10;
    auVar19._12_4_ = auVar18._12_4_ >> 0x10;
    auVar11 = NEON_scvtf(auVar19,4);
    auVar18 = ZEXT216(0);
    auVar14._0_8_ =
         CONCAT44((int)(auVar11._4_4_ / 32767.0 + auVar20._4_4_),
                  (int)(auVar11._0_4_ / 32767.0 + auVar20._0_4_));
    auVar14._8_4_ = (int)(auVar11._8_4_ / 32767.0 + auVar20._8_4_);
    auVar14._12_4_ = (int)(auVar11._12_4_ / 32767.0 + auVar20._12_4_);
    auVar11._0_8_ = NEON_sqxtn(auVar14._0_8_,auVar14,4);
    auVar11._8_8_ = auVar11._0_8_;
LAB_180022100:
    auVar11 = NEON_umax(auVar11,auVar18,2);
    uVar5 = NEON_sqxtn(auVar11._0_8_,auVar11,2);
    fVar16 = (float)uVar5;
    break;
  case 0xb:
    uVar3 = CONCAT22((ushort)((uint)*param_1 >> 0x1f),SUB42(*param_1,0) >> 0xf);
    goto LAB_1800220bc;
  case 0xc:
    fVar16 = (float)CONCAT22((ushort)((uint)*param_1 >> 0x1f),SUB42(*param_1,0) >> 0xf);
    break;
  case 0xd:
    auVar11 = ZEXT516(0) << 8;
    fVar4 = (float)SUB42(*param_1,0);
    fVar15 = (float)(float2)((uint)*param_1 >> 0x10);
    fVar16 = (float)FLOAT_UNKNOWN;
    fVar17 = (float)FLOAT_UNKNOWN;
    goto LAB_18002203c;
  case 0xe:
    uVar21 = *(ulonglong *)param_1;
    auVar11 = ZEXT116(0) << 8;
    fVar4 = (float)(float2)uVar21;
    fVar15 = (float)(float2)(uVar21 >> 0x10);
    fVar16 = (float)(float2)(uVar21 >> 0x20);
    fVar17 = (float)(float2)(uVar21 >> 0x30);
LAB_18002203c:
    auVar18 = NEON_fmov(0x3f000000,4);
    auVar10._0_4_ = fVar4 + auVar18._0_4_;
    auVar10._4_4_ = fVar15 + auVar18._4_4_;
    auVar10._8_4_ = fVar16 + auVar18._8_4_;
    auVar10._12_4_ = fVar17 + auVar18._12_4_;
    auVar11 = NEON_fmax(auVar10,auVar11,4);
LAB_180021ff4:
    auVar8._0_8_ = CONCAT44((int)auVar11._4_4_,(int)auVar11._0_4_);
    auVar8._8_4_ = (int)auVar11._8_4_;
    auVar8._12_4_ = (int)auVar11._12_4_;
    auVar9._0_8_ = NEON_sqxtn(auVar8._0_8_,auVar8,4);
    auVar9._8_8_ = auVar9._0_8_;
    uVar5 = NEON_uqxtn(auVar9._0_8_,auVar9,2);
    fVar16 = (float)uVar5;
    break;
  case 0xf:
    fVar16 = *param_1;
    uVar3 = (uint)fVar16 >> 0x14 & 0x3ff;
    if (((uint)fVar16 & 0x3ff00000) < 0xff00000) {
      uVar3 = 0xff;
    }
    uVar2 = (uint)fVar16 >> 10 & 0x3ff;
    if (((uint)fVar16 & 0xffc00) < 0x3fc00) {
      uVar2 = 0xff;
    }
    uVar1 = (uint)fVar16 & 0x3ff;
    if (uVar1 < 0xff) {
      uVar1 = 0xff;
    }
    fVar16 = (float)(uVar1 | (uVar2 | (uVar3 | 0x100) << 8) << 8);
    break;
  case 0x10:
    fVar16 = *param_1;
    uVar3 = 0;
    if (((uint)fVar16 & 0x20000000) == 0) {
      uVar3 = (uint)fVar16 >> 0x1c;
    }
    uVar2 = 0;
    if (((uint)fVar16 & 0x80000) == 0) {
      uVar2 = (uint)fVar16 >> 0x12;
    }
    uVar1 = 0;
    if (((uint)fVar16 & 0x200) == 0) {
      uVar1 = (uint)fVar16 >> 8;
    }
    uVar3 = (uVar1 | (uVar2 | uVar3 << 8) << 8) & 0x1010101;
LAB_1800220bc:
    fVar16 = (float)(uVar3 | 0x1000000);
  }
  return fVar16;
}

