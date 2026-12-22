/*
 * FUN_100755b0 at 100755b0
 * undefined FUN_100755b0(void)
 * Address ranges: 100755b0-10075a6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100755b0(int *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                byte param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  if ((param_3 & 0x700000) == 0x100000) {
    puVar5 = (undefined8 *)&DAT_100a1004;
  }
  else if ((param_3 & 0x700000) == 0x200000) {
    puVar5 = (undefined8 *)0x100a1000;
  }
  else {
    uVar4 = 0xe4;
    if ((param_3 & 0x700000) != 0x300000) goto LAB_10075614;
    puVar5 = &DAT_100a0ffc;
  }
  uVar4 = (uint)*(byte *)((param_4 >> 2 & 3) + (int)puVar5);
LAB_10075614:
  uVar1 = param_3 >> 0x10 & 3;
  uVar7 = uVar1 + 1;
  if ((1 < uVar7) && (*param_1 != 0x30051 && (*param_1 - 0x51U & 0xfffcffff) == 0)) {
    uVar7 = uVar1 + 2;
  }
  if ((param_3 & 0x40000000) == 0) {
    uVar6 = param_3 & 0x3f00 | (uVar7 & 3) << 0x10;
    if ((param_3 >> 0x1c & 1) == 0) {
      uVar6 = ((((uVar4 >> (ulonglong)((param_5 >> 6 & 3) << 1) & 3) << 2 |
                uVar4 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
               uVar4 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
               uVar4 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar6) << 4;
      uVar4 = uVar6 | 6;
      uVar6 = uVar6 | 0x80000006;
    }
    else {
      uVar6 = uVar6 | param_5 & 3;
      uVar4 = uVar6 << 4 | 10;
      uVar6 = uVar6 << 4 | 0x8000000a;
    }
    *param_2 = uVar4;
    bVar2 = (param_3 & 0x88000000) != 0;
    if (bVar2) {
      *param_2 = uVar6;
      param_2[1] = *(uint *)(&DAT_100a0fe8 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
    }
    uVar4 = (uint)bVar2;
    uVar6 = uVar4 + 1;
    if (uVar7 != 1) {
      if (uVar7 == 2) {
        param_2[uVar6] = param_3 & 0xff;
        uVar6 = uVar4 | 2;
      }
      else if (uVar7 == 3) {
        param_2[uVar6] = param_3 & 0xff;
        (param_2 + uVar6)[1] = param_3 & 0xff;
        uVar6 = uVar4 + 3;
      }
    }
    iVar3 = uVar6 + 1;
    param_2[uVar6] = param_4 >> 4;
  }
  else {
    if (uVar7 == 1) {
      uVar6 = param_3 & 0x3f00 | 0x10000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar6 = (((uVar4 >> (ulonglong)((param_5 >> 6 & 3) << 1) & 3) << 2 |
                 uVar4 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar4 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar4 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar6;
        uVar7 = uVar6 << 4 | 0xc00006;
        uVar4 = 0x80c00006;
      }
      else {
        uVar6 = uVar6 | param_5 & 3;
        uVar7 = uVar6 << 4 | 0xc0000a;
        uVar4 = 0x80c0000a;
      }
      *param_2 = uVar7;
      bVar2 = (param_3 & 0x88000000) != 0;
      if (bVar2) {
        *param_2 = uVar4 | uVar6 << 4;
        param_2[1] = *(uint *)(&DAT_100a0fe8 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
      }
      uVar6 = bVar2 + 1;
    }
    else if (uVar7 == 2) {
      uVar6 = param_3 & 0x3f00 | 0x20000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar6 = (((uVar4 >> (ulonglong)((param_5 >> 6 & 3) << 1) & 3) << 2 |
                 uVar4 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar4 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar4 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar6;
        uVar7 = uVar6 << 4 | 0x6000006;
        uVar4 = 0x86000006;
      }
      else {
        uVar6 = uVar6 | param_5 & 3;
        uVar7 = uVar6 << 4 | 0x600000a;
        uVar4 = 0x8600000a;
      }
      *param_2 = uVar7;
      bVar2 = (param_3 & 0x88000000) != 0;
      if (bVar2) {
        *param_2 = uVar4 | uVar6 << 4;
        param_2[1] = *(uint *)(&DAT_100a0fe8 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
      }
      uVar4 = (uint)bVar2;
      uVar6 = uVar4 | 2;
      param_2[uVar4 + 1] = param_3 & 0xff;
    }
    else if (uVar7 == 3) {
      uVar6 = param_3 & 0x3f00 | 0x30000;
      if ((param_3 >> 0x1c & 1) == 0) {
        uVar6 = (((uVar4 >> (ulonglong)((param_5 >> 6 & 3) << 1) & 3) << 2 |
                 uVar4 >> (ulonglong)((param_5 >> 4 & 3) << 1) & 3) << 2 |
                uVar4 >> (ulonglong)((param_5 >> 2 & 3) << 1) & 3) << 2 |
                uVar4 >> (ulonglong)((param_5 & 3) << 1) & 3 | uVar6;
        uVar7 = uVar6 << 4 | 0x30000006;
        uVar4 = 0xb0000006;
      }
      else {
        uVar6 = uVar6 | param_5 & 3;
        uVar7 = uVar6 << 4 | 0x3000000a;
        uVar4 = 0xb000000a;
      }
      *param_2 = uVar7;
      bVar2 = (param_3 & 0x88000000) != 0;
      if (bVar2) {
        *param_2 = uVar4 | uVar6 << 4;
        param_2[1] = *(uint *)(&DAT_100a0fe8 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
      }
      uVar4 = (uint)bVar2;
      uVar6 = uVar4 + 3;
      param_2[uVar4 + 1] = param_3 & 0xff;
      param_2[uVar4 + 2] = param_3 & 0xff;
    }
    param_2 = param_2 + uVar6;
    *param_2 = param_4 >> 4;
    uVar7 = param_6 >> 0x14 & 7;
    uVar4 = (uint)param_7;
    if (uVar7 <= uVar4) {
      uVar4 = uVar7 + 0xff;
    }
    iVar3 = uVar6 + 3;
    param_2[1] = (param_6 & 0x3f00 | uVar4 + (param_6 >> 0x12) & 3) << 4 | 0x10000a;
    param_2[2] = param_6 & 0xff;
  }
  if ((param_3 & 0x3f00) == 0x800) {
    uVar6 = 1 << (ulonglong)(param_3 & 0x1f);
    param_1[2] = uVar6 | param_1[2];
    if ((param_3 & 0x40000000) != 0) {
      param_1[1] = uVar6 | param_1[1];
    }
  }
  return iVar3;
}

