/*
 * FUN_10045f40 at 10045f40
 * undefined FUN_10045f40(void)
 * Address ranges: 10045f40-10046417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10045f40(int param_1,ushort param_2,ushort param_3,byte param_4,char param_5,
                 undefined4 param_6,byte param_7)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int *piVar11;
  undefined4 uVar12;
  byte bVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 extraout_w9;
  int extraout_w9_00;
  int extraout_w10;
  int extraout_w10_00;
  uint uVar18;
  int extraout_w11;
  int extraout_w11_00;
  float *extraout_w12;
  float *extraout_w13;
  float *extraout_w14;
  float *extraout_w15;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  
  uVar3 = 0;
  if ((param_2 & 0xff0) != 0x300) {
    uVar3 = param_2;
  }
  uVar18 = 0;
  if ((uVar3 & 0xdf0) != 0 && (uVar3 & 0xff0) != 0x100) {
    uVar18 = (uint)param_4;
  }
  uVar7 = FUN_10045cc8(param_1,uVar3,param_3,0,0,0,param_5,param_6);
  bVar5 = (param_3 & 0xf0) == 0x70 || uVar18 != 0;
  uVar14 = 0xa4;
  if (param_5 != '\a') {
    uVar14 = 0xff;
  }
  uVar16 = 0xe4;
  if (param_5 != '\x0f') {
    uVar16 = uVar14;
  }
  cVar6 = FUN_10045c40(param_1,param_3,uVar16);
  FUN_100453f0(param_1,param_3,param_5);
  FUN_10045570(param_1,0,(short)uVar7,cVar6,0,0);
  piVar1 = (int *)(param_1 + 0x154);
  uVar9 = ZEXT48(piVar1);
  piVar2 = (int *)(param_1 + 0x134);
  uVar8 = ZEXT48(piVar2);
  uVar4 = 0;
  if ((uVar7 & 0xff0) != 0x100) {
    uVar4 = uVar7 & 0xf00;
  }
  iVar17 = *piVar1 + *piVar2;
  uVar19 = 1;
  uVar20 = uVar7 & 0xffff;
  uVar7 = uVar7 & 0xffff;
  if ((uVar4 - 0x300 & 0xfffffdff) == 0) {
    bVar13 = 1;
LAB_100461e4:
    if (((uVar20 >> 0xd & 1) == 0) || (bVar13 == 0)) {
      bVar5 = cVar6 == -1;
      uVar14 = 5;
      if (bVar5) {
        uVar14 = 2;
      }
      uVar16 = 0x4000;
      if (bVar5) {
        uVar16 = 0x4001;
      }
      uVar12 = 0x4006;
      if (bVar5) {
        uVar12 = uVar16;
      }
      uVar10 = ZEXT48((undefined4 *)(param_1 + 0x174U));
      *(undefined4 *)(param_1 + 0x174U) = uVar14;
      *(undefined4 *)(param_1 + 0x178) = uVar12;
      fVar21 = (float)FUN_10042a18(uVar20);
      if (uVar18 == 0) {
        *extraout_w15 = fVar21;
        *extraout_w14 = fVar21;
        *extraout_w13 = fVar21;
        piVar11 = (int *)0x0;
        *extraout_w12 = fVar21;
        uVar18 = ~uVar7 & 0x2000;
        iVar17 = extraout_w9_00;
      }
      else {
        fVar22 = (float)(extraout_w10_00 << (ulonglong)(uVar18 & 0x1f));
        piVar11 = (int *)(param_1 + 0x194);
        *extraout_w15 = fVar22;
        *extraout_w14 = fVar22;
        *extraout_w13 = fVar22;
        *extraout_w12 = fVar22;
        fVar21 = fVar21 * fVar22;
        *(undefined4 *)(param_1 + 0x198) = uVar12;
        *piVar11 = extraout_w9_00;
        *(float *)(param_1 + 0x1a8) = fVar21;
        *(float *)(param_1 + 0x1a4) = fVar21;
        *(float *)(param_1 + 0x1a0) = fVar21;
        *(float *)(param_1 + 0x19c) = fVar21;
        iVar17 = 10;
        if (cVar6 == -1) {
          iVar17 = 4;
        }
        uVar18 = 0x2032;
      }
      uVar8 = uVar8 & 0xffffffff;
      uVar9 = uVar9 & 0xffffffff;
      uVar10 = uVar10 & 0xffffffff;
      uVar18 = (iVar17 + extraout_w11_00) * 0x1000000 + 0x1000000U & 0x7f000000 | uVar18;
LAB_100463cc:
      FUN_1007b4b0(param_6,uVar18,uVar8,uVar9,uVar10,piVar11);
      uVar19 = ~(uVar7 >> 0xd) & 1;
      goto LAB_100463e0;
    }
    bVar5 = cVar6 == -1;
    uVar14 = 5;
    if (bVar5) {
      uVar14 = 2;
    }
    uVar16 = 0x4000;
    if (bVar5) {
      uVar16 = 0x4001;
    }
    uVar12 = 0x4006;
    if (bVar5) {
      uVar12 = uVar16;
    }
    uVar10 = ZEXT48((undefined4 *)(param_1 + 0x174U));
    *(undefined4 *)(param_1 + 0x178) = uVar12;
    *(undefined4 *)(param_1 + 0x174U) = uVar14;
    *(undefined4 *)(param_1 + 0x188) = 0x3b808081;
    *(undefined4 *)(param_1 + 0x184) = 0x3b808081;
    *(undefined4 *)(param_1 + 0x180) = 0x3b808081;
    *(undefined4 *)(param_1 + 0x17c) = 0x3b808081;
    fVar21 = (float)FUN_10042a18(uVar20);
    *(undefined4 *)(param_1 + 0x198) = extraout_w9;
    fVar21 = fVar21 / 255.0;
    piVar11 = (int *)(param_1 + 0x194);
    *piVar11 = extraout_w10;
    *(float *)(param_1 + 0x1a8) = fVar21;
    *(float *)(param_1 + 0x1a4) = fVar21;
    *(float *)(param_1 + 0x1a0) = fVar21;
    *(float *)(param_1 + 0x19c) = fVar21;
    iVar17 = 10;
    if (cVar6 == -1) {
      iVar17 = 4;
    }
    iVar17 = iVar17 + extraout_w11;
    uVar18 = 0x2032;
LAB_100462a8:
    uVar18 = iVar17 * 0x1000000 + 0x1000000U & 0x7f000000 | uVar18;
    uVar10 = uVar10 & 0xffffffff;
    uVar8 = uVar8 & 0xffffffff;
LAB_100462b8:
    uVar9 = uVar9 & 0xffffffff;
  }
  else {
    bVar13 = param_7 | bVar5;
    if (uVar4 != 0) {
      if (uVar4 != 0x100) goto LAB_100463e0;
      goto LAB_100461e4;
    }
    if (((uVar20 >> 0xd & 1) != 0) && (param_7 != 0 || bVar5)) {
      bVar5 = cVar6 == -1;
      iVar15 = 5;
      if (bVar5) {
        iVar15 = 2;
      }
      uVar14 = 0x4000;
      if (bVar5) {
        uVar14 = 0x4001;
      }
      uVar16 = 0x4006;
      if (bVar5) {
        uVar16 = uVar14;
      }
      uVar10 = ZEXT48((int *)(param_1 + 0x174U));
      *(undefined4 *)(param_1 + 0x178) = uVar16;
      fVar21 = (float)(1 << (ulonglong)(uVar18 & 0x1f)) / 255.0;
      iVar17 = iVar15 + iVar17;
      *(int *)(param_1 + 0x174U) = iVar15;
      piVar11 = (int *)0x0;
      *(float *)(param_1 + 0x188) = fVar21;
      *(float *)(param_1 + 0x184) = fVar21;
      *(float *)(param_1 + 0x180) = fVar21;
      *(float *)(param_1 + 0x17c) = fVar21;
      uVar18 = 0x2038;
      goto LAB_100462a8;
    }
    piVar11 = (int *)0x0;
    uVar8 = ZEXT48(piVar2);
    if (uVar18 == 1) {
      uVar10 = ZEXT48(piVar1);
      uVar18 = (*piVar2 + *piVar1 * 2) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2000;
      goto LAB_100462b8;
    }
    uVar9 = ZEXT48(piVar1);
    if (uVar18 != 2) {
      uVar10 = 0;
      uVar18 = iVar17 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x36;
      goto LAB_100463cc;
    }
    bVar5 = cVar6 == -1;
    iVar15 = 5;
    if (bVar5) {
      iVar15 = 2;
    }
    uVar14 = 0x4000;
    if (bVar5) {
      uVar14 = 0x4001;
    }
    uVar16 = 0x4006;
    if (bVar5) {
      uVar16 = uVar14;
    }
    *(undefined4 *)(param_1 + 0x178) = uVar16;
    *(int *)(param_1 + 0x174U) = iVar15;
    *(undefined4 *)(param_1 + 0x188) = 0x40800000;
    uVar10 = ZEXT48((int *)(param_1 + 0x174U));
    *(undefined4 *)(param_1 + 0x184) = 0x40800000;
    *(undefined4 *)(param_1 + 0x180) = 0x40800000;
    *(undefined4 *)(param_1 + 0x17c) = 0x40800000;
    uVar18 = (iVar15 + iVar17) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
  }
  FUN_1007b4b0(param_6,uVar18,uVar8,uVar9,uVar10,piVar11);
LAB_100463e0:
  if (uVar7 != param_2 && uVar7 != param_3) {
    FUN_10045c00(param_1,uVar7);
  }
  return uVar19;
}

