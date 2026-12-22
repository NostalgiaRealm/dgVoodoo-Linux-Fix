/*
 * FUN_180053014 at 180053014
 * int __fastcall FUN_180053014(int * param_1, uint * param_2, ulonglong param_3, uint param_4, byte param_5, uint param_6, undefined1 param_7)
 * Address ranges: 180053014-180053595
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180053014(int *param_1,uint *param_2,ulonglong param_3,uint param_4,byte param_5,
                 uint param_6,undefined1 param_7)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  byte bVar10;
  bool bVar11;
  
  uVar5 = (uint)param_3;
  uVar4 = param_3 & 0xffffffff;
  uVar9 = 0;
  uVar1 = (uint)(param_3 >> 0x14) & 7;
  uVar3 = param_3 >> 8 & 0xffffff;
  bVar10 = 0xe4;
  if (uVar1 == 1) {
    bVar10 = (&DAT_180063e34)[(ulonglong)(param_4 >> 2) & 3];
  }
  else if (uVar1 == 2) {
    bVar10 = (&DAT_180063e30)[(ulonglong)(param_4 >> 2) & 3];
  }
  else if (uVar1 == 3) {
    bVar10 = *(byte *)((longlong)&DAT_180063e2c + (ulonglong)(param_4 >> 2 & 3));
  }
  uVar2 = (uint)(uVar4 >> 0x10) & 3;
  uVar1 = uVar2 + 1;
  uVar7 = (ulonglong)uVar1;
  if (((1 < uVar1) && ((*param_1 - 0x51U & 0xfffcffff) == 0)) && (*param_1 != 0x30051)) {
    uVar7 = (ulonglong)(uVar2 + 2);
  }
  uVar2 = (uint)uVar7;
  uVar1 = (uint)uVar3;
  if ((param_3 & 0x40000000) == 0) {
    if ((uVar5 >> 0x1c & 1) == 0) {
      uVar6 = ((uint)(byte)(((bVar10 >> (param_5 >> 4 & 3) * '\x02' & 3 |
                             (bVar10 >> (param_5 >> 6) * '\x02') << 2) << 2 |
                            bVar10 >> (param_5 >> 2 & 3) * '\x02' & 3) << 2) |
               bVar10 >> (param_5 & 3) * '\x02' & 3 | (uVar2 & 3) << 0x10 | uVar5 & 0x3f00) << 4;
      uVar1 = uVar6 | 6;
      uVar6 = uVar6 | 0x80000006;
    }
    else {
      uVar6 = (param_5 & 3) << 4 | ((uVar2 & 3) << 8 | uVar1 & 0x3f) << 0xc;
      uVar1 = uVar6 | 10;
      uVar6 = uVar6 | 0x8000000a;
    }
    *param_2 = uVar1;
    bVar11 = (param_3 & 0x88000000) != 0;
    if (bVar11) {
      *param_2 = uVar6;
      param_2[1] = *(uint *)(&DAT_180063e18 +
                            (((ulonglong)(uVar5 & 0x8000000) | uVar4 >> 5) >> 0x1a) * 4);
    }
    uVar3 = (ulonglong)(bVar11 + 1);
    if (uVar2 == 2) {
      param_2[uVar3] = uVar5 & 0xff;
      uVar3 = (ulonglong)(bVar11 | 2);
    }
    else if (uVar2 == 3) {
      param_2[uVar3] = uVar5 & 0xff;
      uVar3 = (ulonglong)(bVar11 + 3);
      param_2[bVar11 + 2] = uVar5 & 0xff;
    }
    param_2[uVar3] = param_4 >> 4;
    iVar8 = (int)uVar3 + 1;
  }
  else {
    if (uVar2 == 1) {
      if ((uVar5 >> 0x1c & 1) == 0) {
        uVar6 = uVar5 & 0x3f00 | 0x10000;
        uVar2 = ((uint)(byte)(((bVar10 >> (param_5 >> 4 & 3) * '\x02' & 3 |
                               (bVar10 >> (param_5 >> 6) * '\x02') << 2) << 2 |
                              bVar10 >> (param_5 >> 2 & 3) * '\x02' & 3) << 2) |
                 bVar10 >> (param_5 & 3) * '\x02' & 3 | uVar6) << 4;
        uVar1 = uVar2 | 0xc00006;
        uVar2 = uVar2 | 0x80c00006;
      }
      else {
        uVar6 = (uVar1 & 0x3f | 0x100) << 0xc;
        uVar2 = (param_5 & 3) << 4 | uVar6;
        uVar1 = uVar2 | 0xc0000a;
        uVar2 = uVar2 | 0x80c0000a;
      }
      uVar7 = (ulonglong)uVar6;
      uVar3 = (ulonglong)uVar2;
      *param_2 = uVar1;
      bVar11 = (param_3 & 0x88000000) != 0;
      if (bVar11) {
        *param_2 = uVar2;
        param_2[1] = *(uint *)(&DAT_180063e18 +
                              (((ulonglong)(uVar5 & 0x8000000) | uVar4 >> 5) >> 0x1a) * 4);
      }
      uVar9 = (ulonglong)(bVar11 + 1);
    }
    else if (uVar2 == 2) {
      if ((uVar5 >> 0x1c & 1) == 0) {
        uVar6 = uVar5 & 0x3f00 | 0x20000;
        uVar2 = ((uint)(byte)(((bVar10 >> (param_5 >> 4 & 3) * '\x02' & 3 |
                               (bVar10 >> (param_5 >> 6) * '\x02') << 2) << 2 |
                              bVar10 >> (param_5 >> 2 & 3) * '\x02' & 3) << 2) |
                 bVar10 >> (param_5 & 3) * '\x02' & 3 | uVar6) << 4;
        uVar1 = uVar2 | 0x6000006;
        uVar2 = uVar2 | 0x86000006;
      }
      else {
        uVar6 = (uVar1 & 0x3f | 0x200) << 0xc;
        uVar2 = (param_5 & 3) << 4 | uVar6;
        uVar1 = uVar2 | 0x600000a;
        uVar2 = uVar2 | 0x8600000a;
      }
      uVar7 = (ulonglong)uVar6;
      *param_2 = uVar1;
      bVar11 = (param_3 & 0x88000000) != 0;
      if (bVar11) {
        *param_2 = uVar2;
        param_2[1] = *(uint *)(&DAT_180063e18 +
                              (((ulonglong)(uVar5 & 0x8000000) | uVar4 >> 5) >> 0x1a) * 4);
      }
      uVar1 = (uint)bVar11;
      uVar3 = param_3 & 0xff;
      param_2[uVar1 + 1] = (uint)uVar3;
      uVar9 = (ulonglong)(uVar1 | 2);
    }
    else if (uVar2 == 3) {
      if ((uVar5 >> 0x1c & 1) == 0) {
        uVar6 = uVar5 & 0x3f00 | 0x30000;
        uVar2 = ((uint)(byte)(((bVar10 >> (param_5 >> 4 & 3) * '\x02' & 3 |
                               (bVar10 >> (param_5 >> 6) * '\x02') << 2) << 2 |
                              bVar10 >> (param_5 >> 2 & 3) * '\x02' & 3) << 2) |
                 bVar10 >> (param_5 & 3) * '\x02' & 3 | uVar6) << 4;
        uVar1 = uVar2 | 0x30000006;
        uVar2 = uVar2 | 0xb0000006;
      }
      else {
        uVar6 = (uVar1 & 0x3f | 0x300) << 0xc;
        uVar2 = (param_5 & 3) << 4 | uVar6;
        uVar1 = uVar2 | 0x3000000a;
        uVar2 = uVar2 | 0xb000000a;
      }
      uVar7 = (ulonglong)uVar6;
      *param_2 = uVar1;
      bVar11 = (param_3 & 0x88000000) != 0;
      if (bVar11) {
        *param_2 = uVar2;
        param_2[1] = *(uint *)(&DAT_180063e18 +
                              (((ulonglong)(uVar5 & 0x8000000) | uVar4 >> 5) >> 0x1a) * 4);
      }
      uVar1 = (uint)bVar11;
      uVar3 = param_3 & 0xff;
      param_2[uVar1 + 1] = (uint)uVar3;
      param_2[uVar1 + 2] = (uint)uVar3;
      uVar9 = (ulonglong)(uVar1 + 3);
    }
    param_2[uVar9] = param_4 >> 4;
    uVar1 = FUN_180053970(param_6,(int)CONCAT71((int7)(uVar3 >> 8),param_7),1,uVar7,0,0);
    iVar8 = (int)uVar9;
    param_2[iVar8 + 1] = uVar1;
    param_2[iVar8 + 2] = param_6 & 0xff;
    iVar8 = iVar8 + 3;
  }
  if ((uVar5 & 0x3f00) == 0x800) {
    uVar1 = 1 << ((byte)param_3 & 0x1f);
    param_1[2] = param_1[2] | uVar1;
    if ((param_3 & 0x40000000) != 0) {
      param_1[1] = param_1[1] | uVar1;
    }
  }
  return iVar8;
}

