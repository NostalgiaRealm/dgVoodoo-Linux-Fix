/*
 * FUN_1008f4d8 at 1008f4d8
 * undefined FUN_1008f4d8(void)
 * Address ranges: 1008f4d8-1008f997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1008f4d8(int *param_1,uint *param_2,uint param_3,uint param_4,byte param_5,
                undefined4 param_6,undefined1 param_7)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_w11;
  uint uVar7;
  int extraout_w12;
  uint extraout_w13;
  uint extraout_w14;
  int *extraout_w15;
  
  uVar3 = 0;
  if ((param_3 & 0x700000) == 0x100000) {
    iVar5 = 0x100c42d8;
  }
  else if ((param_3 & 0x700000) == 0x200000) {
    iVar5 = 0x100c42d4;
  }
  else {
    uVar6 = 0xe4;
    if ((param_3 & 0x700000) != 0x300000) goto LAB_1008f550;
    iVar5 = 0x100c42d0;
  }
  uVar6 = (uint)*(byte *)((param_4 >> 2 & 3) + iVar5);
LAB_1008f550:
  uVar7 = param_3 >> 0x10 & 3;
  uVar4 = uVar7 + 1;
  if ((1 < uVar4) && (*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0)) {
    uVar4 = uVar7 + 2;
  }
  uVar7 = param_3 & 0x40000000;
  if ((param_3 & 0x40000000) == 0) {
    uVar1 = param_3 & 0x3f00 | (uVar4 & 3) << 0x10;
    uVar3 = param_5 & 3;
    if ((param_3 >> 0x1c & 1) == 0) {
      uVar3 = ((((uVar6 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                uVar6 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
               uVar6 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
               uVar6 >> (ulonglong)(uVar3 << 1) & 3 | uVar1) << 4;
      uVar6 = uVar3 | 6;
      uVar3 = uVar3 | 0x80000006;
    }
    else {
      uVar1 = uVar1 | uVar3;
      uVar6 = uVar1 << 4 | 10;
      uVar3 = uVar1 << 4 | 0x8000000a;
    }
    *param_2 = uVar6;
    bVar2 = (param_3 & 0x88000000) != 0;
    if (bVar2) {
      *param_2 = uVar3;
      param_2[1] = *(uint *)(&DAT_100c42c0 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
    }
    uVar6 = (uint)bVar2;
    uVar3 = uVar6 + 1;
    if (uVar4 != 1) {
      if (uVar4 == 2) {
        param_2[uVar3] = param_3 & 0xff;
        uVar3 = uVar6 | 2;
      }
      else if (uVar4 == 3) {
        param_2[uVar3] = param_3 & 0xff;
        (param_2 + uVar3)[1] = param_3 & 0xff;
        uVar3 = uVar6 + 3;
      }
    }
    iVar5 = uVar3 + 1;
    param_2[uVar3] = param_4 >> 4;
  }
  else {
    if (uVar4 == 1) {
      uVar4 = param_3 & 0x3f00 | 0x10000;
      uVar3 = param_5 & 3;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar4 = (((uVar6 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar6 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar6 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar6 >> (ulonglong)(uVar3 << 1) & 3 | uVar4;
        uVar6 = uVar4 << 4 | 0xc00006;
        uVar3 = 0x80c00006;
      }
      else {
        uVar4 = uVar4 | uVar3;
        uVar6 = uVar4 << 4 | 0xc0000a;
        uVar3 = 0x80c0000a;
      }
      *param_2 = uVar6;
      bVar2 = (param_3 & 0x88000000) != 0;
      if (bVar2) {
        *param_2 = uVar3 | uVar4 << 4;
        param_2[1] = *(uint *)(&DAT_100c42c0 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
      }
      uVar3 = bVar2 + 1;
    }
    else if (uVar4 == 2) {
      uVar3 = param_3 & 0x3f00 | 0x20000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar3 = (((uVar6 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar6 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar6 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar6 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar3;
        uVar4 = uVar3 << 4 | 0x6000006;
        uVar6 = 0x86000006;
      }
      else {
        uVar3 = uVar3 | param_5 & 3;
        uVar4 = uVar3 << 4 | 0x600000a;
        uVar6 = 0x8600000a;
      }
      *param_2 = uVar4;
      bVar2 = (param_3 & 0x88000000) != 0;
      if (bVar2) {
        *param_2 = uVar6 | uVar3 << 4;
        param_2[1] = *(uint *)(&DAT_100c42c0 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
      }
      uVar6 = (uint)bVar2;
      uVar3 = uVar6 | 2;
      param_2[uVar6 + 1] = param_3 & 0xff;
    }
    else if (uVar4 == 3) {
      uVar3 = param_3 & 0x3f00 | 0x30000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar3 = (((uVar6 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar6 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar6 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar6 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar3;
        uVar4 = uVar3 << 4 | 0x30000006;
        uVar6 = 0xb0000006;
      }
      else {
        uVar3 = uVar3 | param_5 & 3;
        uVar4 = uVar3 << 4 | 0x3000000a;
        uVar6 = 0xb000000a;
      }
      *param_2 = uVar4;
      bVar2 = (param_3 & 0x88000000) != 0;
      if (bVar2) {
        *param_2 = uVar6 | uVar3 << 4;
        param_2[1] = *(uint *)(&DAT_100c42c0 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
      }
      uVar6 = (uint)bVar2;
      uVar3 = uVar6 + 3;
      param_2[uVar6 + 1] = param_3 & 0xff;
      param_2[uVar6 + 2] = param_3 & 0xff;
    }
    param_2 = param_2 + uVar3;
    *param_2 = param_4 >> 4;
    uVar3 = FUN_1008fd58(param_6,param_7,1,param_4,0,0);
    param_2[1] = uVar3;
    param_2[2] = extraout_w13 & 0xff;
    iVar5 = extraout_w12 + 3;
    param_3 = extraout_w14;
    uVar7 = extraout_w11;
    param_1 = extraout_w15;
  }
  if ((param_3 & 0x3f00) == 0x800) {
    uVar3 = 1 << (ulonglong)(param_3 & 0x1f);
    param_1[2] = uVar3 | param_1[2];
    if (uVar7 != 0) {
      param_1[1] = uVar3 | param_1[1];
    }
  }
  return iVar5;
}

