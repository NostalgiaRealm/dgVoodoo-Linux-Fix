/*
 * FUN_18012b620 at 18012b620
 * undefined FUN_18012b620(void)
 * Address ranges: 18012b620-18012b97f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_18012b620(float *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  float fVar19;
  float fVar20;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar21;
  
  switch(param_2) {
  case 0:
    uVar3 = (ulonglong)(uint)*param_1;
    goto LAB_18012b640;
  case 1:
    uVar3 = *(ulonglong *)param_1;
LAB_18012b640:
    auVar13 = NEON_fmov(0x3f000000,4);
    auVar9._0_4_ = (float)uVar3 + auVar13._0_4_;
    auVar9._4_4_ = (float)(uVar3 >> 0x20) + auVar13._4_4_;
    auVar9._8_4_ = auVar13._8_4_ + 0.0;
    auVar9._12_4_ = auVar13._12_4_ + 1.0;
    auVar13 = NEON_fmax(auVar9,ZEXT516(0) << 8,4);
    goto LAB_18012b664;
  case 2:
    fVar6 = *param_1;
    fVar19 = param_1[1];
    fVar20 = param_1[2];
    auVar13 = ZEXT116(0) << 8;
    fVar21 = 1.0;
    goto LAB_18012b6ac;
  case 3:
    auVar13 = ZEXT116(0) << 8;
    fVar6 = *param_1;
    fVar19 = param_1[1];
    fVar20 = param_1[2];
    fVar21 = param_1[3];
    goto LAB_18012b6ac;
  case 4:
    uVar5 = (uint)*param_1 >> 7;
    fVar20 = (float)((uint)*param_1 >> 0x17 & 1 | (uVar5 & 1) << 0x10 | uVar5 & 0x1000100);
    break;
  default:
    fVar20 = *param_1;
    break;
  case 6:
    auVar4 = ZEXT116(0) << 8;
    auVar16 = ZEXT416((uint)*param_1);
    goto LAB_18012b720;
  case 7:
    auVar4 = ZEXT116(0) << 8;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = *(ulonglong *)param_1;
    goto LAB_18012b770;
  case 8:
    fVar20 = (float)((uint)*param_1 >> 7 & 0x1010101);
    break;
  case 9:
    auVar13 = NEON_fmov(0x3f000000,4);
    auVar14._0_4_ = (int)((uint6)*(ushort *)param_1 << 0x10) >> 0x10;
    auVar14._4_4_ =
         (int)((longlong)
               CONCAT26(*(undefined2 *)((longlong)param_1 + 2),(uint6)*(ushort *)param_1 << 0x10) >>
              0x30);
    auVar14._8_8_ = 0;
    auVar17 = NEON_scvtf(auVar14,4);
    auVar4 = ZEXT216(0);
    auVar15._0_8_ =
         CONCAT44((int)(auVar17._4_4_ / 32767.0 + auVar13._4_4_),
                  (int)(auVar17._0_4_ / 32767.0 + auVar13._0_4_));
    auVar15._8_4_ = (int)(auVar17._8_4_ / 32767.0 + auVar13._8_4_);
    auVar15._12_4_ = (int)(auVar17._12_4_ / 32767.0 + auVar13._12_4_);
    auVar16._0_8_ = NEON_sqxtn(auVar15._0_8_,auVar15,4);
    auVar16._8_8_ = auVar16._0_8_;
LAB_18012b720:
    auVar13 = NEON_umax(auVar16,auVar4,2);
    uVar7 = NEON_sqxtn(auVar13._0_8_,auVar13,2);
    uVar5 = (uint)uVar7;
    goto LAB_18012b72c;
  case 10:
    auVar13 = NEON_fmov(0x3f000000,4);
    auVar8._0_8_ = CONCAT26(*(undefined2 *)((longlong)param_1 + 2),(uint6)*(ushort *)param_1 << 0x10
                           );
    auVar8._8_2_ = 0;
    auVar8._10_2_ = *(undefined2 *)(param_1 + 1);
    auVar4._12_2_ = 0;
    auVar4._0_12_ = auVar8;
    auVar4._14_2_ = *(undefined2 *)((longlong)param_1 + 6);
    auVar17._0_4_ = (int)((uint6)*(ushort *)param_1 << 0x10) >> 0x10;
    auVar17._4_4_ = (int)((longlong)auVar8._0_8_ >> 0x30);
    auVar17._8_4_ = auVar8._8_4_ >> 0x10;
    auVar17._12_4_ = auVar4._12_4_ >> 0x10;
    auVar17 = NEON_scvtf(auVar17,4);
    auVar4 = ZEXT216(0);
    auVar18._0_8_ =
         CONCAT44((int)(auVar17._4_4_ / 32767.0 + auVar13._4_4_),
                  (int)(auVar17._0_4_ / 32767.0 + auVar13._0_4_));
    auVar18._8_4_ = (int)(auVar17._8_4_ / 32767.0 + auVar13._8_4_);
    auVar18._12_4_ = (int)(auVar17._12_4_ / 32767.0 + auVar13._12_4_);
    auVar13._0_8_ = NEON_sqxtn(auVar18._0_8_,auVar18,4);
    auVar13._8_8_ = auVar13._0_8_;
LAB_18012b770:
    auVar13 = NEON_umax(auVar13,auVar4,2);
    uVar7 = NEON_sqxtn(auVar13._0_8_,auVar13,2);
    fVar20 = (float)uVar7;
    break;
  case 0xb:
    uVar5 = CONCAT22((ushort)((uint)*param_1 >> 0x1f),SUB42(*param_1,0) >> 0xf);
    goto LAB_18012b72c;
  case 0xc:
    fVar20 = (float)CONCAT22((ushort)((uint)*param_1 >> 0x1f),SUB42(*param_1,0) >> 0xf);
    break;
  case 0xd:
    auVar13 = ZEXT516(0) << 8;
    fVar6 = (float)SUB42(*param_1,0);
    fVar19 = (float)(float2)((uint)*param_1 >> 0x10);
    fVar20 = (float)FLOAT_UNKNOWN;
    fVar21 = (float)FLOAT_UNKNOWN;
    goto LAB_18012b6ac;
  case 0xe:
    uVar3 = *(ulonglong *)param_1;
    auVar13 = ZEXT116(0) << 8;
    fVar6 = (float)(float2)uVar3;
    fVar19 = (float)(float2)(uVar3 >> 0x10);
    fVar20 = (float)(float2)(uVar3 >> 0x20);
    fVar21 = (float)(float2)(uVar3 >> 0x30);
LAB_18012b6ac:
    auVar4 = NEON_fmov(0x3f000000,4);
    auVar12._0_4_ = fVar6 + auVar4._0_4_;
    auVar12._4_4_ = fVar19 + auVar4._4_4_;
    auVar12._8_4_ = fVar20 + auVar4._8_4_;
    auVar12._12_4_ = fVar21 + auVar4._12_4_;
    auVar13 = NEON_fmax(auVar12,auVar13,4);
LAB_18012b664:
    auVar10._0_8_ = CONCAT44((int)auVar13._4_4_,(int)auVar13._0_4_);
    auVar10._8_4_ = (int)auVar13._8_4_;
    auVar10._12_4_ = (int)auVar13._12_4_;
    auVar11._0_8_ = NEON_sqxtn(auVar10._0_8_,auVar10,4);
    auVar11._8_8_ = auVar11._0_8_;
    uVar7 = NEON_uqxtn(auVar11._0_8_,auVar11,2);
    fVar20 = (float)uVar7;
    break;
  case 0xf:
    fVar20 = *param_1;
    uVar5 = (uint)fVar20 >> 0x14 & 0x3ff;
    if (((uint)fVar20 & 0x3ff00000) < 0xff00000) {
      uVar5 = 0xff;
    }
    uVar2 = (uint)fVar20 >> 10 & 0x3ff;
    if (((uint)fVar20 & 0xffc00) < 0x3fc00) {
      uVar2 = 0xff;
    }
    uVar1 = (uint)fVar20 & 0x3ff;
    if (uVar1 < 0xff) {
      uVar1 = 0xff;
    }
    fVar20 = (float)(uVar1 | (uVar2 | (uVar5 | 0x100) << 8) << 8);
    break;
  case 0x10:
    fVar20 = *param_1;
    uVar5 = 0;
    if (((uint)fVar20 & 0x20000000) == 0) {
      uVar5 = (uint)fVar20 >> 0x1c;
    }
    uVar2 = 0;
    if (((uint)fVar20 & 0x80000) == 0) {
      uVar2 = (uint)fVar20 >> 0x12;
    }
    uVar1 = 0;
    if (((uint)fVar20 & 0x200) == 0) {
      uVar1 = (uint)fVar20 >> 8;
    }
    uVar5 = (uVar1 | (uVar2 | uVar5 << 8) << 8) & 0x1010101;
LAB_18012b72c:
    fVar20 = (float)(uVar5 | 0x1000000);
  }
  return fVar20;
}

