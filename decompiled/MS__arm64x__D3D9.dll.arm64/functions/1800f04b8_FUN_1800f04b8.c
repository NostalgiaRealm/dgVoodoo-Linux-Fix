/*
 * FUN_1800f04b8 at 1800f04b8
 * undefined FUN_1800f04b8(void)
 * Address ranges: 1800f04b8-1800f06eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800f04b8(int *param_1,uint *param_2,uint param_3,undefined4 param_4,uint param_5,
                 ulonglong param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  int extraout_w13;
  int extraout_w13_00;
  int extraout_w13_01;
  int extraout_w13_02;
  int extraout_w13_03;
  int extraout_w13_04;
  int iVar8;
  uint extraout_w14;
  uint extraout_w14_00;
  uint extraout_w14_01;
  uint extraout_w14_02;
  uint extraout_w14_03;
  uint extraout_w14_04;
  uint extraout_w14_05;
  uint extraout_w14_06;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  int extraout_w15_04;
  int iVar9;
  
  uVar6 = param_3 & 0xff;
  param_6 = param_6 & 0xffffffff;
  uVar5 = param_3 >> 0x10 & 3;
  if (((param_3 >> 8 & 0x3f) - 6 < 2) &&
     ((*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0) &&
      (param_3 & 0x30000) == 0x10000)) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = ~(param_3 >> 0x1b) & 4;
  uVar1 = param_3 & 0x10000000;
  if ((param_3 & 0x88000000) == 0) {
    if ((param_3 & 0x40000000) == 0) {
      if (uVar1 == 0) {
        uVar4 = FUN_1800f06f0(param_3,param_4,uVar5,uVar4,0,0,param_6);
        uVar5 = extraout_w14_06;
        iVar9 = extraout_w15_04;
        iVar8 = extraout_w13_04;
      }
      else {
        uVar4 = func_0x00018020c810();
        uVar5 = extraout_w14_05;
        iVar9 = extraout_w15_03;
        iVar8 = extraout_w13_03;
      }
      *param_2 = uVar4;
      param_2[1] = uVar5;
      iVar7 = 1;
      param_2[2] = uVar6;
    }
    else {
      uVar2 = 3;
      uVar3 = 0;
      if (uVar5 < 2) {
        uVar2 = 0;
        uVar3 = 3;
      }
      if (uVar1 == 0) {
        uVar4 = FUN_1800f06f0(param_3,param_4,uVar5,uVar4,uVar3,uVar2,param_6);
        uVar5 = extraout_w14_04;
      }
      else {
        uVar4 = func_0x00018020c810();
        uVar5 = extraout_w14_03;
      }
      *param_2 = uVar4;
      param_2[1] = uVar5;
      param_2[2] = uVar6;
      uVar5 = func_0x00018020c810(param_5,param_6 & 0xffffffff,1);
      param_2[extraout_x11_00 & 0xffffffff] = uVar5;
      param_2[extraout_w15_02 + 2] = param_5 & 0xff;
      iVar7 = 3;
      iVar9 = extraout_w15_02;
      iVar8 = extraout_w13_02;
    }
  }
  else if ((param_3 & 0x40000000) == 0) {
    if (uVar1 == 0) {
      uVar4 = FUN_1800f06f0(param_3,param_4,uVar5,uVar4,0,0);
      uVar5 = extraout_w14_02;
      iVar9 = extraout_w15_01;
      iVar8 = extraout_w13_01;
    }
    else {
      uVar4 = func_0x00018020c810();
      uVar5 = extraout_w14_01;
      iVar9 = extraout_w15_00;
      iVar8 = extraout_w13_00;
    }
    param_2[2] = uVar5;
    param_2[3] = uVar6;
    uVar5 = *(uint *)(&DAT_1802328b0 +
                     (((ulonglong)param_3 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
    *param_2 = uVar4 | 0x80000000;
    param_2[1] = uVar5;
    iVar7 = 2;
  }
  else {
    uVar2 = 3;
    uVar3 = 0;
    if (uVar5 < 2) {
      uVar2 = 0;
      uVar3 = 3;
    }
    if (uVar1 == 0) {
      uVar4 = FUN_1800f06f0(param_3,param_4,uVar5,uVar4,uVar3,uVar2);
      uVar5 = extraout_w14_00;
    }
    else {
      uVar4 = func_0x00018020c810();
      uVar5 = extraout_w14;
    }
    param_2[2] = uVar5;
    param_2[3] = uVar6;
    uVar5 = *(uint *)(&DAT_1802328b0 +
                     (((ulonglong)param_3 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
    *param_2 = uVar4 | 0x80000000;
    param_2[1] = uVar5;
    uVar5 = func_0x00018020c810(param_5,param_6 & 0xffffffff,1);
    param_2[extraout_x11 & 0xffffffff] = uVar5;
    param_2[extraout_w15 + 3] = param_5 & 0xff;
    iVar7 = 4;
    iVar9 = extraout_w15;
    iVar8 = extraout_w13;
  }
  if ((param_3 & 0x3f00) == 0x600) {
    param_1[4] = param_1[4] | iVar8 << (ulonglong)(uVar6 & 0x1f);
  }
  else if ((param_3 & 0x3f00) == 0x700) {
    param_1[3] = iVar8 << (ulonglong)(uVar6 & 0x1f) | param_1[3];
  }
  return iVar7 + iVar9;
}

