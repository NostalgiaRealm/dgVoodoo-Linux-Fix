/*
 * FUN_1004e9f0 at 1004e9f0
 * undefined FUN_1004e9f0(void)
 * Address ranges: 1004e9f0-1004edcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1004e9f0(uint param_1,ulonglong param_2,uint *param_3)

{
  uint *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  FUN_1004e9a0(param_3);
  *param_3 = param_1;
  puVar1 = param_3 + 1;
  *puVar1 = 3;
  if ((param_1 & 0xf001) != 0) {
    return false;
  }
  if (0x800 < (param_1 & 0xf00)) {
    return false;
  }
  uVar9 = param_1 & 0xe;
  if ((uVar9 == 2) || (((param_2 & 1) != 0 && (uVar9 - 6 < 9)))) {
    param_3[5] = 0xc0300;
    *(undefined1 *)(param_3 + 6) = 2;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x27) = 0;
    if ((param_1 >> 4 & 1) == 0) {
      uVar7 = 3;
      if ((param_1 & 0x20) != 0) {
        uVar7 = 4;
      }
      uVar8 = 1;
    }
    else {
      uVar8 = 2;
      uVar7 = 3;
    }
    *puVar1 = uVar8;
    if (uVar9 == 6) {
      iVar10 = 1;
      uVar3 = 1;
      uVar4 = 4;
      pbVar6 = &DAT_100a62c0;
    }
    else if (uVar9 == 8) {
      iVar10 = 2;
      uVar3 = 2;
      uVar4 = 8;
      pbVar6 = &DAT_100a62c4;
    }
    else if (uVar9 == 10) {
      iVar10 = 3;
      uVar3 = 3;
      uVar4 = 0xc;
      pbVar6 = &DAT_100a62c8;
    }
    else if (uVar9 == 0xc) {
      iVar10 = 4;
      uVar3 = 4;
      uVar4 = 0x10;
      pbVar6 = &DAT_100a62cc;
    }
    else {
      if (uVar9 != 0xe) goto LAB_1004eb34;
      iVar10 = 5;
      uVar3 = 5;
      uVar4 = 0x14;
      pbVar6 = &DAT_100a62d0;
    }
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)((int)param_3 + 0x1d) = uVar3;
    *(undefined1 *)((int)param_3 + 0x1e) = uVar4;
    *(char *)((int)param_3 + 0x1f) = (char)uVar7;
    bVar2 = *pbVar6;
    iVar5 = 2;
    *(byte *)(param_3 + 8) = bVar2;
    *(undefined1 *)((int)param_3 + 0x22) = *(undefined1 *)(bVar2 + 0x100a62b0);
    *(undefined1 *)((int)param_3 + 0x9d) = 1;
    uVar7 = uVar7 + iVar10;
    iVar10 = 0x9e;
    uVar9 = 2;
  }
  else {
    if ((uVar9 != 4) || ((param_1 >> 4 & 1) != 0)) {
      return false;
    }
    *puVar1 = 0;
    param_3[5] = 0x100400;
    *(undefined1 *)(param_3 + 6) = 3;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x27) = 0;
    uVar7 = 4;
LAB_1004eb34:
    uVar9 = 1;
    iVar5 = 1;
    iVar10 = 0x9d;
  }
  uVar8 = param_1 >> 8 & 0xf;
  if ((param_1 >> 4 & 1) != 0) {
    *(undefined2 *)(param_3 + 0xb) = 0x300;
    *(undefined1 *)((int)param_3 + 0x2e) = 0xc;
    *(char *)((int)param_3 + 0x2f) = (char)uVar7;
    *(undefined1 *)(param_3 + 0xc) = 2;
    *(undefined1 *)((int)param_3 + 0x32) = 0;
    *(undefined1 *)(iVar10 + (int)param_3) = 3;
    uVar9 = iVar5 + 1;
    if ((param_1 >> 5 & 1) == 0) {
      uVar7 = uVar7 + 3;
    }
    else {
      uVar7 = uVar7 + 4;
    }
  }
  if ((param_1 >> 6 & 1) != 0) {
    *(undefined2 *)(param_3 + 0xf) = 0x400;
    *(undefined1 *)((int)param_3 + 0x3e) = 4;
    *(char *)((int)param_3 + 0x3f) = (char)uVar7;
    *(undefined1 *)(param_3 + 0x10) = 4;
    *(undefined1 *)((int)param_3 + 0x42) = 0;
    *(undefined1 *)((int)param_3 + uVar9 + 0x9c) = 5;
    uVar9 = uVar9 + 1;
    uVar7 = uVar7 + 1;
  }
  if ((param_1 >> 7 & 1) != 0) {
    *(undefined2 *)(param_3 + 0x11) = 0x400;
    *(undefined1 *)((int)param_3 + 0x46) = 4;
    *(char *)((int)param_3 + 0x47) = (char)uVar7;
    *(undefined1 *)(param_3 + 0x12) = 4;
    *(undefined1 *)((int)param_3 + 0x4a) = 0;
    *(undefined1 *)((int)param_3 + uVar9 + 0x9c) = 6;
    uVar9 = uVar9 + 1;
    uVar7 = uVar7 + 1;
  }
  uVar11 = 0;
  if (uVar8 != 0) {
    iVar10 = 0;
    do {
      bVar2 = *(byte *)((param_1 >> (ulonglong)(uVar11 * 2 + 0x10 & 0x1f) & 3) + 0x100a62b8);
      *(undefined1 *)((int)param_3 + iVar10 + 0x4c) = 0;
      *(byte *)((int)param_3 + iVar10 + 0x4d) = bVar2;
      *(byte *)((int)param_3 + iVar10 + 0x4e) = bVar2 << 2;
      *(char *)((int)param_3 + iVar10 + 0x4f) = (char)uVar7;
      uVar7 = (uint)bVar2 + (uVar7 & 0xff);
      bVar2 = (&DAT_100a62bc)[(uint)bVar2 * 4];
      *(byte *)((int)param_3 + iVar10 + 0x50) = bVar2;
      *(undefined1 *)((int)param_3 + iVar10 + 0x52) = *(undefined1 *)(bVar2 + 0x100a62b0);
      *(char *)((int)param_3 + uVar9 + 0x9c) = (char)uVar11 + '\a';
      uVar11 = uVar11 + 1;
      uVar9 = uVar9 + 1 & 0xff;
      iVar10 = iVar10 + 8;
    } while (uVar11 < uVar8);
  }
  param_3[2] = uVar9;
  param_3[3] = (uVar7 & 0xff) << 2;
  param_3[4] = 1;
  if (uVar9 >= 0x11) {
    *puVar1 = 3;
  }
  return uVar9 < 0x11;
}

