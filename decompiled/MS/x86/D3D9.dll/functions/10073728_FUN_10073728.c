/*
 * FUN_10073728 at 10073728
 * undefined4 __fastcall FUN_10073728(uint param_1, char param_2, uint * param_3)
 * Address ranges: 10073728-10073ad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10073728(uint param_1,char param_2,uint *param_3)

{
  char *pcVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  undefined1 uVar8;
  char cVar10;
  char cVar11;
  uint uVar9;
  byte bVar12;
  uint *puStack_24;
  
  puVar3 = param_3;
  FUN_100736fa((int *)param_3);
  *param_3 = param_1;
  uVar4 = param_1 >> 8 & 0xf;
  param_3[1] = 4;
  uVar7 = param_1 & 0x400e;
  uVar5 = uVar4;
  if (((param_1 & 0x2001) != 0) || (8 < uVar4)) {
    cVar6 = '\0';
    goto LAB_10073ace;
  }
  if ((uVar7 == 2) ||
     ((param_2 != '\0' &&
      ((((uVar7 == 6 || (uVar7 == 8)) || (uVar7 == 10)) || ((uVar7 == 0xc || (uVar7 == 0xe)))))))) {
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    param_3[5] = 0xc0300;
    *(undefined1 *)(param_3 + 6) = 2;
    bVar12 = 1;
    *(undefined1 *)(param_3 + 0x85) = 0;
    param_3[1] = ((param_1 & 0x10) != 0) + 1;
    uVar9 = 0x301;
    param_3 = (uint *)0x0;
    if (uVar7 == 6) {
      puStack_24 = (uint *)0x1;
    }
    else {
      puStack_24 = (uint *)0x2;
      if (uVar7 != 8) {
        if (uVar7 == 10) {
          puStack_24 = (uint *)0x3;
        }
        else if (uVar7 == 0xc) {
          puStack_24 = (uint *)&DAT_00000004;
        }
        else {
          if (uVar7 != 0xe) goto LAB_100738b0;
          puStack_24 = (uint *)0x5;
        }
      }
    }
    cVar6 = (char)puStack_24;
    *(undefined1 *)((int)puVar3 + 0x1f) = 3;
    *(char *)((int)puVar3 + 0x1e) = cVar6 << 2;
    bVar12 = (&DAT_100d7434)[(int)puStack_24 * 4];
    *(byte *)(puVar3 + 8) = bVar12;
    *(undefined1 *)(puVar3 + 7) = 0;
    *(char *)((int)puVar3 + 0x1d) = cVar6;
    *(undefined *)((int)puVar3 + 0x22) = (&DAT_100d7420)[bVar12];
    *(undefined1 *)((int)puVar3 + 0x215) = 1;
    bVar12 = 2;
    uVar9 = (uint)CONCAT11(cVar6 + '\x03',1);
    param_3 = puStack_24;
LAB_100738b0:
    if ((param_1 & 0x1000) != 0) {
      if (param_3 == (uint *)0x0) {
        uVar9 = uVar9 & 0xffffff00;
      }
      else {
        *(char *)((int)puVar3 + 0x1e) = *(char *)((int)puVar3 + 0x1e) + -4;
        pcVar1 = (char *)((int)puVar3 + 0x1d);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          bVar12 = bVar12 - 1;
          *(undefined1 *)(puVar3 + 7) = 0xff;
          *(undefined1 *)((int)puVar3 + 0x21) = 0xff;
        }
        *(undefined2 *)(puVar3 + 9) = 0x100;
        *(undefined1 *)((int)puVar3 + 0x26) = 4;
        *(char *)((int)puVar3 + 0x27) = (char)(uVar9 >> 8) + -1;
        uVar5 = (uint)bVar12;
        bVar12 = bVar12 + 1;
        *(undefined1 *)(puVar3 + 10) = 5;
        *(undefined1 *)((int)puVar3 + 0x2a) = 2;
        *(undefined1 *)((int)puVar3 + uVar5 + 0x214) = 2;
      }
    }
    uVar5 = 0;
    if ((param_1 & 0x9000) != 0x9000) {
      uVar5 = uVar9 & 0xff;
    }
    cVar6 = (char)uVar5;
    cVar10 = (char)(uVar9 >> 8);
    if ((param_1 & 0x8000) != 0) {
      if (param_3 == (uint *)0x0) {
        cVar6 = '\0';
        uVar5 = uVar9 & 0xff;
        goto LAB_10073ace;
      }
      *(char *)((int)puVar3 + 0x1e) = *(char *)((int)puVar3 + 0x1e) + -4;
      pcVar1 = (char *)((int)puVar3 + 0x1d);
      *pcVar1 = *pcVar1 + -1;
      if (*pcVar1 == '\0') {
        bVar12 = bVar12 - 1;
        *(undefined1 *)(puVar3 + 7) = 0xff;
        *(undefined1 *)((int)puVar3 + 0x21) = 0xff;
      }
      *(undefined2 *)(puVar3 + 9) = 0x100;
      *(undefined1 *)((int)puVar3 + 0x26) = 4;
      *(char *)((int)puVar3 + 0x27) = cVar10 + -1;
      uVar5 = (uint)bVar12;
      bVar12 = bVar12 + 1;
      *(undefined1 *)(puVar3 + 10) = 4;
      *(undefined1 *)((int)puVar3 + 0x2a) = 0;
      *(undefined1 *)((int)puVar3 + uVar5 + 0x214) = 2;
    }
    uVar5 = 0;
    if (cVar6 != '\0') {
      if ((param_1 & 0x10) != 0) {
        uVar5 = (uint)bVar12;
        bVar12 = bVar12 + 1;
        *(char *)((int)puVar3 + 0x2f) = cVar10;
        uVar9 = (uint)(byte)(cVar10 + 3) << 8;
        *(undefined2 *)(puVar3 + 0xb) = 0x300;
        *(undefined1 *)((int)puVar3 + 0x2e) = 0xc;
        *(undefined1 *)(puVar3 + 0xc) = 2;
        *(undefined1 *)((int)puVar3 + 0x32) = 0;
        *(undefined1 *)((int)puVar3 + uVar5 + 0x214) = 3;
      }
      if ((param_1 & 0x20) != 0) {
        uVar5 = (uint)bVar12;
        bVar12 = bVar12 + 1;
        cVar10 = (char)(uVar9 >> 8);
        *(char *)((int)puVar3 + 0x37) = cVar10;
        uVar9 = (uint)(byte)(cVar10 + 1) << 8;
        *(undefined2 *)(puVar3 + 0xd) = 0x100;
        *(undefined1 *)((int)puVar3 + 0x36) = 4;
        *(undefined1 *)(puVar3 + 0xe) = 0;
        *(undefined1 *)((int)puVar3 + 0x3a) = 1;
        *(undefined1 *)((int)puVar3 + uVar5 + 0x214) = 4;
      }
      if ((param_1 & 0x40) != 0) {
        uVar5 = (uint)bVar12;
        bVar12 = bVar12 + 1;
        cVar10 = (char)(uVar9 >> 8);
        *(char *)((int)puVar3 + 0x3f) = cVar10;
        uVar9 = (uint)(byte)(cVar10 + 1) << 8;
        *(undefined2 *)(puVar3 + 0xf) = 0x400;
        *(undefined1 *)((int)puVar3 + 0x3e) = 4;
        *(undefined1 *)(puVar3 + 0x10) = 4;
        *(undefined1 *)((int)puVar3 + 0x42) = 0;
        *(undefined1 *)((int)puVar3 + uVar5 + 0x214) = 5;
      }
      if ((char)param_1 < '\0') {
        uVar5 = (uint)bVar12;
        bVar12 = bVar12 + 1;
        cVar10 = (char)(uVar9 >> 8);
        *(char *)((int)puVar3 + 0x47) = cVar10;
        uVar9 = (uint)(byte)(cVar10 + 1) << 8;
        *(undefined2 *)(puVar3 + 0x11) = 0x400;
        *(undefined1 *)((int)puVar3 + 0x46) = 4;
        *(undefined1 *)(puVar3 + 0x12) = 4;
        *(undefined1 *)((int)puVar3 + 0x4a) = 0;
        *(undefined1 *)((int)puVar3 + uVar5 + 0x214) = 6;
      }
      for (uVar5 = 0; uVar5 < uVar4; uVar5 = uVar5 + 1) {
        cVar10 = (&DAT_100d7434)[param_1 >> ((char)uVar5 * '\x02' + 0x10U & 0x1f) & 3];
        cVar11 = (char)(uVar9 >> 8);
        *(char *)((int)puVar3 + uVar5 * 8 + 0x4f) = cVar11;
        uVar9 = (uint)CONCAT11(cVar11 + cVar10,cVar10);
        *(char *)((int)puVar3 + uVar5 * 8 + 0x4e) = cVar10 << 2;
        *(undefined1 *)(puVar3 + uVar5 * 2 + 0x13) = 0;
        *(char *)((int)puVar3 + uVar5 * 8 + 0x4d) = cVar10;
        bVar2 = (&DAT_100d7434)[(uVar9 & 0xff) * 4];
        *(byte *)(puVar3 + uVar5 * 2 + 0x14) = bVar2;
        *(undefined *)((int)puVar3 + uVar5 * 8 + 0x52) = (&DAT_100d7420)[bVar2];
        uVar7 = (uint)bVar12;
        bVar12 = bVar12 + 1;
        *(char *)((int)puVar3 + uVar7 + 0x214) = (char)uVar5 + '\a';
      }
      puVar3[3] = (uVar9 >> 8) << 2;
      uVar5 = 0;
      puVar3[2] = (uint)bVar12;
      puVar3[4] = 1;
      if (bVar12 != 0) {
        do {
          uVar4 = (uint)*(byte *)((int)puVar3 + uVar5 + 0x214);
          if ((char)puVar3[uVar4 * 2 + 5] != -1) {
            if (uVar4 < 0x11) {
              uVar8 = (&DAT_100d740c)[uVar4];
            }
            else {
              uVar8 = 0xff;
            }
            *(undefined1 *)((int)puVar3 + uVar4 * 8 + 0x19) = uVar8;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < puVar3[2]);
      }
      if (0x10 < bVar12) {
        cVar6 = '\0';
        puVar3[1] = 4;
      }
    }
  }
  else {
    if (uVar7 == 4) {
      if ((param_1 & 0x10) == 0) {
        param_3[1] = 0;
        *(undefined1 *)((int)param_3 + 0x1a) = 0;
        param_3[5] = 0x100400;
        bVar12 = 1;
        *(undefined1 *)(param_3 + 6) = 3;
        *(undefined1 *)(param_3 + 0x85) = 0;
        uVar9 = 0x401;
        param_3 = (uint *)0x0;
        goto LAB_100738b0;
      }
    }
    else if (uVar7 == 0x4002) {
      *(undefined1 *)((int)param_3 + 0x1a) = 0;
      param_3[1] = 3;
      bVar12 = 1;
      param_3[5] = 0x100400;
      *(undefined1 *)(param_3 + 6) = 3;
      *(undefined1 *)(param_3 + 0x85) = 0;
      uVar9 = 0x401;
      param_3 = (uint *)0x0;
      goto LAB_100738b0;
    }
    cVar6 = '\0';
  }
LAB_10073ace:
  return CONCAT31((int3)(uVar5 >> 8),cVar6);
}

