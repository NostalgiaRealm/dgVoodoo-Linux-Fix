/*
 * FUN_18007d570 at 18007d570
 * undefined FUN_18007d570(void)
 * Address ranges: 18007d570-18007d9ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18007d570(uint param_1,ulonglong param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  byte bVar12;
  uint uVar13;
  undefined1 uVar14;
  
  func_0x00018018f8a0(param_3);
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
    uVar13 = 1;
    if ((param_1 & 0x10) != 0) {
      uVar13 = 2;
    }
    *(undefined1 *)(param_3 + 0x85) = 0;
    param_3[1] = uVar13;
    uVar9 = 1;
    bVar12 = 3;
    cVar6 = '\0';
    if (uVar3 == 6) {
      cVar6 = '\x01';
      uVar7 = 1;
      uVar14 = 4;
      pbVar10 = &DAT_180225670;
    }
    else if (uVar3 == 8) {
      cVar6 = '\x02';
      uVar7 = 2;
      uVar14 = 8;
      pbVar10 = &DAT_180225674;
    }
    else if (uVar3 == 10) {
      cVar6 = '\x03';
      uVar7 = 3;
      uVar14 = 0xc;
      pbVar10 = &DAT_180225678;
    }
    else if (uVar3 == 0xc) {
      cVar6 = '\x04';
      uVar7 = 4;
      uVar14 = 0x10;
      pbVar10 = &DAT_18022567c;
    }
    else {
      if (uVar3 != 0xe) goto LAB_18007d764;
      cVar6 = '\x05';
      uVar7 = 5;
      uVar14 = 0x14;
      pbVar10 = &DAT_180225680;
    }
    bVar4 = *pbVar10;
    *(undefined1 *)((longlong)param_3 + 0x1f) = 3;
    bVar12 = cVar6 + 3;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)((longlong)param_3 + 0x1d) = uVar7;
    *(undefined1 *)((longlong)param_3 + 0x1e) = uVar14;
    *(byte *)(param_3 + 8) = bVar4;
    *(undefined *)((longlong)param_3 + 0x22) = (&DAT_180225650)[bVar4];
    uVar9 = 2;
    *(undefined1 *)((longlong)param_3 + 0x215) = 1;
  }
  else if (uVar3 == 4) {
    if ((param_1 >> 4 & 1) != 0) {
      return 0;
    }
    param_3[1] = 0;
    param_3[5] = 0x100400;
    *(undefined1 *)(param_3 + 6) = 3;
    uVar9 = 1;
    *(undefined1 *)((longlong)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x85) = 0;
    bVar12 = 4;
    cVar6 = '\0';
  }
  else {
    if (uVar3 != 0x4002) {
      return 0;
    }
    *(undefined1 *)((longlong)param_3 + 0x1a) = 0;
    param_3[1] = 3;
    param_3[5] = 0x100400;
    *(undefined1 *)(param_3 + 6) = 3;
    uVar9 = 1;
    *(undefined1 *)(param_3 + 0x85) = 0;
    bVar12 = 4;
    cVar6 = '\0';
  }
LAB_18007d764:
  if ((param_1 >> 0xc & 1) != 0) {
    if (cVar6 == '\0') {
      iVar5 = 0;
      goto LAB_18007d7d0;
    }
    *(char *)((longlong)param_3 + 0x1e) = *(char *)((longlong)param_3 + 0x1e) + -4;
    cVar1 = *(char *)((longlong)param_3 + 0x1d) + -1;
    *(char *)((longlong)param_3 + 0x1d) = cVar1;
    if (cVar1 == '\0') {
      uVar9 = (ulonglong)((int)uVar9 + 0xff);
      *(undefined1 *)(param_3 + 7) = 0xff;
      *(undefined1 *)((longlong)param_3 + 0x21) = 0xff;
    }
    *(undefined2 *)(param_3 + 9) = 0x100;
    *(byte *)((longlong)param_3 + 0x27) = bVar12 - 1;
    uVar11 = uVar9 & 0xff;
    *(undefined1 *)((longlong)param_3 + 0x26) = 4;
    *(undefined1 *)(param_3 + 10) = 5;
    uVar9 = (ulonglong)(byte)((char)uVar9 + 1);
    *(undefined1 *)((longlong)param_3 + 0x2a) = 2;
    *(undefined1 *)((longlong)param_3 + uVar11 + 0x214) = 2;
  }
  iVar5 = 1;
LAB_18007d7d0:
  if ((param_1 & 0x9000) == 0x9000) {
    iVar5 = 0;
  }
  if ((param_1 >> 0xf & 1) != 0) {
    if (cVar6 == '\0') {
      return 0;
    }
    *(char *)((longlong)param_3 + 0x1e) = *(char *)((longlong)param_3 + 0x1e) + -4;
    cVar6 = *(char *)((longlong)param_3 + 0x1d) + -1;
    *(char *)((longlong)param_3 + 0x1d) = cVar6;
    if (cVar6 == '\0') {
      uVar9 = (ulonglong)((int)uVar9 + 0xff);
      *(undefined1 *)(param_3 + 7) = 0xff;
      *(undefined1 *)((longlong)param_3 + 0x21) = 0xff;
    }
    *(undefined2 *)(param_3 + 9) = 0x100;
    *(byte *)((longlong)param_3 + 0x27) = bVar12 - 1;
    uVar11 = uVar9 & 0xff;
    *(undefined1 *)((longlong)param_3 + 0x26) = 4;
    *(undefined1 *)(param_3 + 10) = 4;
    uVar9 = (ulonglong)(byte)((char)uVar9 + 1);
    *(undefined1 *)((longlong)param_3 + 0x2a) = 0;
    *(undefined1 *)((longlong)param_3 + uVar11 + 0x214) = 2;
  }
  if (iVar5 == 0) {
    return 0;
  }
  uVar3 = param_1 >> 8 & 0xf;
  uVar11 = uVar9;
  if ((param_1 >> 4 & 1) != 0) {
    *(byte *)((longlong)param_3 + 0x2f) = bVar12;
    *(undefined2 *)(param_3 + 0xb) = 0x300;
    *(undefined1 *)((longlong)param_3 + 0x2e) = 0xc;
    *(undefined1 *)(param_3 + 0xc) = 2;
    *(undefined1 *)((longlong)param_3 + 0x32) = 0;
    uVar11 = (ulonglong)(byte)((char)uVar9 + 1);
    *(undefined1 *)((longlong)param_3 + uVar9 + 0x214) = 3;
    bVar12 = bVar12 + 3;
  }
  uVar9 = uVar11;
  if ((param_1 >> 5 & 1) != 0) {
    *(undefined2 *)(param_3 + 0xd) = 0x100;
    *(byte *)((longlong)param_3 + 0x37) = bVar12;
    *(undefined1 *)((longlong)param_3 + 0x36) = 4;
    uVar9 = (ulonglong)(byte)((char)uVar11 + 1);
    *(undefined1 *)(param_3 + 0xe) = 0;
    bVar12 = bVar12 + 1;
    *(undefined1 *)((longlong)param_3 + 0x3a) = 1;
    *(undefined1 *)((longlong)param_3 + uVar11 + 0x214) = 4;
  }
  uVar11 = uVar9;
  if ((param_1 >> 6 & 1) != 0) {
    *(byte *)((longlong)param_3 + 0x3f) = bVar12;
    *(undefined2 *)(param_3 + 0xf) = 0x400;
    *(undefined1 *)((longlong)param_3 + 0x3e) = 4;
    uVar11 = (ulonglong)(byte)((char)uVar9 + 1);
    *(undefined1 *)(param_3 + 0x10) = 4;
    bVar12 = bVar12 + 1;
    *(undefined1 *)((longlong)param_3 + 0x42) = 0;
    *(undefined1 *)((longlong)param_3 + uVar9 + 0x214) = 5;
  }
  uVar9 = uVar11;
  if ((param_1 >> 7 & 1) != 0) {
    *(undefined2 *)(param_3 + 0x11) = 0x400;
    *(byte *)((longlong)param_3 + 0x47) = bVar12;
    *(undefined1 *)((longlong)param_3 + 0x46) = 4;
    *(undefined1 *)(param_3 + 0x12) = 4;
    uVar9 = (ulonglong)(byte)((char)uVar11 + 1);
    *(undefined1 *)((longlong)param_3 + 0x4a) = 0;
    bVar12 = bVar12 + 1;
    *(undefined1 *)((longlong)param_3 + uVar11 + 0x214) = 6;
  }
  uVar8 = (uint)uVar9;
  uVar13 = 0;
  if (uVar3 != 0) {
    do {
      bVar4 = (&DAT_180225664)[(ulonglong)(param_1 >> ((ulonglong)(uVar13 * 2 + 0x10) & 0x3f)) & 3];
      uVar2 = uVar13 + 7;
      uVar13 = uVar13 + 1;
      *(byte *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x17) = bVar12;
      *(byte *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x15) = bVar4;
      *(byte *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x16) = bVar4 << 2;
      *(undefined1 *)(param_3 + (ulonglong)uVar2 * 2 + 5) = 0;
      bVar12 = bVar4 + bVar12;
      bVar4 = (&DAT_18022566c)[(ulonglong)bVar4 * 4];
      *(byte *)(param_3 + (ulonglong)uVar2 * 2 + 6) = bVar4;
      *(undefined *)((longlong)param_3 + (ulonglong)uVar2 * 8 + 0x1a) = (&DAT_180225650)[bVar4];
      uVar8 = (int)uVar9 + 1;
      *(char *)((longlong)param_3 + uVar9 + 0x214) = (char)uVar2;
      uVar9 = (ulonglong)(byte)uVar8;
      uVar8 = uVar8 & 0xff;
    } while (uVar13 < uVar3);
  }
  param_3[4] = 1;
  param_3[2] = uVar8;
  param_3[3] = (uint)bVar12 << 2;
  uVar9 = 0;
  if (uVar8 == 0) {
    return iVar5;
  }
  do {
    bVar12 = *(byte *)((longlong)param_3 + uVar9 + 0x214);
    uVar11 = (ulonglong)bVar12;
    if ((char)param_3[uVar11 * 2 + 5] != -1) {
      if (bVar12 < 0x11) {
        uVar7 = (&DAT_180225638)[uVar11];
      }
      else {
        uVar7 = 0xff;
      }
      *(undefined1 *)((longlong)param_3 + uVar11 * 8 + 0x19) = uVar7;
    }
    uVar3 = (int)uVar9 + 1;
    uVar9 = (ulonglong)uVar3;
  } while (uVar3 < param_3[2]);
  if (0x10 < uVar8) {
    param_3[1] = 4;
    return 0;
  }
  return iVar5;
}

