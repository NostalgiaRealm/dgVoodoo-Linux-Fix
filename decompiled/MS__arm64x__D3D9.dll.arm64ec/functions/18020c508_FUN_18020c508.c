/*
 * FUN_18020c508 at 18020c508
 * undefined FUN_18020c508(void)
 * Address ranges: 18020c508-18020c743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18020c508(int *param_1,uint *param_2,uint param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  int extraout_w15_04;
  int iVar9;
  
  uVar5 = param_3 & 0xff;
  uVar7 = uVar5;
  if (0x10000 < (param_3 & 0x30000)) {
    uVar7 = param_3 >> 0xe & 3;
  }
  uVar6 = param_3 >> 0x10 & 3;
  if (((param_3 >> 8 & 0x3f) - 6 < 2) &&
     ((*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0) &&
      (param_3 & 0x30000) == 0x10000)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = ~(param_3 >> 0x1b) & 4;
  uVar1 = param_3 & 0x10000000;
  if ((param_3 & 0x88000000) == 0) {
    if ((param_3 & 0x40000000) == 0) {
      if (uVar1 == 0) {
        uVar4 = FUN_18020c748(param_3,param_4,uVar6,uVar4,0,0);
        iVar9 = extraout_w15_04;
      }
      else {
        uVar4 = FUN_18020c810();
        iVar9 = extraout_w15_03;
      }
      *param_2 = uVar4;
      param_2[1] = uVar7;
      iVar8 = 1;
      param_2[2] = uVar5;
    }
    else {
      uVar2 = 3;
      uVar3 = 0;
      if (uVar6 < 2) {
        uVar2 = 0;
        uVar3 = 3;
      }
      if (uVar1 == 0) {
        uVar4 = FUN_18020c748(param_3,param_4,uVar6,uVar4,uVar3,uVar2);
      }
      else {
        uVar4 = FUN_18020c810();
      }
      *param_2 = uVar4;
      param_2[1] = uVar7;
      param_2[2] = uVar5;
      uVar5 = FUN_18020c810(param_5,param_6,1);
      param_2[extraout_x11_00 & 0xffffffff] = uVar5;
      param_2[uVar6 + 2] = param_5 & 0xff;
      iVar8 = 3;
      iVar9 = extraout_w15_02;
    }
  }
  else if ((param_3 & 0x40000000) == 0) {
    if (uVar1 == 0) {
      uVar4 = FUN_18020c748(param_3,param_4,uVar6,uVar4,0,0);
      iVar9 = extraout_w15_01;
    }
    else {
      uVar4 = FUN_18020c810();
      iVar9 = extraout_w15_00;
    }
    param_2[2] = uVar7;
    param_2[3] = uVar5;
    uVar5 = *(uint *)(&DAT_1802328b0 +
                     (((ulonglong)param_3 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
    *param_2 = uVar4 | 0x80000000;
    param_2[1] = uVar5;
    iVar8 = 2;
  }
  else {
    uVar2 = 3;
    uVar3 = 0;
    if (uVar6 < 2) {
      uVar2 = 0;
      uVar3 = 3;
    }
    if (uVar1 == 0) {
      uVar4 = FUN_18020c748(param_3,param_4,uVar6,uVar4,uVar3,uVar2);
    }
    else {
      uVar4 = FUN_18020c810();
    }
    param_2[2] = uVar7;
    param_2[3] = uVar5;
    uVar5 = *(uint *)(&DAT_1802328b0 +
                     (((ulonglong)param_3 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
    *param_2 = uVar4 | 0x80000000;
    param_2[1] = uVar5;
    uVar5 = FUN_18020c810(param_5,param_6,1);
    param_2[extraout_x11 & 0xffffffff] = uVar5;
    param_2[uVar6 + 3] = param_5 & 0xff;
    iVar8 = 4;
    iVar9 = extraout_w15;
  }
  if ((param_3 & 0x3f00) == 0x600) {
    param_1[4] = param_1[4] | iVar9 << (ulonglong)(param_3 & 0x1f);
  }
  else if ((param_3 & 0x3f00) == 0x700) {
    param_1[3] = iVar9 << (ulonglong)(param_3 & 0x1f) | param_1[3];
  }
  return iVar8 + uVar6;
}

