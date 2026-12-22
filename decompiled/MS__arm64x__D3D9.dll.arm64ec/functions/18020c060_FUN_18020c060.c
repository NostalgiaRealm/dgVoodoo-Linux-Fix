/*
 * FUN_18020c060 at 18020c060
 * undefined FUN_18020c060(void)
 * Address ranges: 18020c060-18020c4cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18020c060(int *param_1,uint *param_2,uint param_3,uint param_4,byte param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined *puVar8;
  uint extraout_w11;
  uint uVar9;
  int extraout_w12;
  uint extraout_w15;
  
  uVar6 = (ulonglong)param_3;
  uVar4 = 0;
  if ((param_3 & 0x700000) == 0x100000) {
    puVar8 = &DAT_180225424;
  }
  else if ((param_3 & 0x700000) == 0x200000) {
    puVar8 = &DAT_1802328ac;
  }
  else {
    uVar7 = 0xe4;
    if ((param_3 & 0x700000) != 0x300000) goto LAB_18020c0d8;
    puVar8 = &DAT_1802328a8;
  }
  uVar7 = (uint)(byte)puVar8[((ulonglong)param_4 & 0xc) >> 2];
LAB_18020c0d8:
  uVar9 = param_3 >> 0x10 & 3;
  uVar5 = uVar9 + 1;
  if ((1 < uVar5) && (*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0)) {
    uVar5 = uVar9 + 2;
  }
  uVar9 = param_3 & 0x40000000;
  if ((param_3 & 0x40000000) == 0) {
    uVar2 = param_3 & 0x3f00 | (uVar5 & 3) << 0x10;
    uVar4 = param_5 & 3;
    if ((param_3 >> 0x1c & 1) == 0) {
      uVar4 = ((((uVar7 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                uVar7 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
               uVar7 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
               uVar7 >> (ulonglong)(uVar4 << 1) & 3 | uVar2) << 4;
      uVar7 = uVar4 | 6;
      uVar4 = uVar4 | 0x80000006;
    }
    else {
      uVar2 = uVar2 | uVar4;
      uVar7 = uVar2 << 4 | 10;
      uVar4 = uVar2 << 4 | 0x8000000a;
    }
    *param_2 = uVar7;
    bVar3 = (param_3 & 0x88000000) != 0;
    if (bVar3) {
      uVar7 = *(uint *)(&DAT_1802328b0 +
                       ((uVar6 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
      *param_2 = uVar4;
      param_2[1] = uVar7;
    }
    uVar7 = (uint)bVar3;
    uVar4 = uVar7 + 1;
    if (uVar5 != 1) {
      if (uVar5 == 2) {
        param_2[uVar4] = param_3 & 0xff;
        uVar4 = uVar7 | 2;
      }
      else if (uVar5 == 3) {
        param_2[uVar4] = param_3 & 0xff;
        uVar4 = uVar7 + 3;
        param_2[uVar7 + 2] = param_3 & 0xff;
      }
    }
    param_2[uVar4] = param_4 >> 4;
    iVar1 = uVar4 + 1;
  }
  else {
    if (uVar5 == 1) {
      uVar5 = param_3 & 0x3f00 | 0x10000;
      uVar4 = param_5 & 3;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar5 = (((uVar7 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar7 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar7 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar7 >> (ulonglong)(uVar4 << 1) & 3 | uVar5;
        uVar7 = uVar5 << 4 | 0xc00006;
        uVar4 = 0x80c00006;
      }
      else {
        uVar5 = uVar5 | uVar4;
        uVar7 = uVar5 << 4 | 0xc0000a;
        uVar4 = 0x80c0000a;
      }
      *param_2 = uVar7;
      bVar3 = (param_3 & 0x88000000) != 0;
      if (bVar3) {
        uVar7 = *(uint *)(&DAT_1802328b0 +
                         ((uVar6 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
        *param_2 = uVar4 | uVar5 << 4;
        param_2[1] = uVar7;
      }
      uVar4 = bVar3 + 1;
    }
    else if (uVar5 == 2) {
      uVar4 = param_3 & 0x3f00 | 0x20000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar4 = (((uVar7 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar7 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar7 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar7 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar4;
        uVar5 = uVar4 << 4 | 0x6000006;
        uVar7 = 0x86000006;
      }
      else {
        uVar4 = uVar4 | param_5 & 3;
        uVar5 = uVar4 << 4 | 0x600000a;
        uVar7 = 0x8600000a;
      }
      *param_2 = uVar5;
      bVar3 = (param_3 & 0x88000000) != 0;
      if (bVar3) {
        uVar5 = *(uint *)(&DAT_1802328b0 +
                         ((uVar6 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
        *param_2 = uVar7 | uVar4 << 4;
        param_2[1] = uVar5;
      }
      uVar4 = (uint)bVar3;
      param_2[uVar4 + 1] = param_3 & 0xff;
      uVar4 = uVar4 | 2;
    }
    else if (uVar5 == 3) {
      uVar4 = param_3 & 0x3f00 | 0x30000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar4 = (((uVar7 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar7 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar7 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar7 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar4;
        uVar5 = uVar4 << 4 | 0x30000006;
        uVar7 = 0xb0000006;
      }
      else {
        uVar4 = uVar4 | param_5 & 3;
        uVar5 = uVar4 << 4 | 0x3000000a;
        uVar7 = 0xb000000a;
      }
      *param_2 = uVar5;
      bVar3 = (param_3 & 0x88000000) != 0;
      if (bVar3) {
        uVar5 = *(uint *)(&DAT_1802328b0 +
                         ((uVar6 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
        *param_2 = uVar7 | uVar4 << 4;
        param_2[1] = uVar5;
      }
      uVar4 = (uint)bVar3;
      param_2[uVar4 + 1] = param_3 & 0xff;
      param_2[uVar4 + 2] = param_3 & 0xff;
      uVar4 = uVar4 + 3;
    }
    param_2[uVar4] = param_4 >> 4;
    uVar4 = FUN_18020c810(param_6,param_7,1,param_4,0,0);
    param_2[extraout_w12 + 1] = uVar4;
    param_2[extraout_w12 + 2] = extraout_w15 & 0xff;
    iVar1 = extraout_w12 + 3;
    uVar9 = extraout_w11;
  }
  if ((param_3 & 0x3f00) == 0x800) {
    uVar4 = 1 << (ulonglong)(param_3 & 0x1f);
    param_1[2] = param_1[2] | uVar4;
    if (uVar9 != 0) {
      param_1[1] = param_1[1] | uVar4;
    }
  }
  return iVar1;
}

