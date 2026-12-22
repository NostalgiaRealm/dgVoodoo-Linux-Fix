/*
 * FUN_18003cb88 at 18003cb88
 * uint __cdecl FUN_18003cb88(int * param_1, ushort param_2, ushort param_3, byte param_4, byte param_5, longlong * param_6, uint param_7)
 * Address ranges: 18003cb88-18003cf73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18003cb88(int *param_1,ushort param_2,ushort param_3,byte param_4,byte param_5,
                  longlong *param_6,uint param_7)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint extraout_w1;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int extraout_w10;
  longlong extraout_x10;
  uint uVar14;
  int extraout_w11;
  int extraout_w11_00;
  undefined4 extraout_w12;
  int extraout_w12_00;
  longlong extraout_x12;
  undefined4 extraout_w13;
  int extraout_w13_00;
  uint uVar15;
  uint uVar16;
  float fVar18;
  float fVar19;
  uint uVar17;
  
  uVar9 = 0;
  if ((param_2 & 0xff0) != 0x300) {
    uVar9 = (uint)param_2;
  }
  uVar14 = 0;
  if ((uVar9 & 0xdf0) != 0 && (uVar9 & 0xff0) != 0x100) {
    uVar14 = (uint)param_4;
  }
  uVar3 = FUN_18003c960(param_1,uVar9,(uint)param_3,0,0,0,param_5,param_6);
  uVar8 = (uint)((param_3 & 0xf0) == 0x70 || uVar14 != 0);
  uVar9 = 0xa4;
  if (param_5 != 7) {
    uVar9 = 0xff;
  }
  uVar4 = 0xe4;
  if (param_5 != 0xf) {
    uVar4 = uVar9;
  }
  uVar4 = FUN_18003c928((longlong)param_1,(uint)param_3,uVar4);
  uVar4 = uVar4 & 0xff;
  piVar5 = (int *)FUN_18003c3f8((longlong)param_1,extraout_w1,param_5);
  FUN_18003c4d8(piVar5,0,uVar3 & 0xffff,(byte)uVar4,0,0);
  uVar9 = 0;
  if ((uVar3 & 0xff0) != 0x100) {
    uVar9 = uVar3 & 0xf00;
  }
  iVar12 = param_1[0x57] + param_1[0x4f];
  uVar15 = 1;
  uVar16 = uVar3 & 0xffff;
  uVar17 = uVar3 & 0xffff;
  if ((uVar9 - 0x300 & 0xfffffdff) == 0) {
    uVar10 = 1;
LAB_18003cdbc:
    if (((uVar16 >> 0xd & 1) == 0) || (uVar10 == 0)) {
      bVar2 = uVar4 == 0xff;
      iVar12 = 5;
      if (bVar2) {
        iVar12 = 2;
      }
      iVar13 = 0x4000;
      if (bVar2) {
        iVar13 = 0x4001;
      }
      iVar11 = 0x4006;
      if (bVar2) {
        iVar11 = iVar13;
      }
      param_1[0x5f] = iVar12;
      param_1[0x60] = iVar11;
      fVar18 = FUN_18003a0c0(uVar16);
      puVar6 = (uint *)(param_1 + 0x5f);
      if (uVar14 == 0) {
        param_1[99] = (int)fVar18;
        param_1[100] = (int)fVar18;
        param_1[0x61] = (int)fVar18;
        param_1[0x62] = (int)fVar18;
        puVar7 = (uint *)0x0;
        uVar9 = ~uVar17 & 0x2000;
        iVar12 = extraout_w13_00;
      }
      else {
        fVar19 = (float)(extraout_w10 << (ulonglong)(uVar14 & 0x1f));
        param_1[0x67] = extraout_w13_00;
        param_1[0x68] = extraout_w12_00;
        puVar7 = (uint *)(param_1 + 0x67);
        param_1[99] = (int)fVar19;
        param_1[100] = (int)fVar19;
        param_1[0x61] = (int)fVar19;
        param_1[0x62] = (int)fVar19;
        fVar18 = fVar18 * fVar19;
        param_1[0x6b] = (int)fVar18;
        param_1[0x6c] = (int)fVar18;
        param_1[0x69] = (int)fVar18;
        param_1[0x6a] = (int)fVar18;
        iVar12 = 10;
        if (uVar4 == 0xff) {
          iVar12 = 4;
        }
        uVar9 = 0x2032;
      }
      uVar9 = (extraout_w11_00 + iVar12) * 0x1000000 + 0x1000000U & 0x7f000000 | uVar9;
LAB_18003cf18:
      FUN_180057740(param_6,uVar9,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),puVar6,puVar7);
      uVar15 = ~(uVar17 >> 0xd & 1) & 1;
      goto LAB_18003cf28;
    }
    bVar2 = uVar4 == 0xff;
    iVar12 = 5;
    if (bVar2) {
      iVar12 = 2;
    }
    iVar13 = 0x4000;
    if (bVar2) {
      iVar13 = 0x4001;
    }
    iVar11 = 0x4006;
    if (bVar2) {
      iVar11 = iVar13;
    }
    param_1[99] = 0x3b808081;
    param_1[100] = 0x3b808081;
    param_1[0x5f] = iVar12;
    param_1[0x60] = iVar11;
    param_1[0x61] = 0x3b808081;
    param_1[0x62] = 0x3b808081;
    fVar18 = FUN_18003a0c0(uVar16);
    *(undefined4 *)(extraout_x10 + 0x20) = extraout_w13;
    *(undefined4 *)(extraout_x10 + 0x24) = extraout_w12;
    fVar18 = fVar18 / 255.0;
    iVar13 = 10;
    if (uVar4 == 0xff) {
      iVar13 = 4;
    }
    iVar13 = extraout_w11 + iVar13;
    puVar7 = (uint *)(param_1 + 0x67);
    uVar9 = 0x2032;
    *(float *)(extraout_x10 + 0x30) = fVar18;
    *(float *)(extraout_x10 + 0x34) = fVar18;
    *(float *)(extraout_x10 + 0x28) = fVar18;
    *(float *)(extraout_x10 + 0x2c) = fVar18;
LAB_18003ce3c:
    uVar9 = iVar13 * 0x1000000 + 0x1000000U & 0x7f000000 | uVar9;
    puVar6 = (uint *)(param_1 + 0x5f);
  }
  else {
    uVar10 = (param_7 | uVar8) & 0xff;
    if (uVar9 != 0) {
      if (uVar9 != 0x100) goto LAB_18003cf28;
      goto LAB_18003cdbc;
    }
    if (((uVar16 >> 0xd & 1) != 0) && (((param_7 | uVar8) & 0xff) != 0)) {
      bVar2 = uVar4 == 0xff;
      iVar13 = 5;
      if (bVar2) {
        iVar13 = 2;
      }
      iVar11 = 0x4000;
      if (bVar2) {
        iVar11 = 0x4001;
      }
      iVar1 = 0x4006;
      if (bVar2) {
        iVar1 = iVar11;
      }
      puVar7 = (uint *)0x0;
      param_1[0x5f] = iVar13;
      param_1[0x60] = iVar1;
      iVar13 = iVar13 + iVar12;
      fVar18 = (float)(1 << (ulonglong)(uVar14 & 0x1f)) / 255.0;
      param_1[99] = (int)fVar18;
      param_1[100] = (int)fVar18;
      param_1[0x61] = (int)fVar18;
      param_1[0x62] = (int)fVar18;
      uVar9 = 0x2038;
      goto LAB_18003ce3c;
    }
    puVar7 = (uint *)0x0;
    if (uVar14 != 1) {
      if (uVar14 == 2) {
        bVar2 = uVar4 == 0xff;
        iVar13 = 5;
        if (bVar2) {
          iVar13 = 2;
        }
        iVar11 = 0x4000;
        if (bVar2) {
          iVar11 = 0x4001;
        }
        iVar1 = 0x4006;
        if (bVar2) {
          iVar1 = iVar11;
        }
        puVar6 = (uint *)(param_1 + 0x5f);
        param_1[0x5f] = iVar13;
        param_1[0x60] = iVar1;
        param_1[99] = 0x40800000;
        param_1[100] = 0x40800000;
        param_1[0x61] = 0x40800000;
        param_1[0x62] = 0x40800000;
        uVar9 = (iVar13 + iVar12) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
        goto LAB_18003ce50;
      }
      uVar9 = (iVar12 + 1U & 0x7f) << 0x18 | 0x36;
      puVar6 = (uint *)0x0;
      goto LAB_18003cf18;
    }
    puVar6 = (uint *)(param_1 + 0x57);
    uVar9 = (param_1[0x4f] + param_1[0x57] * 2) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2000;
  }
LAB_18003ce50:
  FUN_180057740(param_6,uVar9,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),puVar6,puVar7);
LAB_18003cf28:
  if ((uVar17 != param_2 && uVar17 != param_3) && ((uVar3 & 0xf0) == 0x80)) {
    FUN_180056720((longlong)param_1,param_1[(ulonglong)(uVar3 & 0xf) + 0x26]);
    *(undefined4 *)(extraout_x12 + 0x98) = 0;
  }
  return uVar15;
}

