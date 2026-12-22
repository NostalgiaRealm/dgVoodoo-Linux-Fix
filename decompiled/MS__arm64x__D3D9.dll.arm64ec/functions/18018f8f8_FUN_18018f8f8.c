/*
 * FUN_18018f8f8 at 18018f8f8
 * undefined FUN_18018f8f8(void)
 * Address ranges: 18018f8f8-18018fd8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18018f8f8(uint param_1,ulonglong param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  byte bVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  
  FUN_18018f8a0(param_3);
  *param_3 = param_1;
  param_3[1] = 4;
  if ((param_1 & 0x2001) != 0) {
    return 0;
  }
  if (0x800 < (param_1 & 0xf00)) {
    return 0;
  }
  uVar3 = param_1 & 0x400e;
  if ((uVar3 == 2) || (((param_2 & 1) != 0 && (uVar3 - 6 < 9)))) {
    *(undefined1 *)(param_3 + 6) = 2;
    param_3[5] = 0xc0300;
    *(undefined1 *)((longlong)param_3 + 0x1a) = 0;
    uVar12 = 1;
    if ((param_1 & 0x10) != 0) {
      uVar12 = 2;
    }
    *(undefined1 *)(param_3 + 0x85) = 0;
    param_3[1] = uVar12;
    uVar8 = 1;
    bVar11 = 3;
    cVar13 = '\0';
    if (uVar3 == 6) {
      cVar13 = '\x01';
      uVar5 = 1;
      uVar6 = 4;
      pbVar9 = &DAT_180225670;
    }
    else if (uVar3 == 8) {
      cVar13 = '\x02';
      uVar5 = 2;
      uVar6 = 8;
      pbVar9 = &DAT_180225674;
    }
    else if (uVar3 == 10) {
      cVar13 = '\x03';
      uVar5 = 3;
      uVar6 = 0xc;
      pbVar9 = &DAT_180225678;
    }
    else if (uVar3 == 0xc) {
      cVar13 = '\x04';
      uVar5 = 4;
      uVar6 = 0x10;
      pbVar9 = &DAT_18022567c;
    }
    else {
      if (uVar3 != 0xe) goto LAB_18018faec;
      cVar13 = '\x05';
      uVar5 = 5;
      uVar6 = 0x14;
      pbVar9 = &DAT_180225680;
    }
    bVar4 = *pbVar9;
    *(undefined1 *)((longlong)param_3 + 0x1f) = 3;
    bVar11 = cVar13 + 3;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)((longlong)param_3 + 0x1d) = uVar5;
    *(undefined1 *)((longlong)param_3 + 0x1e) = uVar6;
    *(byte *)(param_3 + 8) = bVar4;
    *(undefined *)((longlong)param_3 + 0x22) = (&DAT_180225650)[bVar4];
    uVar8 = 2;
    *(undefined1 *)((longlong)param_3 + 0x215) = 1;
  }
  else if (uVar3 == 4) {
    if ((param_1 >> 4 & 1) != 0) {
      return 0;
    }
    param_3[1] = 0;
    param_3[5] = 0x100400;
    *(undefined1 *)(param_3 + 6) = 3;
    uVar8 = 1;
    *(undefined1 *)((longlong)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x85) = 0;
    bVar11 = 4;
    cVar13 = '\0';
  }
  else {
    if (uVar3 != 0x4002) {
      return 0;
    }
    *(undefined1 *)((longlong)param_3 + 0x1a) = 0;
    param_3[1] = 3;
    param_3[5] = 0x100400;
    *(undefined1 *)(param_3 + 6) = 3;
    uVar8 = 1;
    *(undefined1 *)(param_3 + 0x85) = 0;
    bVar11 = 4;
    cVar13 = '\0';
  }
LAB_18018faec:
  if ((param_1 >> 0xc & 1) != 0) {
    if (cVar13 == '\0') {
      iVar14 = 0;
      goto LAB_18018fb58;
    }
    *(char *)((longlong)param_3 + 0x1e) = *(char *)((longlong)param_3 + 0x1e) + -4;
    cVar1 = *(char *)((longlong)param_3 + 0x1d) + -1;
    *(char *)((longlong)param_3 + 0x1d) = cVar1;
    if (cVar1 == '\0') {
      uVar8 = (ulonglong)((int)uVar8 + 0xff);
      *(undefined1 *)(param_3 + 7) = 0xff;
      *(undefined1 *)((longlong)param_3 + 0x21) = 0xff;
    }
    *(undefined2 *)(param_3 + 9) = 0x100;
    *(byte *)((longlong)param_3 + 0x27) = bVar11 - 1;
    uVar10 = uVar8 & 0xff;
    *(undefined1 *)((longlong)param_3 + 0x26) = 4;
    *(undefined1 *)(param_3 + 10) = 5;
    uVar8 = (ulonglong)(byte)((char)uVar8 + 1);
    *(undefined1 *)((longlong)param_3 + 0x2a) = 2;
    *(undefined1 *)((longlong)param_3 + uVar10 + 0x214) = 2;
  }
  iVar14 = 1;
LAB_18018fb58:
  if ((param_1 & 0x9000) == 0x9000) {
    iVar14 = 0;
  }
  if ((param_1 >> 0xf & 1) != 0) {
    if (cVar13 == '\0') {
      return 0;
    }
    *(char *)((longlong)param_3 + 0x1e) = *(char *)((longlong)param_3 + 0x1e) + -4;
    cVar13 = *(char *)((longlong)param_3 + 0x1d) + -1;
    *(char *)((longlong)param_3 + 0x1d) = cVar13;
    if (cVar13 == '\0') {
      uVar8 = (ulonglong)((int)uVar8 + 0xff);
      *(undefined1 *)(param_3 + 7) = 0xff;
      *(undefined1 *)((longlong)param_3 + 0x21) = 0xff;
    }
    *(undefined2 *)(param_3 + 9) = 0x100;
    *(byte *)((longlong)param_3 + 0x27) = bVar11 - 1;
    uVar10 = uVar8 & 0xff;
    *(undefined1 *)((longlong)param_3 + 0x26) = 4;
    *(undefined1 *)(param_3 + 10) = 4;
    uVar8 = (ulonglong)(byte)((char)uVar8 + 1);
    *(undefined1 *)((longlong)param_3 + 0x2a) = 0;
    *(undefined1 *)((longlong)param_3 + uVar10 + 0x214) = 2;
  }
  if (iVar14 == 0) {
    return 0;
  }
  uVar3 = param_1 >> 8 & 0xf;
  uVar10 = uVar8;
  if ((param_1 >> 4 & 1) != 0) {
    *(undefined1 *)(param_3 + 0xc) = 2;
    *(undefined2 *)(param_3 + 0xb) = 0x300;
    *(byte *)((longlong)param_3 + 0x2f) = bVar11;
    *(undefined1 *)((longlong)param_3 + 0x2e) = 0xc;
    *(undefined1 *)((longlong)param_3 + 0x32) = 0;
    uVar10 = (ulonglong)(byte)((char)uVar8 + 1);
    *(undefined1 *)((longlong)param_3 + uVar8 + 0x214) = 3;
    bVar11 = bVar11 + 3;
  }
  uVar8 = uVar10;
  if ((param_1 >> 5 & 1) != 0) {
    *(byte *)((longlong)param_3 + 0x37) = bVar11;
    *(undefined2 *)(param_3 + 0xd) = 0x100;
    *(undefined1 *)((longlong)param_3 + 0x36) = 4;
    uVar8 = (ulonglong)(byte)((char)uVar10 + 1);
    *(undefined1 *)(param_3 + 0xe) = 0;
    bVar11 = bVar11 + 1;
    *(undefined1 *)((longlong)param_3 + 0x3a) = 1;
    *(undefined1 *)((longlong)param_3 + uVar10 + 0x214) = 4;
  }
  uVar10 = uVar8;
  if ((param_1 >> 6 & 1) != 0) {
    *(byte *)((longlong)param_3 + 0x3f) = bVar11;
    *(undefined2 *)(param_3 + 0xf) = 0x400;
    *(undefined1 *)((longlong)param_3 + 0x3e) = 4;
    uVar10 = (ulonglong)(byte)((char)uVar8 + 1);
    *(undefined1 *)(param_3 + 0x10) = 4;
    bVar11 = bVar11 + 1;
    *(undefined1 *)((longlong)param_3 + 0x42) = 0;
    *(undefined1 *)((longlong)param_3 + uVar8 + 0x214) = 5;
  }
  uVar8 = uVar10;
  if ((param_1 >> 7 & 1) != 0) {
    *(byte *)((longlong)param_3 + 0x47) = bVar11;
    *(undefined2 *)(param_3 + 0x11) = 0x400;
    *(undefined1 *)((longlong)param_3 + 0x46) = 4;
    *(undefined1 *)(param_3 + 0x12) = 4;
    uVar8 = (ulonglong)(byte)((char)uVar10 + 1);
    *(undefined1 *)((longlong)param_3 + 0x4a) = 0;
    bVar11 = bVar11 + 1;
    *(undefined1 *)((longlong)param_3 + uVar10 + 0x214) = 6;
  }
  uVar7 = (uint)uVar8;
  uVar12 = 0;
  if (uVar3 != 0) {
    do {
      bVar4 = (&DAT_180225664)[(ulonglong)(param_1 >> ((ulonglong)(uVar12 * 2 + 0x10) & 0x3f)) & 3];
      uVar2 = uVar12 + 7;
      uVar12 = uVar12 + 1;
      *(byte *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x17) = bVar11;
      *(byte *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x15) = bVar4;
      *(byte *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x16) = bVar4 << 2;
      *(undefined1 *)(param_3 + (ulonglong)uVar2 * 2 + 5) = 0;
      bVar11 = bVar4 + bVar11;
      bVar4 = (&DAT_18022566c)[(ulonglong)bVar4 * 4];
      *(byte *)(param_3 + (ulonglong)uVar2 * 2 + 6) = bVar4;
      *(undefined *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x1a) = (&DAT_180225650)[bVar4];
      uVar7 = (int)uVar8 + 1;
      *(char *)((longlong)param_3 + uVar8 + 0x214) = (char)uVar2;
      uVar8 = (ulonglong)(byte)uVar7;
      uVar7 = uVar7 & 0xff;
    } while (uVar12 < uVar3);
  }
  param_3[4] = 1;
  param_3[2] = uVar7;
  param_3[3] = (uint)bVar11 << 2;
  uVar8 = 0;
  if (uVar7 == 0) {
    return iVar14;
  }
  do {
    bVar11 = *(byte *)((longlong)param_3 + uVar8 + 0x214);
    uVar10 = (ulonglong)bVar11;
    if ((char)param_3[uVar10 * 2 + 5] != -1) {
      if (bVar11 < 0x11) {
        uVar5 = (&DAT_180225638)[uVar10];
      }
      else {
        uVar5 = 0xff;
      }
      *(undefined1 *)((longlong)param_3 + uVar10 * 8 + 0x19) = uVar5;
    }
    uVar3 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar3;
  } while (uVar3 < param_3[2]);
  if (0x10 < uVar7) {
    param_3[1] = 4;
    return 0;
  }
  return iVar14;
}

