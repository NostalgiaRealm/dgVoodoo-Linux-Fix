/*
 * FUN_1005de35 at 1005de35
 * uint * __fastcall FUN_1005de35(uint param_1, char param_2, uint * param_3)
 * Address ranges: 1005de35-1005e143
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall FUN_1005de35(uint param_1,char param_2,uint *param_3)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  char cVar9;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar10;
  uint uVar11;
  uint *puVar12;
  uint *puStack_2c;
  uint local_10;
  
  uVar3 = FUN_1005de0c((int *)param_3);
  *param_3 = param_1;
  uVar7 = param_1 >> 8 & 0xf;
  param_3[1] = 3;
  puVar4 = (uint *)(uVar3 & 0xffffff00);
  uVar3 = param_1 & 0xe;
  if ((param_1 & 0xe001) != 0) {
    return puVar4;
  }
  if (8 < uVar7) {
    return puVar4;
  }
  if ((uVar3 == 2) ||
     ((param_2 != '\0' &&
      ((((uVar3 == 6 || (uVar3 == 8)) || (uVar3 == 10)) || ((uVar3 == 0xc || (uVar3 == 0xe)))))))) {
    param_3[5] = 0xc0300;
    *(undefined1 *)(param_3 + 6) = 2;
    puVar12 = (uint *)0x0;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 0x27) = 0;
    uVar8 = 0x300;
    param_3[1] = ((param_1 & 0x10) != 0) + 1;
    uVar11 = 1;
    puStack_2c = (uint *)0x1;
    if ((uVar3 != 6) && (puVar4 = (uint *)0x2, puStack_2c = puVar4, uVar3 != 8)) {
      if (uVar3 == 10) {
        puStack_2c = (uint *)0x3;
      }
      else if (uVar3 == 0xc) {
        puStack_2c = (uint *)&DAT_00000004;
      }
      else {
        if (uVar3 != 0xe) goto LAB_1005df9c;
        puStack_2c = (uint *)0x5;
      }
    }
    cVar5 = (char)puStack_2c;
    uVar11 = 2;
    *(char *)((int)param_3 + 0x1e) = cVar5 << 2;
    bVar10 = (&DAT_100b3ccc)[(int)puStack_2c * 4];
    *(byte *)(param_3 + 8) = bVar10;
    *(char *)((int)param_3 + 0x1d) = cVar5;
    uVar8 = (uint)(byte)(cVar5 + 3) << 8;
    *(undefined1 *)(param_3 + 7) = 0;
    *(undefined1 *)((int)param_3 + 0x1f) = 3;
    *(undefined1 *)((int)param_3 + 0x22) = (&DAT_100b3cc4)[bVar10];
    puVar4 = param_3 + 0x27;
    *(undefined1 *)((int)param_3 + 0x9d) = 1;
    puVar12 = puStack_2c;
  }
  else {
    if ((uVar3 != 4) || (puVar4 = (uint *)(param_1 & 0x10), puVar4 != (uint *)0x0))
    goto LAB_1005e13d;
    param_3[5] = 0x100400;
    param_3[1] = 0;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 6) = 3;
    uVar8 = 0x400;
    *(undefined1 *)(param_3 + 0x27) = 0;
    puVar4 = (uint *)0x0;
    uVar11 = 1;
    puVar12 = (uint *)0x0;
  }
LAB_1005df9c:
  local_10 = param_1 & 0x10;
  cVar5 = (char)(uVar8 >> 8);
  if ((param_1 & 0x1000) != 0) {
    if (puVar12 == (uint *)0x0) goto LAB_1005e13d;
    *(char *)((int)param_3 + 0x1e) = *(char *)((int)param_3 + 0x1e) + -4;
    pcVar1 = (char *)((int)param_3 + 0x1d);
    *pcVar1 = *pcVar1 + -1;
    uVar3 = uVar11;
    if (*pcVar1 == '\0') {
      uVar3 = (uint)(byte)((char)uVar11 - 1);
      *(undefined1 *)(param_3 + 7) = 0xff;
    }
    *(undefined1 *)(param_3 + 9) = 0;
    *(char *)((int)param_3 + 0x27) = cVar5 + -1;
    uVar11 = (uint)(byte)((char)uVar3 + 1);
    *(undefined1 *)((int)param_3 + 0x25) = 1;
    *(undefined1 *)((int)param_3 + 0x26) = 4;
    *(undefined1 *)(param_3 + 10) = 5;
    *(undefined1 *)((int)param_3 + 0x2a) = 2;
    *(undefined1 *)((int)param_3 + uVar3 + 0x9c) = 2;
  }
  uVar3 = uVar11;
  if (local_10 != 0) {
    uVar3 = (uint)(byte)((char)uVar11 + 1);
    *(char *)((int)param_3 + 0x2f) = cVar5;
    uVar8 = (uint)(byte)(cVar5 + 3) << 8;
    *(undefined2 *)(param_3 + 0xb) = 0x300;
    *(undefined1 *)((int)param_3 + 0x2e) = 0xc;
    *(undefined1 *)(param_3 + 0xc) = 2;
    *(undefined1 *)((int)param_3 + 0x32) = 0;
    *(undefined1 *)((int)param_3 + uVar11 + 0x9c) = 3;
  }
  uVar11 = uVar3;
  if ((param_1 & 0x20) != 0) {
    uVar11 = (uint)(byte)((char)uVar3 + 1);
    cVar5 = (char)(uVar8 >> 8);
    *(char *)((int)param_3 + 0x37) = cVar5;
    uVar8 = (uint)(byte)(cVar5 + 1) << 8;
    *(undefined1 *)(param_3 + 0xd) = 0;
    *(undefined1 *)((int)param_3 + 0x35) = 1;
    *(undefined1 *)((int)param_3 + 0x36) = 4;
    *(undefined1 *)(param_3 + 0xe) = 0;
    *(undefined1 *)((int)param_3 + 0x3a) = 1;
    *(undefined1 *)((int)param_3 + uVar3 + 0x9c) = 4;
  }
  uVar3 = uVar11;
  if ((param_1 & 0x40) != 0) {
    uVar3 = (uint)(byte)((char)uVar11 + 1);
    cVar5 = (char)(uVar8 >> 8);
    *(char *)((int)param_3 + 0x3f) = cVar5;
    uVar8 = (uint)(byte)(cVar5 + 1) << 8;
    *(undefined2 *)(param_3 + 0xf) = 0x400;
    *(undefined1 *)((int)param_3 + 0x3e) = 4;
    *(undefined1 *)(param_3 + 0x10) = 4;
    *(undefined1 *)((int)param_3 + 0x42) = 0;
    *(undefined1 *)((int)param_3 + uVar11 + 0x9c) = 5;
  }
  uVar11 = uVar3;
  if ((char)param_1 < '\0') {
    uVar11 = (uint)(byte)((char)uVar3 + 1);
    cVar5 = (char)(uVar8 >> 8);
    *(char *)((int)param_3 + 0x47) = cVar5;
    uVar8 = (uint)(byte)(cVar5 + 1) << 8;
    *(undefined2 *)(param_3 + 0x11) = 0x400;
    *(undefined1 *)((int)param_3 + 0x46) = 4;
    *(undefined1 *)(param_3 + 0x12) = 4;
    *(undefined1 *)((int)param_3 + 0x4a) = 0;
    *(undefined1 *)((int)param_3 + uVar3 + 0x9c) = 6;
  }
  for (uVar3 = 0; bVar10 = (byte)uVar11, uVar3 < uVar7; uVar3 = uVar3 + 1) {
    cVar5 = (&DAT_100b3ccc)[param_1 >> ((char)uVar3 * '\x02' + 0x10U & 0x1f) & 3];
    cVar9 = (char)(uVar8 >> 8);
    *(char *)((int)param_3 + uVar3 * 8 + 0x4f) = cVar9;
    uVar6 = CONCAT11(cVar9 + cVar5,cVar5);
    uVar8 = (uint)uVar6;
    *(char *)((int)param_3 + uVar3 * 8 + 0x4e) = cVar5 << 2;
    *(undefined1 *)(param_3 + uVar3 * 2 + 0x13) = 0;
    *(char *)((int)param_3 + uVar3 * 8 + 0x4d) = cVar5;
    bVar2 = (&DAT_100b3ccc)[(uVar6 & 0xff) * 4];
    *(byte *)(param_3 + uVar3 * 2 + 0x14) = bVar2;
    *(undefined1 *)((int)param_3 + uVar3 * 8 + 0x52) = (&DAT_100b3cc4)[bVar2];
    *(char *)((int)param_3 + uVar11 + 0x9c) = (char)uVar3 + '\a';
    uVar11 = (uint)(byte)(bVar10 + 1);
  }
  uVar3 = 0;
  param_3[3] = (uVar8 >> 8) << 2;
  puVar4 = (uint *)0x0;
  param_3[2] = uVar11;
  param_3[4] = 1;
  if (uVar11 != 0) {
    do {
      uVar7 = (uint)*(byte *)((int)param_3 + uVar3 + 0x9c);
      if ((char)param_3[uVar7 * 2 + 5] != -1) {
        if (uVar7 < 0x11) {
          uVar6 = CONCAT11((&DAT_100b3cb0)[uVar7],(char)uVar11);
        }
        else {
          uVar6 = CONCAT11(0xff,(char)uVar11);
        }
        uVar11 = (uint)uVar6;
        *(char *)((int)param_3 + uVar7 * 8 + 0x19) = (char)(uVar6 >> 8);
      }
      bVar10 = (byte)uVar11;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3[2]);
  }
  if (bVar10 < 0x11) {
    return (uint *)0x1;
  }
  param_3[1] = 3;
LAB_1005e13d:
  return (uint *)((uint)puVar4 & 0xffffff00);
}

