/*
 * FUN_100ac530 at 100ac530
 * undefined FUN_100ac530(void)
 * Address ranges: 100ac530-100acaf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ac530(uint param_1,ulonglong param_2,uint *param_3)

{
  uint *puVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  
  FUN_100ac4c0(param_3);
  *param_3 = param_1;
  puVar1 = param_3 + 1;
  *puVar1 = 4;
  if ((param_1 & 0x2001) != 0) {
    return 0;
  }
  if (0x800 < (param_1 & 0xf00)) {
    return 0;
  }
  uVar10 = param_1 & 0x400e;
  if ((uVar10 == 2) || (((param_2 & 1) != 0 && (uVar10 - 6 < 9)))) {
    param_3[5] = 0xc0300;
    *(undefined1 *)(param_3 + 6) = 2;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x85) = 0;
    uVar11 = 1;
    if ((param_1 & 0x10) != 0) {
      uVar11 = 2;
    }
    *puVar1 = uVar11;
    if (uVar10 == 6) {
      iVar9 = 1;
      uVar7 = 1;
      uVar8 = 4;
      pbVar12 = &DAT_10187580;
      uVar11 = 4;
    }
    else if (uVar10 == 8) {
      iVar9 = 2;
      uVar7 = 2;
      uVar8 = 8;
      pbVar12 = &DAT_10187584;
      uVar11 = 5;
    }
    else if (uVar10 == 10) {
      iVar9 = 3;
      uVar7 = 3;
      uVar8 = 0xc;
      pbVar12 = &DAT_10187588;
      uVar11 = 6;
    }
    else if (uVar10 == 0xc) {
      iVar9 = 4;
      uVar7 = 4;
      uVar8 = 0x10;
      pbVar12 = &DAT_1018758c;
      uVar11 = 7;
    }
    else {
      uVar11 = 3;
      if (uVar10 != 0xe) goto LAB_100ac67c;
      iVar9 = 5;
      uVar7 = 5;
      uVar8 = 0x14;
      pbVar12 = &DAT_10187590;
      uVar11 = 8;
    }
    bVar5 = *pbVar12;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)((int)param_3 + 0x1d) = uVar7;
    *(undefined1 *)((int)param_3 + 0x1e) = uVar8;
    *(undefined1 *)((int)param_3 + 0x1f) = 3;
    *(byte *)(param_3 + 8) = bVar5;
    uVar14 = 1;
    *(undefined1 *)((int)param_3 + 0x22) = *(undefined1 *)(bVar5 + 0x10187560);
    *(undefined1 *)((int)param_3 + 0x215) = 1;
    uVar10 = 2;
LAB_100ac750:
    pcVar2 = (char *)((int)param_3 + 0x1d);
    pcVar3 = (char *)((int)param_3 + 0x1e);
    cVar6 = (char)uVar11;
    if ((param_1 >> 0xc & 1) == 0) {
LAB_100ac7dc:
      iVar15 = 1;
    }
    else {
      if (iVar9 != 0) {
        *pcVar3 = *pcVar3 + -4;
        cVar4 = *pcVar2;
        *pcVar2 = cVar4 + -1;
        if ((char)(cVar4 + -1) == '\0') {
          *(undefined1 *)(param_3 + 7) = 0xff;
          *(undefined1 *)((int)param_3 + 0x21) = 0xff;
          uVar10 = uVar14;
        }
        *(undefined2 *)(param_3 + 9) = 0x100;
        *(undefined1 *)((int)param_3 + 0x26) = 4;
        *(char *)((int)param_3 + 0x27) = cVar6 + -1;
        *(undefined1 *)(param_3 + 10) = 5;
        *(undefined1 *)((int)param_3 + 0x2a) = 2;
        *(undefined1 *)((int)param_3 + uVar10 + 0x214) = 2;
        uVar10 = uVar10 + 1;
        goto LAB_100ac7dc;
      }
      iVar15 = 0;
    }
    if ((param_1 & 0x9000) == 0x9000) {
      iVar15 = 0;
    }
    if ((param_1 >> 0xf & 1) != 0) {
      if (iVar9 == 0) goto LAB_100acaa0;
      *pcVar3 = *pcVar3 + -4;
      cVar4 = *pcVar2;
      *pcVar2 = cVar4 + -1;
      if ((char)(cVar4 + -1) == '\0') {
        *(undefined1 *)(param_3 + 7) = 0xff;
        *(undefined1 *)((int)param_3 + 0x21) = 0xff;
        uVar10 = uVar10 + 0xff;
      }
      *(undefined2 *)(param_3 + 9) = 0x100;
      *(undefined1 *)((int)param_3 + 0x26) = 4;
      *(char *)((int)param_3 + 0x27) = cVar6 + -1;
      *(undefined1 *)(param_3 + 10) = 4;
      *(undefined1 *)((int)param_3 + 0x2a) = 0;
      *(undefined1 *)((int)param_3 + (uVar10 & 0xff) + 0x214) = 2;
      uVar10 = (uVar10 & 0xff) + 1 & 0xff;
    }
    if (iVar15 != 0) {
      uVar14 = param_1 >> 8 & 0xf;
      if ((param_1 >> 4 & 1) != 0) {
        *(undefined2 *)(param_3 + 0xb) = 0x300;
        *(undefined1 *)((int)param_3 + 0x2e) = 0xc;
        *(char *)((int)param_3 + 0x2f) = cVar6;
        *(undefined1 *)(param_3 + 0xc) = 2;
        *(undefined1 *)((int)param_3 + 0x32) = 0;
        *(undefined1 *)((int)param_3 + uVar10 + 0x214) = 3;
        uVar10 = uVar10 + 1 & 0xff;
        uVar11 = uVar11 + 3;
      }
      if ((param_1 >> 5 & 1) != 0) {
        *(undefined2 *)(param_3 + 0xd) = 0x100;
        *(undefined1 *)((int)param_3 + 0x36) = 4;
        *(char *)((int)param_3 + 0x37) = (char)uVar11;
        *(undefined1 *)(param_3 + 0xe) = 0;
        *(undefined1 *)((int)param_3 + 0x3a) = 1;
        *(undefined1 *)((int)param_3 + uVar10 + 0x214) = 4;
        uVar10 = uVar10 + 1 & 0xff;
        uVar11 = uVar11 + 1;
      }
      if ((param_1 >> 6 & 1) != 0) {
        *(undefined2 *)(param_3 + 0xf) = 0x400;
        *(undefined1 *)((int)param_3 + 0x3e) = 4;
        *(char *)((int)param_3 + 0x3f) = (char)uVar11;
        *(undefined1 *)(param_3 + 0x10) = 4;
        *(undefined1 *)((int)param_3 + 0x42) = 0;
        *(undefined1 *)((int)param_3 + uVar10 + 0x214) = 5;
        uVar10 = uVar10 + 1 & 0xff;
        uVar11 = uVar11 + 1;
      }
      if ((param_1 >> 7 & 1) != 0) {
        *(undefined2 *)(param_3 + 0x11) = 0x400;
        *(undefined1 *)((int)param_3 + 0x46) = 4;
        *(char *)((int)param_3 + 0x47) = (char)uVar11;
        *(undefined1 *)(param_3 + 0x12) = 4;
        *(undefined1 *)((int)param_3 + 0x4a) = 0;
        *(undefined1 *)((int)param_3 + uVar10 + 0x214) = 6;
        uVar10 = uVar10 + 1 & 0xff;
        uVar11 = uVar11 + 1;
      }
      uVar13 = 0;
      if (uVar14 != 0) {
        iVar9 = 0;
        do {
          bVar5 = *(byte *)((param_1 >> (ulonglong)(uVar13 * 2 + 0x10 & 0x1f) & 3) + 0x10187574);
          *(undefined1 *)((int)param_3 + iVar9 + 0x4c) = 0;
          *(byte *)((int)param_3 + iVar9 + 0x4d) = bVar5;
          *(byte *)((int)param_3 + iVar9 + 0x4e) = bVar5 << 2;
          *(char *)((int)param_3 + iVar9 + 0x4f) = (char)uVar11;
          uVar11 = (uint)bVar5 + (uVar11 & 0xff);
          bVar5 = (&DAT_1018757c)[(uint)bVar5 * 4];
          *(byte *)((int)param_3 + iVar9 + 0x50) = bVar5;
          *(undefined1 *)((int)param_3 + iVar9 + 0x52) = *(undefined1 *)(bVar5 + 0x10187560);
          *(char *)((int)param_3 + uVar10 + 0x214) = (char)uVar13 + '\a';
          uVar13 = uVar13 + 1;
          uVar10 = uVar10 + 1 & 0xff;
          iVar9 = iVar9 + 8;
        } while (uVar13 < uVar14);
      }
      param_3[3] = (uVar11 & 0xff) << 2;
      param_3[4] = 1;
      uVar11 = 0;
      param_3[2] = uVar10;
      if (uVar10 != 0) {
        do {
          bVar5 = *(byte *)((int)param_3 + uVar11 + 0x214);
          uVar14 = (uint)bVar5;
          if ((char)param_3[uVar14 * 2 + 5] != -1) {
            if (uVar14 < 0x11) {
              uVar7 = (&DAT_10187548)[bVar5];
            }
            else {
              uVar7 = 0xff;
            }
            *(undefined1 *)((int)param_3 + uVar14 * 8 + 0x19) = uVar7;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < param_3[2]);
      }
      if (0x10 < uVar10) {
        iVar15 = 0;
        *puVar1 = 4;
      }
    }
  }
  else {
    if (uVar10 == 4) {
      if ((param_1 >> 4 & 1) == 0) {
        *puVar1 = 0;
        goto LAB_100ac5d8;
      }
    }
    else if (uVar10 == 0x4002) {
      *puVar1 = 3;
LAB_100ac5d8:
      param_3[5] = 0x100400;
      *(undefined1 *)(param_3 + 6) = 3;
      *(undefined1 *)((int)param_3 + 0x1a) = 0;
      *(undefined1 *)(param_3 + 0x85) = 0;
      uVar11 = 4;
LAB_100ac67c:
      uVar10 = 1;
      iVar9 = 0;
      uVar14 = 0;
      goto LAB_100ac750;
    }
LAB_100acaa0:
    iVar15 = 0;
  }
  return iVar15;
}

