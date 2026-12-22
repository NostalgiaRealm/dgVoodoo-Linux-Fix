/*
 * FUN_180087cf4 at 180087cf4
 * char __fastcall FUN_180087cf4(uint param_1, char param_2, uint * param_3)
 * Address ranges: 180087cf4-1800880f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180087cf4(uint param_1,char param_2,uint *param_3)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  
  FUN_180087cbc((undefined1 *)param_3);
  uVar10 = 0;
  *param_3 = param_1;
  param_3[1] = 4;
  if ((param_1 & 0x2001) != 0) {
    return '\0';
  }
  if (0x800 < (param_1 & 0xf00)) {
    return '\0';
  }
  uVar8 = param_1 & 0x400e;
  iVar13 = 0;
  bVar14 = 1;
  bVar11 = bVar14;
  if ((uVar8 == 2) || ((param_2 != '\0' && (uVar8 - 6 < 9)))) {
    param_3[5] = 0xc0300;
    *(undefined1 *)(param_3 + 6) = 2;
    *(undefined1 *)((longlong)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x85) = 0;
    param_3[1] = ((param_1 & 0x10) != 0) + 1;
    if (uVar8 == 6) {
      uVar7 = 4;
      pbVar9 = &DAT_180100f18;
      bVar12 = 4;
      iVar13 = 1;
    }
    else if (uVar8 == 8) {
      pbVar9 = &DAT_180100f1c;
      uVar7 = 8;
      bVar12 = 5;
      bVar11 = 2;
      iVar13 = 2;
    }
    else if (uVar8 == 10) {
      pbVar9 = &DAT_180100f20;
      uVar7 = 0xc;
      bVar12 = 6;
      bVar11 = 3;
      iVar13 = 3;
    }
    else if (uVar8 == 0xc) {
      pbVar9 = &DAT_180100f24;
      uVar7 = 0x10;
      bVar12 = 7;
      bVar11 = 4;
      iVar13 = 4;
    }
    else {
      bVar12 = 3;
      if (uVar8 != 0xe) goto LAB_180087e9d;
      uVar7 = 0x14;
      pbVar9 = &DAT_180100f28;
      bVar12 = 8;
      bVar11 = 5;
      iVar13 = 5;
    }
    *(byte *)((longlong)param_3 + 0x1d) = bVar11;
    bVar11 = 2;
    bVar3 = *pbVar9;
    *(byte *)(param_3 + 8) = bVar3;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)((longlong)param_3 + 0x1e) = uVar7;
    *(undefined *)((longlong)param_3 + 0x22) = (&DAT_180100f00)[bVar3];
    *(undefined1 *)((longlong)param_3 + 0x1f) = 3;
    *(undefined1 *)((longlong)param_3 + 0x215) = 1;
  }
  else {
    if (uVar8 == 4) {
      if ((param_1 & 0x10) != 0) {
        return '\0';
      }
      param_3[1] = 0;
    }
    else {
      if (uVar8 != 0x4002) {
        return '\0';
      }
      param_3[1] = 3;
    }
    param_3[5] = 0x100400;
    *(undefined1 *)(param_3 + 6) = 3;
    *(undefined1 *)((longlong)param_3 + 0x1a) = 0;
    bVar12 = 4;
    *(undefined1 *)(param_3 + 0x85) = 0;
  }
LAB_180087e9d:
  bVar3 = bVar14;
  if (((param_1 >> 0xc & 1) != 0) && (bVar3 = 0, iVar13 != 0)) {
    *(char *)((longlong)param_3 + 0x1e) = *(char *)((longlong)param_3 + 0x1e) + -4;
    pcVar1 = (char *)((longlong)param_3 + 0x1d);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      bVar11 = bVar11 - 1;
      *(undefined1 *)(param_3 + 7) = 0xff;
      *(undefined1 *)((longlong)param_3 + 0x21) = 0xff;
    }
    *(undefined2 *)(param_3 + 9) = 0x100;
    *(undefined1 *)((longlong)param_3 + 0x26) = 4;
    *(byte *)((longlong)param_3 + 0x27) = bVar12 - 1;
    uVar5 = (ulonglong)bVar11;
    bVar11 = bVar11 + 1;
    *(undefined1 *)(param_3 + 10) = 5;
    *(undefined1 *)((longlong)param_3 + 0x2a) = 2;
    *(undefined1 *)((longlong)param_3 + uVar5 + 0x214) = 2;
    bVar3 = bVar14;
  }
  uVar5 = uVar10;
  if ((param_1 & 0x9000) != 0x9000) {
    uVar5 = (ulonglong)bVar3;
  }
  bVar14 = (byte)uVar5;
  if ((param_1 >> 0xf & 1) != 0) {
    if (iVar13 == 0) {
      return '\0';
    }
    *(char *)((longlong)param_3 + 0x1e) = *(char *)((longlong)param_3 + 0x1e) + -4;
    pcVar1 = (char *)((longlong)param_3 + 0x1d);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      bVar11 = bVar11 - 1;
      *(undefined1 *)(param_3 + 7) = 0xff;
      *(undefined1 *)((longlong)param_3 + 0x21) = 0xff;
    }
    *(undefined2 *)(param_3 + 9) = 0x100;
    *(undefined1 *)((longlong)param_3 + 0x26) = 4;
    *(byte *)((longlong)param_3 + 0x27) = bVar12 - 1;
    uVar5 = (ulonglong)bVar11;
    bVar11 = bVar11 + 1;
    *(undefined1 *)(param_3 + 10) = 4;
    *(undefined1 *)((longlong)param_3 + 0x2a) = 0;
    *(undefined1 *)((longlong)param_3 + uVar5 + 0x214) = 2;
  }
  if (bVar14 != 0) {
    uVar8 = param_1 >> 8 & 0xf;
    if ((param_1 & 0x10) != 0) {
      uVar5 = (ulonglong)bVar11;
      bVar11 = bVar11 + 1;
      *(byte *)((longlong)param_3 + 0x2f) = bVar12;
      bVar12 = bVar12 + 3;
      *(undefined2 *)(param_3 + 0xb) = 0x300;
      *(undefined1 *)((longlong)param_3 + 0x2e) = 0xc;
      *(undefined1 *)(param_3 + 0xc) = 2;
      *(undefined1 *)((longlong)param_3 + 0x32) = 0;
      *(undefined1 *)((longlong)param_3 + uVar5 + 0x214) = 3;
    }
    if ((param_1 & 0x20) != 0) {
      uVar5 = (ulonglong)bVar11;
      bVar11 = bVar11 + 1;
      *(byte *)((longlong)param_3 + 0x37) = bVar12;
      bVar12 = bVar12 + 1;
      *(undefined2 *)(param_3 + 0xd) = 0x100;
      *(undefined1 *)((longlong)param_3 + 0x36) = 4;
      *(undefined1 *)(param_3 + 0xe) = 0;
      *(undefined1 *)((longlong)param_3 + 0x3a) = 1;
      *(undefined1 *)((longlong)param_3 + uVar5 + 0x214) = 4;
    }
    if ((param_1 & 0x40) != 0) {
      uVar5 = (ulonglong)bVar11;
      bVar11 = bVar11 + 1;
      *(byte *)((longlong)param_3 + 0x3f) = bVar12;
      bVar12 = bVar12 + 1;
      *(undefined2 *)(param_3 + 0xf) = 0x400;
      *(undefined1 *)((longlong)param_3 + 0x3e) = 4;
      *(undefined1 *)(param_3 + 0x10) = 4;
      *(undefined1 *)((longlong)param_3 + 0x42) = 0;
      *(undefined1 *)((longlong)param_3 + uVar5 + 0x214) = 5;
    }
    if ((char)param_1 < '\0') {
      uVar5 = (ulonglong)bVar11;
      bVar11 = bVar11 + 1;
      *(byte *)((longlong)param_3 + 0x47) = bVar12;
      bVar12 = bVar12 + 1;
      *(undefined2 *)(param_3 + 0x11) = 0x400;
      *(undefined1 *)((longlong)param_3 + 0x46) = 4;
      *(undefined1 *)(param_3 + 0x12) = 4;
      *(undefined1 *)((longlong)param_3 + 0x4a) = 0;
      *(undefined1 *)((longlong)param_3 + uVar5 + 0x214) = 6;
    }
    uVar5 = uVar10;
    if (uVar8 != 0) {
      do {
        bVar3 = (&DAT_180100f14)[param_1 >> ((char)uVar5 * '\x02' + 0x10U & 0x3f) & 3];
        uVar4 = (int)uVar5 + 7;
        uVar6 = (ulonglong)uVar4;
        *(undefined1 *)(param_3 + (ulonglong)uVar4 * 2 + 5) = 0;
        *(byte *)((longlong)param_3 + (ulonglong)uVar4 * 8 + 0x15) = bVar3;
        *(byte *)((longlong)param_3 + uVar6 * 8 + 0x16) = bVar3 << 2;
        bVar2 = (&DAT_180100f14)[(ulonglong)bVar3 * 4];
        *(byte *)(param_3 + uVar6 * 2 + 6) = bVar2;
        *(byte *)((longlong)param_3 + uVar6 * 8 + 0x17) = bVar12;
        bVar12 = bVar12 + bVar3;
        *(undefined *)((longlong)param_3 + uVar6 * 8 + 0x1a) = (&DAT_180100f00)[bVar2];
        uVar6 = (ulonglong)bVar11;
        uVar4 = (int)uVar5 + 1;
        bVar11 = bVar11 + 1;
        *(char *)((longlong)param_3 + uVar6 + 0x214) = (char)uVar5 + '\a';
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < uVar8);
    }
    param_3[2] = (uint)bVar11;
    param_3[3] = (uint)bVar12 << 2;
    param_3[4] = 1;
    if (bVar11 != 0) {
      do {
        bVar12 = *(byte *)((longlong)param_3 + uVar10 + 0x214);
        uVar5 = (ulonglong)bVar12;
        if ((char)param_3[uVar5 * 2 + 5] != -1) {
          if (bVar12 < 0x11) {
            uVar7 = (&DAT_180100ee8)[uVar5];
          }
          else {
            uVar7 = 0xff;
          }
          *(undefined1 *)((longlong)param_3 + uVar5 * 8 + 0x19) = uVar7;
        }
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar8;
      } while (uVar8 < param_3[2]);
      if (0x10 < bVar11) {
        param_3[1] = 4;
        bVar14 = 0;
      }
    }
  }
  return bVar14;
}

