/*
 * FUN_1008f9d0 at 1008f9d0
 * undefined FUN_1008f9d0(void)
 * Address ranges: 1008f9d0-1008fc8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1008f9d0(int *param_1,uint *param_2,uint param_3,undefined1 param_4,uint param_5,
                byte param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *extraout_w11;
  undefined4 *extraout_w11_00;
  int extraout_w13;
  int extraout_w13_00;
  int extraout_w13_01;
  int extraout_w13_02;
  int extraout_w13_03;
  int extraout_w13_04;
  int iVar9;
  uint extraout_w14;
  uint extraout_w14_00;
  uint extraout_w14_01;
  uint extraout_w14_02;
  uint extraout_w14_03;
  uint extraout_w14_04;
  uint extraout_w14_05;
  uint extraout_w14_06;
  uint uVar10;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  int extraout_w15_04;
  int iVar11;
  
  uVar6 = param_3 & 0xff;
  uVar5 = (ulonglong)param_6;
  uVar10 = param_3 >> 0x10 & 3;
  if (((param_3 >> 8 & 0x3f) - 6 < 2) &&
     ((*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0) &&
      (param_3 & 0x30000) == 0x10000)) {
    uVar10 = uVar10 + 1;
  }
  uVar3 = ~(param_3 >> 0x1b) & 4;
  uVar1 = param_3 & 0x10000000;
  if ((param_3 & 0x88000000) == 0) {
    if ((param_3 & 0x40000000) == 0) {
      if (uVar1 == 0) {
        uVar3 = FUN_1008fc90(param_3,param_4,uVar10,uVar3,0,0,uVar5);
        uVar10 = extraout_w14_06;
        iVar11 = extraout_w15_04;
        iVar9 = extraout_w13_04;
      }
      else {
        uVar3 = FUN_1008fd58();
        uVar10 = extraout_w14_05;
        iVar11 = extraout_w15_03;
        iVar9 = extraout_w13_03;
      }
      param_2[1] = uVar10;
      param_2[2] = uVar6;
      iVar7 = 1;
      *param_2 = uVar3;
    }
    else {
      uVar4 = 3;
      uVar2 = 0;
      if (uVar10 < 2) {
        uVar4 = 0;
        uVar2 = 3;
      }
      if (uVar1 == 0) {
        uVar3 = FUN_1008fc90(param_3,param_4,uVar10,uVar3,uVar2,uVar4,uVar5);
        uVar10 = extraout_w14_04;
      }
      else {
        uVar3 = FUN_1008fd58();
        uVar10 = extraout_w14_03;
      }
      param_2[1] = uVar10;
      param_2[2] = uVar6;
      *param_2 = uVar3;
      uVar4 = FUN_1008fd58(param_5,uVar5 & 0xffffffff,1);
      *extraout_w11_00 = uVar4;
      extraout_w11_00[1] = param_5 & 0xff;
      iVar7 = 3;
      iVar11 = extraout_w15_02;
      iVar9 = extraout_w13_02;
    }
  }
  else if ((param_3 & 0x40000000) == 0) {
    if (uVar1 == 0) {
      uVar3 = FUN_1008fc90(param_3,param_4,uVar10,uVar3,0,0);
      uVar10 = extraout_w14_02;
      iVar11 = extraout_w15_01;
      iVar9 = extraout_w13_01;
    }
    else {
      uVar3 = FUN_1008fd58();
      uVar10 = extraout_w14_01;
      iVar11 = extraout_w15_00;
      iVar9 = extraout_w13_00;
    }
    *param_2 = uVar3 | 0x80000000;
    param_2[1] = *(uint *)(&DAT_100c42c0 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
    param_2[2] = uVar10;
    param_2[3] = uVar6;
    iVar7 = 2;
  }
  else {
    uVar4 = 3;
    uVar2 = 0;
    if (uVar10 < 2) {
      uVar4 = 0;
      uVar2 = 3;
    }
    if (uVar1 == 0) {
      uVar3 = FUN_1008fc90(param_3,param_4,uVar10,uVar3,uVar2,uVar4);
      uVar10 = extraout_w14_00;
    }
    else {
      uVar3 = FUN_1008fd58();
      uVar10 = extraout_w14;
    }
    *param_2 = uVar3 | 0x80000000;
    param_2[1] = *(uint *)(&DAT_100c42c0 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
    param_2[2] = uVar10;
    param_2[3] = uVar6;
    uVar4 = FUN_1008fd58(param_5,uVar5 & 0xffffffff,1);
    *extraout_w11 = uVar4;
    extraout_w11[1] = param_5 & 0xff;
    iVar7 = 4;
    iVar11 = extraout_w15;
    iVar9 = extraout_w13;
  }
  if ((param_3 & 0x3f00) == 0x600) {
    puVar8 = (uint *)(param_1 + 4);
    uVar10 = *puVar8 | iVar9 << (ulonglong)(uVar6 & 0x1f);
  }
  else {
    if ((param_3 & 0x3f00) != 0x700) {
      return iVar7 + iVar11;
    }
    puVar8 = (uint *)(param_1 + 3);
    uVar10 = iVar9 << (ulonglong)(uVar6 & 0x1f) | *puVar8;
  }
  *puVar8 = uVar10;
  return iVar7 + iVar11;
}

