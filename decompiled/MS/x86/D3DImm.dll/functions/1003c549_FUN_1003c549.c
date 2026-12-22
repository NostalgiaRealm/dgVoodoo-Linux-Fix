/*
 * FUN_1003c549 at 1003c549
 * uint __fastcall FUN_1003c549(uint param_1, char param_2, uint * param_3)
 * Address ranges: 1003c549-1003c7b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1003c549(uint param_1,char param_2,uint *param_3)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar6;
  uint uVar5;
  char cVar7;
  uint uVar8;
  int iStack_2c;
  
  puVar2 = param_3;
  uVar3 = FUN_1003c520((int *)param_3);
  *param_3 = param_1;
  uVar5 = param_1 >> 8 & 0xf;
  param_3[1] = 3;
  uVar3 = uVar3 & 0xffffff00;
  uVar4 = param_1 & 0xe;
  if ((param_1 & 0xf001) != 0) {
    return uVar3;
  }
  if (8 < uVar5) {
    return uVar3;
  }
  if ((uVar4 != 2) &&
     ((param_2 == '\0' ||
      ((((uVar4 != 6 && (uVar4 != 8)) && (uVar4 != 10)) && ((uVar4 != 0xc && (uVar4 != 0xe)))))))) {
    if (uVar4 != 4) {
      return uVar3;
    }
    if ((param_1 & 0x10) != 0) {
      return uVar3;
    }
    param_3[5] = 0x100400;
    param_3[1] = 0;
    *(undefined1 *)((int)param_3 + 0x1a) = 0;
    *(undefined1 *)(param_3 + 6) = 3;
    *(undefined1 *)(param_3 + 0x27) = 0;
    uVar4 = 0x100;
    uVar8 = 4;
    goto LAB_1003c6dc;
  }
  param_3[5] = 0xc0300;
  *(undefined1 *)((int)param_3 + 0x1a) = 0;
  *(undefined1 *)(param_3 + 6) = 2;
  uVar3 = param_1 & 0x10;
  *(undefined1 *)(param_3 + 0x27) = 0;
  if (uVar3 == 0) {
    uVar8 = (uint)(byte)(((param_1 & 0x20) != 0) + 3);
  }
  else {
    uVar8 = 3;
  }
  param_3[1] = (uVar3 != 0) + 1;
  iStack_2c = 1;
  if ((uVar4 == 6) || (iStack_2c = 2, uVar4 == 8)) {
LAB_1003c670:
    param_3._3_1_ = (char)uVar8;
    cVar7 = (char)iStack_2c;
    uVar4 = 0x201;
    *(char *)((int)puVar2 + 0x1e) = cVar7 << 2;
    bVar6 = (&DAT_10060014)[iStack_2c * 4];
    *(byte *)(puVar2 + 8) = bVar6;
    *(char *)((int)puVar2 + 0x1d) = cVar7;
    uVar8 = (uint)(byte)(cVar7 + param_3._3_1_);
    *(undefined1 *)(puVar2 + 7) = 0;
    *(char *)((int)puVar2 + 0x1f) = param_3._3_1_;
    *(undefined *)((int)puVar2 + 0x22) = (&DAT_1006000c)[bVar6];
    *(undefined1 *)((int)puVar2 + 0x9d) = 1;
  }
  else {
    if (uVar4 == 10) {
      iStack_2c = 3;
      goto LAB_1003c670;
    }
    if (uVar4 == 0xc) {
      iStack_2c = 4;
      goto LAB_1003c670;
    }
    if (uVar4 == 0xe) {
      iStack_2c = 5;
      goto LAB_1003c670;
    }
    uVar4 = 0x100;
  }
  if (uVar3 != 0) {
    uVar3 = uVar4 >> 8;
    uVar4 = (uint)(byte)((char)(uVar4 >> 8) + 1) << 8;
    cVar7 = (char)uVar8;
    *(char *)((int)puVar2 + 0x2f) = cVar7;
    uVar8 = (uint)(byte)(cVar7 + 3);
    *(undefined2 *)(puVar2 + 0xb) = 0x300;
    *(undefined1 *)((int)puVar2 + 0x2e) = 0xc;
    *(undefined1 *)(puVar2 + 0xc) = 2;
    *(undefined1 *)((int)puVar2 + 0x32) = 0;
    *(undefined1 *)((int)puVar2 + uVar3 + 0x9c) = 3;
    if ((param_1 & 0x20) != 0) {
      uVar8 = (uint)(byte)(cVar7 + 4);
    }
  }
LAB_1003c6dc:
  if ((param_1 & 0x40) != 0) {
    uVar3 = uVar4 >> 8;
    uVar4 = (uint)(byte)((char)(uVar4 >> 8) + 1) << 8;
    *(char *)((int)puVar2 + 0x3f) = (char)uVar8;
    uVar8 = (uint)(byte)((char)uVar8 + 1);
    *(undefined2 *)(puVar2 + 0xf) = 0x400;
    *(undefined1 *)((int)puVar2 + 0x3e) = 4;
    *(undefined1 *)(puVar2 + 0x10) = 4;
    *(undefined1 *)((int)puVar2 + 0x42) = 0;
    *(undefined1 *)((int)puVar2 + uVar3 + 0x9c) = 5;
  }
  if ((char)param_1 < '\0') {
    uVar3 = uVar4 >> 8;
    uVar4 = (uint)(byte)((char)(uVar4 >> 8) + 1) << 8;
    *(char *)((int)puVar2 + 0x47) = (char)uVar8;
    uVar8 = (uint)(byte)((char)uVar8 + 1);
    *(undefined2 *)(puVar2 + 0x11) = 0x400;
    *(undefined1 *)((int)puVar2 + 0x46) = 4;
    *(undefined1 *)(puVar2 + 0x12) = 4;
    *(undefined1 *)((int)puVar2 + 0x4a) = 0;
    *(undefined1 *)((int)puVar2 + uVar3 + 0x9c) = 6;
  }
  for (uVar3 = 0; bVar6 = (byte)(uVar4 >> 8), uVar3 < uVar5; uVar3 = uVar3 + 1) {
    bVar1 = (&DAT_10060014)[param_1 >> ((char)uVar3 * '\x02' + 0x10U & 0x1f) & 3];
    *(char *)((int)puVar2 + uVar3 * 8 + 0x4f) = (char)uVar8;
    uVar8 = (uint)(byte)((char)uVar8 + bVar1);
    *(byte *)((int)puVar2 + uVar3 * 8 + 0x4e) = bVar1 << 2;
    *(undefined1 *)(puVar2 + uVar3 * 2 + 0x13) = 0;
    *(byte *)((int)puVar2 + uVar3 * 8 + 0x4d) = bVar1;
    bVar1 = (&DAT_10060014)[(uint)bVar1 * 4];
    *(byte *)(puVar2 + uVar3 * 2 + 0x14) = bVar1;
    *(undefined *)((int)puVar2 + uVar3 * 8 + 0x52) = (&DAT_1006000c)[bVar1];
    uVar4 = (uint)(byte)(bVar6 + 1) << 8;
    *(char *)((int)puVar2 + bVar6 + 0x9c) = (char)uVar3 + '\a';
  }
  puVar2[2] = (uint)bVar6;
  puVar2[3] = uVar8 << 2;
  puVar2[4] = 1;
  if (0x10 < bVar6) {
    puVar2[1] = 3;
    return 0;
  }
  return 1;
}

