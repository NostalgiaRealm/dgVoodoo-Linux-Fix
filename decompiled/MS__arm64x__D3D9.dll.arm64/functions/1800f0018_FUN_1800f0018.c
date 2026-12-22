/*
 * FUN_1800f0018 at 1800f0018
 * undefined FUN_1800f0018(void)
 * Address ranges: 1800f0018-1800f047f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800f0018(int *param_1,uint *param_2,uint param_3,uint param_4,byte param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_w11;
  uint uVar9;
  int extraout_w12;
  uint extraout_w13;
  uint extraout_w14;
  ulonglong uVar10;
  longlong extraout_x15;
  
  uVar10 = (ulonglong)param_3;
  uVar7 = 0;
  if ((param_3 & 0x700000) == 0x100000) {
    puVar6 = &DAT_180225424;
  }
  else if ((param_3 & 0x700000) == 0x200000) {
    puVar6 = &DAT_1802328ac;
  }
  else {
    uVar5 = 0xe4;
    if ((param_3 & 0x700000) != 0x300000) goto LAB_1800f008c;
    puVar6 = &DAT_1802328a8;
  }
  uVar5 = (uint)(byte)puVar6[((ulonglong)param_4 & 0xc) >> 2];
LAB_1800f008c:
  uVar9 = param_3 >> 0x10 & 3;
  uVar8 = uVar9 + 1;
  if ((1 < uVar8) && (*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0)) {
    uVar8 = uVar9 + 2;
  }
  uVar9 = param_3 & 0x40000000;
  if ((param_3 & 0x40000000) == 0) {
    uVar2 = param_3 & 0x3f00 | (uVar8 & 3) << 0x10;
    uVar7 = param_5 & 3;
    if ((param_3 >> 0x1c & 1) == 0) {
      uVar7 = ((((uVar5 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                uVar5 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
               uVar5 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
               uVar5 >> (ulonglong)(uVar7 << 1) & 3 | uVar2) << 4;
      uVar5 = uVar7 | 6;
      uVar7 = uVar7 | 0x80000006;
    }
    else {
      uVar2 = uVar2 | uVar7;
      uVar5 = uVar2 << 4 | 10;
      uVar7 = uVar2 << 4 | 0x8000000a;
    }
    *param_2 = uVar5;
    bVar3 = (param_3 & 0x88000000) != 0;
    if (bVar3) {
      uVar5 = *(uint *)(&DAT_1802328b0 +
                       ((uVar10 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
      *param_2 = uVar7;
      param_2[1] = uVar5;
    }
    uVar5 = (uint)bVar3;
    uVar7 = uVar5 + 1;
    if (uVar8 != 1) {
      if (uVar8 == 2) {
        param_2[uVar7] = param_3 & 0xff;
        uVar7 = uVar5 | 2;
      }
      else if (uVar8 == 3) {
        param_2[uVar7] = param_3 & 0xff;
        uVar7 = uVar5 + 3;
        param_2[uVar5 + 2] = param_3 & 0xff;
      }
    }
    param_2[uVar7] = param_4 >> 4;
    iVar1 = uVar7 + 1;
  }
  else {
    if (uVar8 == 1) {
      uVar8 = param_3 & 0x3f00 | 0x10000;
      uVar7 = param_5 & 3;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar8 = (((uVar5 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar5 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar5 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar5 >> (ulonglong)(uVar7 << 1) & 3 | uVar8;
        uVar5 = uVar8 << 4 | 0xc00006;
        uVar7 = 0x80c00006;
      }
      else {
        uVar8 = uVar8 | uVar7;
        uVar5 = uVar8 << 4 | 0xc0000a;
        uVar7 = 0x80c0000a;
      }
      *param_2 = uVar5;
      bVar3 = (param_3 & 0x88000000) != 0;
      if (bVar3) {
        uVar5 = *(uint *)(&DAT_1802328b0 +
                         ((uVar10 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
        *param_2 = uVar7 | uVar8 << 4;
        param_2[1] = uVar5;
      }
      uVar7 = bVar3 + 1;
    }
    else if (uVar8 == 2) {
      uVar7 = param_3 & 0x3f00 | 0x20000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar7 = (((uVar5 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar5 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar5 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar5 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar7;
        uVar8 = uVar7 << 4 | 0x6000006;
        uVar5 = 0x86000006;
      }
      else {
        uVar7 = uVar7 | param_5 & 3;
        uVar8 = uVar7 << 4 | 0x600000a;
        uVar5 = 0x8600000a;
      }
      *param_2 = uVar8;
      bVar3 = (param_3 & 0x88000000) != 0;
      if (bVar3) {
        uVar8 = *(uint *)(&DAT_1802328b0 +
                         ((uVar10 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
        *param_2 = uVar5 | uVar7 << 4;
        param_2[1] = uVar8;
      }
      uVar7 = (uint)bVar3;
      param_2[uVar7 + 1] = param_3 & 0xff;
      uVar7 = uVar7 | 2;
    }
    else if (uVar8 == 3) {
      uVar7 = param_3 & 0x3f00 | 0x30000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar7 = (((uVar5 >> ((ulonglong)(param_5 >> 6) << 1) & 3) << 2 |
                 uVar5 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar5 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar5 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar7;
        uVar8 = uVar7 << 4 | 0x30000006;
        uVar5 = 0xb0000006;
      }
      else {
        uVar7 = uVar7 | param_5 & 3;
        uVar8 = uVar7 << 4 | 0x3000000a;
        uVar5 = 0xb000000a;
      }
      *param_2 = uVar8;
      bVar3 = (param_3 & 0x88000000) != 0;
      if (bVar3) {
        uVar8 = *(uint *)(&DAT_1802328b0 +
                         ((uVar10 & 0x8000000 | (ulonglong)(param_3 >> 5)) >> 0x1a) * 4);
        *param_2 = uVar5 | uVar7 << 4;
        param_2[1] = uVar8;
      }
      uVar7 = (uint)bVar3;
      param_2[uVar7 + 1] = param_3 & 0xff;
      param_2[uVar7 + 2] = param_3 & 0xff;
      uVar7 = uVar7 + 3;
    }
    param_2[uVar7] = param_4 >> 4;
    uVar4 = func_0x00018020c810(param_6,param_7,1,param_4,0,0);
    *(undefined4 *)(extraout_x15 + (ulonglong)(extraout_w12 + 1) * 4) = uVar4;
    *(uint *)(extraout_x15 + (ulonglong)(extraout_w12 + 2) * 4) = extraout_w13 & 0xff;
    iVar1 = extraout_w12 + 3;
    param_3 = extraout_w14;
    uVar9 = extraout_w11;
  }
  if ((param_3 & 0x3f00) == 0x800) {
    uVar7 = 1 << (ulonglong)(param_3 & 0x1f);
    param_1[2] = param_1[2] | uVar7;
    if (uVar9 != 0) {
      param_1[1] = param_1[1] | uVar7;
    }
  }
  return iVar1;
}

