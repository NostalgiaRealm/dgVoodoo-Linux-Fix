/*
 * FUN_1008a200 at 1008a200
 * undefined FUN_1008a200(void)
 * Address ranges: 1008a200-1008a6cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1008a200(ulonglong param_1,undefined8 param_2,uint *param_3)

{
  char cVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ulonglong extraout_x1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  param_1 = param_1 & 0xffffffff;
  FUN_1008a1a0(param_3);
  puVar2 = param_3 + 1;
  uVar7 = (uint)param_1;
  *param_3 = uVar7;
  *puVar2 = 3;
  if ((param_1 & 0xe001) != 0) {
    return 0;
  }
  if (0x800 < (uVar7 & 0xf00)) {
    return 0;
  }
  uVar8 = uVar7 & 0xe;
  if ((uVar8 == 2) || (((extraout_x1 & 1) != 0 && (uVar8 - 6 < 9)))) {
    param_3[5] = 0xc0300;
    *(undefined1 *)(param_3 + 6) = 2;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x27) = 0;
    uVar6 = 1;
    if ((param_1 & 0x10) != 0) {
      uVar6 = 2;
    }
    *puVar2 = uVar6;
    if (uVar8 == 6) {
      iVar11 = 1;
      uVar4 = 1;
      uVar5 = 4;
      pbVar9 = &DAT_1014ba90;
      uVar6 = 4;
    }
    else if (uVar8 == 8) {
      iVar11 = 2;
      uVar4 = 2;
      uVar5 = 8;
      pbVar9 = &DAT_1014ba94;
      uVar6 = 5;
    }
    else if (uVar8 == 10) {
      iVar11 = 3;
      uVar4 = 3;
      uVar5 = 0xc;
      pbVar9 = &DAT_1014ba98;
      uVar6 = 6;
    }
    else if (uVar8 == 0xc) {
      iVar11 = 4;
      uVar4 = 4;
      uVar5 = 0x10;
      pbVar9 = &DAT_1014ba9c;
      uVar6 = 7;
    }
    else {
      uVar6 = 3;
      if (uVar8 != 0xe) goto LAB_1008a324;
      iVar11 = 5;
      uVar4 = 5;
      uVar5 = 0x14;
      pbVar9 = &DAT_1014baa0;
      uVar6 = 8;
    }
    bVar3 = *pbVar9;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)((int)param_3 + 0x1d) = uVar4;
    *(undefined1 *)((int)param_3 + 0x1e) = uVar5;
    *(undefined1 *)((int)param_3 + 0x1f) = 3;
    *(byte *)(param_3 + 8) = bVar3;
    uVar12 = 1;
    *(undefined1 *)((int)param_3 + 0x22) = *(undefined1 *)(bVar3 + 0x1014ba80);
    *(undefined1 *)((int)param_3 + 0x9d) = 1;
    uVar8 = 2;
  }
  else {
    if (uVar8 != 4) {
      return 0;
    }
    if ((uVar7 >> 4 & 1) != 0) {
      return 0;
    }
    *puVar2 = 0;
    param_3[5] = 0x100400;
    *(undefined1 *)(param_3 + 6) = 3;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x27) = 0;
    uVar6 = 4;
LAB_1008a324:
    uVar8 = 1;
    iVar11 = 0;
    uVar12 = 0;
  }
  if ((uVar7 >> 0xc & 1) != 0) {
    if (iVar11 == 0) {
      return 0;
    }
    *(char *)((int)param_3 + 0x1e) = *(char *)((int)param_3 + 0x1e) + -4;
    cVar1 = *(char *)((int)param_3 + 0x1d) + -1;
    *(char *)((int)param_3 + 0x1d) = cVar1;
    if (cVar1 == '\0') {
      *(undefined1 *)(param_3 + 7) = 0xff;
      uVar8 = uVar12;
    }
    *(undefined2 *)(param_3 + 9) = 0x100;
    *(undefined1 *)((int)param_3 + 0x26) = 4;
    *(char *)((int)param_3 + 0x27) = (char)uVar6 + -1;
    *(undefined1 *)(param_3 + 10) = 5;
    *(undefined1 *)((int)param_3 + 0x2a) = 2;
    *(undefined1 *)((int)param_3 + uVar8 + 0x9c) = 2;
    uVar8 = uVar8 + 1;
  }
  uVar12 = uVar7 >> 8 & 0xf;
  if ((uVar7 >> 4 & 1) != 0) {
    *(undefined2 *)(param_3 + 0xb) = 0x300;
    *(undefined1 *)((int)param_3 + 0x2e) = 0xc;
    *(char *)((int)param_3 + 0x2f) = (char)uVar6;
    *(undefined1 *)(param_3 + 0xc) = 2;
    *(undefined1 *)((int)param_3 + 0x32) = 0;
    *(undefined1 *)((int)param_3 + uVar8 + 0x9c) = 3;
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + 3;
  }
  if ((uVar7 >> 5 & 1) != 0) {
    *(undefined2 *)(param_3 + 0xd) = 0x100;
    *(undefined1 *)((int)param_3 + 0x36) = 4;
    *(char *)((int)param_3 + 0x37) = (char)uVar6;
    *(undefined1 *)(param_3 + 0xe) = 0;
    *(undefined1 *)((int)param_3 + 0x3a) = 1;
    *(undefined1 *)((int)param_3 + uVar8 + 0x9c) = 4;
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + 1;
  }
  if ((uVar7 >> 6 & 1) != 0) {
    *(undefined2 *)(param_3 + 0xf) = 0x400;
    *(undefined1 *)((int)param_3 + 0x3e) = 4;
    *(char *)((int)param_3 + 0x3f) = (char)uVar6;
    *(undefined1 *)(param_3 + 0x10) = 4;
    *(undefined1 *)((int)param_3 + 0x42) = 0;
    *(undefined1 *)((int)param_3 + uVar8 + 0x9c) = 5;
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + 1;
  }
  if ((uVar7 >> 7 & 1) != 0) {
    *(undefined2 *)(param_3 + 0x11) = 0x400;
    *(undefined1 *)((int)param_3 + 0x46) = 4;
    *(char *)((int)param_3 + 0x47) = (char)uVar6;
    *(undefined1 *)(param_3 + 0x12) = 4;
    *(undefined1 *)((int)param_3 + 0x4a) = 0;
    *(undefined1 *)((int)param_3 + uVar8 + 0x9c) = 6;
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + 1;
  }
  uVar10 = 0;
  if (uVar12 != 0) {
    iVar11 = 0;
    do {
      bVar3 = *(byte *)((uVar7 >> (ulonglong)(uVar10 * 2 + 0x10 & 0x1f) & 3) + 0x1014ba88);
      *(undefined1 *)((int)param_3 + iVar11 + 0x4c) = 0;
      *(byte *)((int)param_3 + iVar11 + 0x4d) = bVar3;
      *(byte *)((int)param_3 + iVar11 + 0x4e) = bVar3 << 2;
      *(char *)((int)param_3 + iVar11 + 0x4f) = (char)uVar6;
      uVar6 = (uint)bVar3 + (uVar6 & 0xff);
      bVar3 = (&DAT_1014ba8c)[(uint)bVar3 * 4];
      *(byte *)((int)param_3 + iVar11 + 0x50) = bVar3;
      *(undefined1 *)((int)param_3 + iVar11 + 0x52) = *(undefined1 *)(bVar3 + 0x1014ba80);
      *(char *)((int)param_3 + uVar8 + 0x9c) = (char)uVar10 + '\a';
      uVar10 = uVar10 + 1;
      uVar8 = uVar8 + 1 & 0xff;
      iVar11 = iVar11 + 8;
    } while (uVar10 < uVar12);
  }
  param_3[3] = (uVar6 & 0xff) << 2;
  param_3[4] = 1;
  uVar7 = 0;
  param_3[2] = uVar8;
  if (uVar8 != 0) {
    do {
      bVar3 = *(byte *)((int)param_3 + uVar7 + 0x9c);
      uVar6 = (uint)bVar3;
      if ((char)param_3[uVar6 * 2 + 5] != -1) {
        if (uVar6 < 0x11) {
          uVar4 = (&DAT_1014ba68)[bVar3];
        }
        else {
          uVar4 = 0xff;
        }
        *(undefined1 *)((int)param_3 + uVar6 * 8 + 0x19) = uVar4;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3[2]);
  }
  if (0x10 < uVar8) {
    *puVar2 = 3;
    return 0;
  }
  return 1;
}

