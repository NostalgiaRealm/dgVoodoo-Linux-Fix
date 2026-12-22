/*
 * FUN_1801644f0 at 1801644f0
 * undefined FUN_1801644f0(void)
 * Address ranges: 1801644f0-18016595f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801644f0(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte bVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  uint uVar17;
  float fVar18;
  int iVar19;
  undefined4 uVar20;
  
  bVar12 = SUB41(param_5,0);
  switch(param_4) {
  case 7:
    uVar17 = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0x734) = uVar17;
    *(uint *)(param_2 + 0x700) = uVar17;
    *(uint *)(param_2 + 0xad0) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    uVar17 = *(uint *)(param_1 + 0x7654) & 2;
    uVar8 = (uint)(uVar17 == 0) | (uint)(param_5 == 0.0) << 1;
    uVar5 = *(uint *)(param_1 + 0x6e9c);
    *(uint *)(param_1 + 0x6e9c) = uVar8;
    uVar6 = *(uint *)(param_1 + 0xe20);
    *(byte *)(param_1 + 0xf691) = uVar5 != uVar8 | *(byte *)(param_1 + 0xf691);
    uVar17 = (uint)(uVar17 != 0);
    *(uint *)(param_1 + 0xe20) = uVar17;
    *(byte *)(param_1 + 0xf68d) = uVar6 != uVar17 | *(byte *)(param_1 + 0xf68d);
    return;
  case 8:
    uVar20 = 2;
    if (param_5 != 2.8026e-45) {
      uVar20 = 3;
    }
    *(undefined4 *)(param_2 + 0xd58) = uVar20;
    *(bool *)(param_2 + 0x75b1) = param_5 == 1.4013e-45;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 9:
    *(bool *)(param_2 + 0x75b0) = param_5 == 1.4013e-45;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) & 0xff7fffffffffffff |
         (ulonglong)(param_5 == 1.4013e-45) << 0x37;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0xe:
    uVar17 = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0x738) = uVar17;
    *(uint *)(param_2 + 0x704) = uVar17;
    *(uint *)(param_2 + 0xad4) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xf:
    *(bool *)(param_2 + 0x75ae) = param_5 != 0.0;
    if (param_5 != 0.0) {
      *(undefined4 *)(param_2 + 0x68d4) = *(undefined4 *)(param_2 + 0x7574);
      *(undefined1 *)(param_3 + 8) = 1;
      *(undefined1 *)(param_3 + 0x11) = 1;
      return;
    }
    *(undefined4 *)(param_2 + 0x68d4) = 0;
    *(undefined1 *)(param_3 + 8) = 1;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x13:
    if (0xf < (uint)param_5) {
      return;
    }
    uVar20 = *(undefined4 *)(&DAT_180225030 + (ulonglong)(uint)param_5 * 4);
    uVar11 = *(undefined4 *)(&DAT_180224fb0 + (ulonglong)(uint)param_5 * 4);
    uVar15 = *(undefined4 *)(&DAT_180224ff0 + (ulonglong)(uint)param_5 * 4);
    *(undefined4 *)(param_2 + 0xb3c) = uVar20;
    uVar10 = *(undefined4 *)(&DAT_180224f70 + (ulonglong)(uint)param_5 * 4);
    *(undefined4 *)(param_2 + 0xbbc) = uVar11;
    *(undefined4 *)(param_2 + 0xc3c) = uVar20;
    *(undefined4 *)(param_2 + 0xb48) = uVar15;
    *(undefined4 *)(param_2 + 0xcbc) = uVar11;
    *(undefined4 *)(param_2 + 0xbc8) = uVar10;
    if (param_5 == 1.54143e-44) {
      uVar14 = 6;
    }
    else {
      if (param_5 != 1.82169e-44) goto LAB_1801646d4;
      uVar14 = 5;
    }
    *(undefined4 *)(param_2 + 0xc40) = uVar14;
    *(undefined4 *)(param_2 + 0xcc0) = uVar14;
    *(undefined4 *)(param_2 + 0xb4c) = uVar14;
    *(undefined4 *)(param_2 + 0xbcc) = uVar14;
    *(undefined4 *)(param_2 + 0xb40) = uVar14;
    *(undefined4 *)(param_2 + 0xbc0) = uVar14;
LAB_1801646d4:
    *(undefined4 *)(param_2 + 0xb5c) = uVar20;
    *(undefined4 *)(param_2 + 0xb68) = uVar15;
    *(undefined4 *)(param_2 + 0xbdc) = uVar11;
    *(undefined4 *)(param_2 + 0xbe8) = uVar10;
    *(undefined4 *)(param_2 + 0xc5c) = uVar20;
    *(undefined4 *)(param_2 + 0xcdc) = uVar11;
    if (param_5 == 1.82169e-44) {
      *(undefined4 *)(param_2 + 0xb60) = *(undefined4 *)(param_2 + 0xb40);
      *(undefined4 *)(param_2 + 0xb6c) = *(undefined4 *)(param_2 + 0xb4c);
      *(undefined4 *)(param_2 + 0xc60) = *(undefined4 *)(param_2 + 0xc40);
      *(undefined4 *)(param_2 + 0xb7c) = uVar20;
      *(undefined4 *)(param_2 + 0xb88) = uVar15;
      *(undefined4 *)(param_2 + 0xbfc) = uVar11;
      *(undefined4 *)(param_2 + 0xc08) = uVar10;
      *(undefined4 *)(param_2 + 0xc7c) = uVar20;
      *(undefined4 *)(param_2 + 0xcfc) = uVar11;
      *(undefined4 *)(param_2 + 0xb80) = *(undefined4 *)(param_2 + 0xb40);
      *(undefined4 *)(param_2 + 0xb8c) = *(undefined4 *)(param_2 + 0xb4c);
      *(undefined4 *)(param_2 + 0xc80) = *(undefined4 *)(param_2 + 0xc40);
      *(undefined4 *)(param_2 + 0xb9c) = uVar20;
      *(undefined4 *)(param_2 + 0xba8) = uVar15;
      *(undefined4 *)(param_2 + 0xc1c) = uVar11;
      *(undefined4 *)(param_2 + 0xc28) = uVar10;
      bVar13 = true;
    }
    else {
      if (param_5 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xb60) = *(undefined4 *)(param_2 + 0xb40);
        *(undefined4 *)(param_2 + 0xb6c) = *(undefined4 *)(param_2 + 0xb4c);
        *(undefined4 *)(param_2 + 0xc60) = *(undefined4 *)(param_2 + 0xc40);
      }
      *(undefined4 *)(param_2 + 0xb7c) = uVar20;
      *(undefined4 *)(param_2 + 0xb88) = uVar15;
      *(undefined4 *)(param_2 + 0xbfc) = uVar11;
      *(undefined4 *)(param_2 + 0xc08) = uVar10;
      *(undefined4 *)(param_2 + 0xc7c) = uVar20;
      *(undefined4 *)(param_2 + 0xcfc) = uVar11;
      if (param_5 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xb80) = *(undefined4 *)(param_2 + 0xb40);
        *(undefined4 *)(param_2 + 0xb8c) = *(undefined4 *)(param_2 + 0xb4c);
        *(undefined4 *)(param_2 + 0xc80) = *(undefined4 *)(param_2 + 0xc40);
      }
      *(undefined4 *)(param_2 + 0xb9c) = uVar20;
      bVar13 = param_5 == 1.54143e-44;
      *(undefined4 *)(param_2 + 0xba8) = uVar15;
      *(undefined4 *)(param_2 + 0xc1c) = uVar11;
      *(undefined4 *)(param_2 + 0xc28) = uVar10;
    }
    *(undefined4 *)(param_2 + 0xc9c) = uVar20;
    *(undefined4 *)(param_2 + 0xd1c) = uVar11;
    if (bVar13) {
      *(undefined4 *)(param_2 + 0xba0) = *(undefined4 *)(param_2 + 0xb40);
      *(undefined4 *)(param_2 + 0xbac) = *(undefined4 *)(param_2 + 0xb4c);
      *(undefined4 *)(param_2 + 0xca0) = *(undefined4 *)(param_2 + 0xc40);
    }
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0x14:
    if ((uint)param_5 < 0x10) {
      uVar20 = *(undefined4 *)(&DAT_180225030 + (ulonglong)(uint)param_5 * 4);
      uVar11 = *(undefined4 *)(&DAT_180224fb0 + (ulonglong)(uint)param_5 * 4);
      uVar15 = *(undefined4 *)(&DAT_180224ff0 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0xb40) = uVar20;
      uVar10 = *(undefined4 *)(&DAT_180224f70 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0xbc0) = uVar11;
      *(undefined4 *)(param_2 + 0xc40) = uVar20;
      *(undefined4 *)(param_2 + 0xb4c) = uVar15;
      *(undefined4 *)(param_2 + 0xcc0) = uVar11;
      *(undefined4 *)(param_2 + 0xbcc) = uVar10;
      *(undefined4 *)(param_2 + 0xbec) = uVar10;
      *(undefined4 *)(param_2 + 0xb60) = uVar20;
      *(undefined4 *)(param_2 + 0xbe0) = uVar11;
      *(undefined4 *)(param_2 + 0xb6c) = uVar15;
      *(undefined4 *)(param_2 + 0xc60) = uVar20;
      *(undefined4 *)(param_2 + 0xce0) = uVar11;
      *(undefined4 *)(param_2 + 0xb80) = uVar20;
      *(undefined4 *)(param_2 + 0xc00) = uVar11;
      *(undefined4 *)(param_2 + 0xb8c) = uVar15;
      *(undefined4 *)(param_2 + 0xc0c) = uVar10;
      *(undefined4 *)(param_2 + 0xc80) = uVar20;
      *(undefined4 *)(param_2 + 0xd00) = uVar11;
      *(undefined4 *)(param_2 + 0xba0) = uVar20;
      *(undefined4 *)(param_2 + 0xc20) = uVar11;
      *(undefined4 *)(param_2 + 0xbac) = uVar15;
      *(undefined4 *)(param_2 + 0xc2c) = uVar10;
      *(undefined4 *)(param_2 + 0xca0) = uVar20;
      *(undefined4 *)(param_2 + 0xd20) = uVar11;
      *(undefined1 *)(param_3 + 0xc) = 1;
      return;
    }
    break;
  case 0x16:
    if ((uint)param_5 < 4) {
      *(undefined4 *)(param_2 + 0xd5c) =
           *(undefined4 *)(&DAT_180224f58 + (ulonglong)(uint)param_5 * 4);
      *(undefined1 *)(param_3 + 0xd) = 1;
      return;
    }
    break;
  case 0x17:
    if ((uint)param_5 < 9) {
      uVar20 = *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x73c) = uVar20;
      *(undefined4 *)(param_2 + 0x708) = uVar20;
      *(undefined4 *)(param_2 + 0xad8) = uVar20;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x18:
    *(uint *)(param_2 + 0x68d0) = (uint)param_5 & 0xff;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6438) = *(undefined4 *)(param_2 + 0x68d0);
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x19:
    *(float *)(param_2 + 0x7574) = param_5;
    *(ulonglong *)(param_2 + 0xf30) =
         (*(ulonglong *)(param_2 + 0xf30) ^ (ulonglong)((int)param_5 - 1) << 0x34) &
         0xff8fffffffffffff ^ (ulonglong)((int)param_5 - 1) << 0x34;
    if (*(char *)(param_2 + 0x75ae) == '\0') {
      param_5 = 0.0;
    }
    *(float *)(param_2 + 0x68d4) = param_5;
    *(undefined1 *)(param_3 + 8) = 1;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x1a:
    *(bool *)(param_2 + 0x75be) = param_5 != 0.0;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) & 0xefffffffffffffff | (ulonglong)(param_5 == 0.0) << 0x3c;
    if ((param_5 == 0.0) && (*(char *)(param_2 + 0x75bf) != '\0')) {
      iVar19 = 1;
    }
    else {
      iVar19 = 0;
    }
    *(byte *)(param_3 + 0x11) = *(int *)(param_2 + 0x68ec) != iVar19 | *(byte *)(param_3 + 0x11);
    *(int *)(param_2 + 0x68ec) = iVar19;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1b:
    bVar13 = param_5 != 0.0;
    *(uint *)(param_2 + 3000) = (uint)bVar13;
    *(uint *)(param_2 + 0xb38) = (uint)bVar13;
    uVar17 = (uint)bVar13;
    *(uint *)(param_2 + 0xcb8) = uVar17;
    *(uint *)(param_2 + 0xc38) = uVar17;
    *(uint *)(param_2 + 0xcd8) = uVar17;
    *(uint *)(param_2 + 0xc58) = uVar17;
    uVar17 = (uint)bVar13;
    *(uint *)(param_2 + 0xbd8) = uVar17;
    *(uint *)(param_2 + 0xb58) = uVar17;
    *(uint *)(param_2 + 0xcf8) = uVar17;
    *(uint *)(param_2 + 0xc78) = uVar17;
    *(uint *)(param_2 + 0xbf8) = uVar17;
    *(uint *)(param_2 + 0xb78) = uVar17;
    *(uint *)(param_2 + 0xd18) = uVar17;
    *(uint *)(param_2 + 0xc98) = uVar17;
    *(uint *)(param_2 + 0xc18) = (uint)bVar13;
    *(uint *)(param_2 + 0xb98) = (uint)bVar13;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0x1c:
    bVar13 = param_5 == 0.0;
    uVar20 = 0x3f800000;
    if (bVar13) {
      uVar20 = 0;
    }
    *(undefined4 *)(param_2 + 0x68d8) = uVar20;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x75bd) = !bVar13;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) & 0xfdffffffffffffff | (ulonglong)!bVar13 << 0x39;
    *(undefined1 *)(param_3 + 8) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c) & 0xfbffffff;
    if (!bVar13) {
      uVar17 = *(uint *)(param_2 + 0xf0c) | 0x4000000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar17;
    return;
  case 0x1d:
    *(uint *)(param_2 + 0x68c8) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(param_2 + 0x644c) = param_5;
    *(undefined1 *)(param_3 + 0x43) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c) & 0xffefffff;
    if (param_5 != 0.0) {
      uVar17 = *(uint *)(param_2 + 0xf0c) | 0x100000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar17;
    return;
  case 0x22:
    *(float *)(param_2 + 0x6930) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6934) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6938) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0x693c) = (float)((uint)param_5 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x63b0) = *(undefined4 *)(param_2 + 0x6930);
    *(undefined4 *)(param_2 + 0x63b4) = *(undefined4 *)(param_2 + 0x6934);
    *(undefined4 *)(param_2 + 0x63b8) = *(undefined4 *)(param_2 + 0x6938);
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x23:
    *(float *)(param_2 + 0x68f8) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(param_2 + 0x7588) = param_5;
    *(ulonglong *)(param_2 + 0xf30) =
         (*(ulonglong *)(param_2 + 0xf30) ^ (ulonglong)(uint)param_5 << 0x3a) & 0xf3ffffffffffffff ^
         (ulonglong)(uint)param_5 << 0x3a;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x24:
    if (1e+37 <= ABS(param_5)) {
      param_5 = (float)((uint)param_5 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x68dc) = *(float *)(param_2 + 0x68e4) - param_5;
    *(float *)(param_2 + 0x68e0) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6448) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5118) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x25:
    if (1e+37 <= ABS(param_5)) {
      param_5 = (float)((uint)param_5 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x68e4) = param_5;
    *(float *)(param_2 + 0x68dc) = param_5 - *(float *)(param_2 + 0x68e0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6444) = *(undefined4 *)(param_2 + 0x68e4);
    *(undefined4 *)(param_2 + 0x6448) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5114) = *(undefined4 *)(param_2 + 0x68e4);
    *(undefined4 *)(param_2 + 0x5118) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x26:
    *(float *)(param_2 + 0x68e8) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6440) = *(undefined4 *)(param_2 + 0x68e8);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5110) = *(undefined4 *)(param_2 + 0x68e8);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x30:
    *(uint *)(param_2 + 0x68f0) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c) & 0xefffffff;
    if (param_5 != 0.0) {
      uVar17 = *(uint *)(param_2 + 0xf0c) | 0x10000000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar17;
    return;
  case 0x34:
    *(uint *)(param_2 + 0x70c) = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0xadc) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x35:
    if ((uint)param_5 < 9) {
      uVar20 = *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x724) = uVar20;
      *(undefined4 *)(param_2 + 0x714) = uVar20;
      *(undefined4 *)(param_2 + 0xae4) = uVar20;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x36:
    if ((uint)param_5 < 9) {
      uVar20 = *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x728) = uVar20;
      *(undefined4 *)(param_2 + 0x718) = uVar20;
      *(undefined4 *)(param_2 + 0xae8) = uVar20;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x37:
    if ((uint)param_5 < 9) {
      uVar20 = *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x72c) = uVar20;
      *(undefined4 *)(param_2 + 0x71c) = uVar20;
      *(undefined4 *)(param_2 + 0xaec) = uVar20;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x38:
    if ((uint)param_5 < 9) {
      uVar20 = *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0x730) = uVar20;
      *(undefined4 *)(param_2 + 0x720) = uVar20;
      *(undefined4 *)(param_2 + 0xaf0) = uVar20;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x39:
    *(byte *)(param_2 + 0x74f0) = bVar12;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3a:
    *(byte *)(param_2 + 0x710) = bVar12;
    *(byte *)(param_2 + 0xae0) = bVar12;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3b:
    *(byte *)(param_2 + 0x711) = bVar12;
    *(byte *)(param_2 + 0xae1) = bVar12;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3c:
    *(float *)(param_2 + 0x6940) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6944) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6948) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0x694c) = (float)((uint)param_5 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6450) = *(undefined4 *)(param_2 + 0x6940);
    *(undefined4 *)(param_2 + 0x6454) = *(undefined4 *)(param_2 + 0x6944);
    *(undefined4 *)(param_2 + 0x6458) = *(undefined4 *)(param_2 + 0x6948);
    *(undefined4 *)(param_2 + 0x645c) = *(undefined4 *)(param_2 + 0x694c);
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x80:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfffffff0 | (uint)param_5 & 0xf;
    return;
  case 0x81:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xffffff00 |
         *(uint *)(param_2 + 0x75a8) & 0xf | ((uint)param_5 & 0xf) << 4;
    return;
  case 0x82:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xfffff000 |
         *(uint *)(param_2 + 0x75a8) & 0xff | ((uint)param_5 & 0xf) << 8;
    return;
  case 0x83:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xffff0000 |
         *(uint *)(param_2 + 0x75a8) & 0xfff | ((uint)param_5 & 0xf) << 0xc;
    return;
  case 0x84:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xfff00000 |
         *(uint *)(param_2 + 0x75a8) & 0xffff | ((uint)param_5 & 0xf) << 0x10;
    return;
  case 0x85:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xff000000 |
         *(uint *)(param_2 + 0x75a8) & 0xfffff | ((uint)param_5 & 0xf) << 0x14;
    return;
  case 0x86:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xf0000000 |
         *(uint *)(param_2 + 0x75a8) & 0xffffff | ((uint)param_5 & 0xf) << 0x18;
    return;
  case 0x87:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfffffff | (int)param_5 << 0x1c;
    return;
  case 0x89:
    *(uint *)(param_2 + 0x68cc) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8b:
    *(float *)(param_2 + 0x6920) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6924) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6928) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0x692c) = (float)((uint)param_5 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8c:
    *(float *)(param_2 + 0x68fc) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x511c) = *(undefined4 *)(param_2 + 0x68fc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c) & 0xfcffffff;
    *(uint *)(param_2 + 0xf0c) = uVar17;
    if ((uint)param_5 < 4) {
      *(uint *)(param_2 + 0xf0c) = uVar17 | (int)param_5 << 0x18;
      return;
    }
    break;
  case 0x8d:
    *(bool *)(param_2 + 0x75af) = param_5 != 0.0;
    if (param_5 != 0.0) {
      iVar19 = *(int *)(param_2 + 0x7578);
      *(int *)(param_2 + 28000) = iVar19;
      iVar7 = *(int *)(param_2 + 0x757c);
      *(int *)(param_2 + 0x6d64) = iVar7;
      uVar8 = *(uint *)(param_2 + 0x7580);
      *(uint *)(param_2 + 0x6d68) = uVar8;
      iVar9 = *(int *)(param_2 + 0x7584);
      *(int *)(param_2 + 0x6d6c) = iVar9;
      uVar17 = (*(uint *)(param_2 + 0xef4) ^ iVar19 << 4) & 0x30 ^ *(uint *)(param_2 + 0xef4);
      uVar17 = ((uVar17 ^ iVar7 << 6) & 0xc0 ^ uVar17) & 0xfffffffc | uVar8 & 3;
      *(uint *)(param_2 + 0xef4) = (uVar17 ^ iVar9 << 2) & 0xc ^ uVar17;
      uVar17 = 0;
      if (iVar19 != 1) {
        uVar17 = 0x30;
      }
      uVar5 = 0;
      if (iVar7 != 1) {
        uVar5 = 0xc0;
      }
      uVar6 = 0;
      if (uVar8 != 1) {
        uVar6 = 3;
      }
      uVar1 = 0;
      if (iVar9 != 1) {
        uVar1 = 0xc;
      }
      uVar2 = 0;
      if (iVar19 != 2) {
        uVar2 = 0x30;
      }
      uVar3 = 0;
      if (iVar7 != 2) {
        uVar3 = 0xc0;
      }
      uVar4 = 0;
      if (uVar8 != 2) {
        uVar4 = 3;
      }
      uVar8 = 0;
      if (iVar9 != 2) {
        uVar8 = 0xc;
      }
      *(uint *)(param_2 + 0xf04) =
           uVar1 | uVar6 | uVar5 | uVar17 | *(uint *)(param_2 + 0xf04) & 0xffffff00;
      *(uint *)(param_2 + 0xf08) =
           uVar8 | uVar4 | uVar3 | uVar2 | *(uint *)(param_2 + 0xf08) & 0xffffff00;
      *(undefined1 *)(param_3 + 0x11) = 1;
      return;
    }
    *(undefined8 *)(param_2 + 28000) = 0;
    *(undefined8 *)(param_2 + 0x6d68) = 0;
    *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xffffff00;
    *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) | 0xff;
    *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) | 0xff;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8e:
    *(uint *)(param_2 + 0x68c0) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c) & 0xdfffffff;
    if (param_5 != 0.0) {
      uVar17 = *(uint *)(param_2 + 0xf0c) | 0x20000000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar17;
    return;
  case 0x8f:
    *(uint *)(param_2 + 0x68c4) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c) & 0xff7fffff;
    if (param_5 != 0.0) {
      uVar17 = *(uint *)(param_2 + 0xf0c) | 0x800000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar17;
    return;
  case 0x91:
    *(float *)(param_2 + 0x7578) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 28000) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) =
           *(uint *)(param_2 + 0xef4) & 0xffffffc0 |
           *(uint *)(param_2 + 0xef4) & 0xf | ((uint)param_5 & 3) << 4;
      uVar17 = 0;
      if (param_5 != 1.4013e-45) {
        uVar17 = 0x30;
      }
      uVar8 = 0;
      if (param_5 != 2.8026e-45) {
        uVar8 = 0x30;
      }
      *(uint *)(param_2 + 0xf04) = uVar17 | *(uint *)(param_2 + 0xf04) & 0xffffffcf;
      *(uint *)(param_2 + 0xf08) = uVar8 | *(uint *)(param_2 + 0xf08) & 0xffffffcf;
      return;
    }
    break;
  case 0x92:
    *(float *)(param_2 + 0x757c) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d64) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) =
           *(uint *)(param_2 + 0xef4) & 0xffffff00 |
           *(uint *)(param_2 + 0xef4) & 0x3f | ((uint)param_5 & 3) << 6;
      uVar17 = 0;
      if (param_5 != 1.4013e-45) {
        uVar17 = 0xc0;
      }
      uVar8 = 0;
      if (param_5 != 2.8026e-45) {
        uVar8 = 0xc0;
      }
      *(uint *)(param_2 + 0xf04) = uVar17 | *(uint *)(param_2 + 0xf04) & 0xffffff3f;
      *(uint *)(param_2 + 0xf08) = uVar8 | *(uint *)(param_2 + 0xf08) & 0xffffff3f;
      return;
    }
    break;
  case 0x93:
    *(float *)(param_2 + 0x7580) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d68) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xfffffffc | (uint)param_5 & 3;
      uVar17 = 0;
      if (param_5 != 1.4013e-45) {
        uVar17 = 3;
      }
      uVar8 = 0;
      if (param_5 != 2.8026e-45) {
        uVar8 = 3;
      }
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) & 0xfffffffc | uVar17;
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) & 0xfffffffc | uVar8;
      return;
    }
    break;
  case 0x94:
    *(float *)(param_2 + 0x7584) = param_5;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d6c) = param_5;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) =
           *(uint *)(param_2 + 0xef4) & 0xfffffff0 |
           *(uint *)(param_2 + 0xef4) & 3 | ((uint)param_5 & 3) << 2;
      uVar17 = 0;
      if (param_5 != 1.4013e-45) {
        uVar17 = 0xc;
      }
      uVar8 = 0;
      if (param_5 != 2.8026e-45) {
        uVar8 = 0xc;
      }
      *(uint *)(param_2 + 0xf04) = uVar17 | *(uint *)(param_2 + 0xf04) & 0xfffffff3;
      *(uint *)(param_2 + 0xf08) = uVar8 | *(uint *)(param_2 + 0xf08) & 0xfffffff3;
      return;
    }
    break;
  case 0x97:
    *(uint *)(param_2 + 0x6e74) = (uint)(param_5 == 3.57331e-43);
    if (param_5 == 3.58732e-43) {
      fVar18 = 7.00649e-45;
    }
    else {
      fVar18 = 0.0;
      if ((uint)param_5 < 4) {
        fVar18 = param_5;
      }
    }
    *(float *)(param_2 + 0x759c) = fVar18;
    uVar17 = *(uint *)(param_2 + 0xf0c) & 0xffdfffff;
    if (fVar18 == 3.57331e-43) {
      uVar17 = *(uint *)(param_2 + 0xf0c) | 0x200000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar17;
    return;
  case 0x98:
    *(uint *)(param_2 + 0x6dd0) = -(uint)(((uint)param_5 & 1) != 0);
    *(uint *)(param_2 + 0x6dd4) = -(uint)(((uint)param_5 & 2) != 0);
    *(uint *)(param_2 + 0x6dd8) = -(uint)(((uint)param_5 & 4) != 0);
    *(uint *)(param_2 + 0x6ddc) = -(uint)(((uint)param_5 & 8) != 0);
    *(uint *)(param_2 + 0x6de0) = -(uint)(((uint)param_5 & 0x10) != 0);
    *(uint *)(param_2 + 0x6de4) = -(uint)(((uint)param_5 & 0x20) != 0);
    *(uint *)(param_2 + 0x75a0) = (uint)param_5 & 0x3f;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6420) = *(undefined4 *)(param_2 + 0x6dd0);
    *(undefined4 *)(param_2 + 0x6424) = *(undefined4 *)(param_2 + 0x6dd4);
    *(undefined4 *)(param_2 + 0x6428) = *(undefined4 *)(param_2 + 0x6dd8);
    *(undefined4 *)(param_2 + 0x642c) = *(undefined4 *)(param_2 + 0x6ddc);
    *(undefined4 *)(param_2 + 0x6430) = *(undefined4 *)(param_2 + 0x6de0);
    *(undefined4 *)(param_2 + 0x6434) = *(undefined4 *)(param_2 + 0x6de4);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x9a:
    *(float *)(param_2 + 0x6e80) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if ((*(float *)(param_2 + 0x6e80) != 1.0) &&
       ((*(float *)(param_2 + 0x6e88) != 1.0 || (*(float *)(param_2 + 0x6e84) != 1.0)))) {
LAB_180165320:
      *(undefined1 *)(param_2 + 0x75b7) = 1;
      return;
    }
    goto LAB_18016532c;
  case 0x9b:
    *(float *)(param_2 + 0x6e88) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if (*(float *)(param_2 + 0x6e80) != 1.0) {
      if (*(float *)(param_2 + 0x6e88) != 1.0) goto LAB_180165320;
      if (*(float *)(param_2 + 0x6e84) != 1.0) {
        *(undefined1 *)(param_2 + 0x75b7) = 1;
        return;
      }
    }
    goto LAB_18016532c;
  case 0x9c:
    uVar16 = 0xff;
    if (param_5 == 0.0) {
      uVar16 = 0;
    }
    *(undefined1 *)(param_2 + 0x75b9) = uVar16;
    return;
  case 0x9d:
    *(uint *)(param_2 + 0x6e90) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x75b6) = param_5 != 0.0;
    return;
  case 0x9e:
    *(float *)(param_2 + 0x6e94) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x9f:
    *(float *)(param_2 + 0x6e98) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa0:
    *(float *)(param_2 + 0x6e9c) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa2:
    *(float *)(param_1 + 0xe58) = param_5;
    *(undefined1 *)(param_1 + 0xf68c) = 1;
    return;
  case 0xa6:
    *(float *)(param_2 + 0x6e84) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if (*(float *)(param_2 + 0x6e80) != 1.0) {
      if (*(float *)(param_2 + 0x6e88) != 1.0) goto LAB_180165320;
      if (*(float *)(param_2 + 0x6e84) != 1.0) {
        *(undefined1 *)(param_2 + 0x75b7) = 1;
        return;
      }
    }
LAB_18016532c:
    *(undefined1 *)(param_2 + 0x75b7) = 0;
    return;
  case 0xa7:
    *(uint *)(param_2 + 0x6e70) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa8:
    bVar12 = bVar12 & 0xf;
    *(byte *)(param_2 + 0xbd4) = bVar12;
    *(byte *)(param_2 + 0xb54) = bVar12;
    *(byte *)(param_2 + 0xcd4) = bVar12;
    *(byte *)(param_2 + 0xc54) = bVar12;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xaa:
    *(float *)(param_2 + 0x6e78) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xab:
    if (5 < (uint)param_5) {
      param_5 = 1.4013e-45;
    }
    uVar20 = (&DAT_180225070)[(int)param_5 - 1];
    *(undefined4 *)(param_2 + 0xcc4) = uVar20;
    *(undefined4 *)(param_2 + 0xc44) = uVar20;
    *(undefined4 *)(param_2 + 0xbd0) = uVar20;
    *(undefined4 *)(param_2 + 0xb50) = uVar20;
    *(undefined4 *)(param_2 + 0xbc4) = uVar20;
    *(undefined4 *)(param_2 + 0xb44) = uVar20;
    *(undefined4 *)(param_2 + 0xce4) = uVar20;
    *(undefined4 *)(param_2 + 0xc64) = uVar20;
    *(undefined4 *)(param_2 + 0xbf0) = uVar20;
    *(undefined4 *)(param_2 + 0xb70) = uVar20;
    *(undefined4 *)(param_2 + 0xbe4) = uVar20;
    *(undefined4 *)(param_2 + 0xb64) = uVar20;
    *(undefined4 *)(param_2 + 0xd04) = uVar20;
    *(undefined4 *)(param_2 + 0xc84) = uVar20;
    *(undefined4 *)(param_2 + 0xc10) = uVar20;
    *(undefined4 *)(param_2 + 0xb90) = uVar20;
    *(undefined4 *)(param_2 + 0xc04) = uVar20;
    *(undefined4 *)(param_2 + 0xb84) = uVar20;
    *(undefined4 *)(param_2 + 0xd24) = uVar20;
    *(undefined4 *)(param_2 + 0xca4) = uVar20;
    *(undefined4 *)(param_2 + 0xc30) = uVar20;
    *(undefined4 *)(param_2 + 0xbb0) = uVar20;
    *(undefined4 *)(param_2 + 0xc24) = uVar20;
    *(undefined4 *)(param_2 + 0xba4) = uVar20;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xac:
    uVar17 = *(uint *)(param_2 + 0x68bc) & 0xfffffffd;
    if (param_5 == 4.2039e-45) {
      uVar17 = *(uint *)(param_2 + 0x68bc) | 2;
    }
    *(uint *)(param_2 + 0x68bc) = uVar17;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xad:
    uVar17 = *(uint *)(param_2 + 0x68bc) & 0xfffffffb;
    if (param_5 == 2.8026e-45) {
      uVar17 = *(uint *)(param_2 + 0x68bc) | 4;
    }
    *(uint *)(param_2 + 0x68bc) = uVar17;
    *(undefined1 *)(param_3 + 0x11) = 1;
    break;
  case 0xae:
    *(uint *)(param_2 + 0xd9c) = (uint)(param_5 != 0.0);
    *(uint *)(param_2 + 0xd74) = (uint)(param_5 != 0.0);
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 0xaf:
    *(float *)(param_2 + 0xd6c) = param_5;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 0xb2:
    uVar20 = 0x3f800000;
    *(float *)(param_2 + 0x6eb0) = param_5;
    if ((param_5 < 1.0) || (uVar20 = 0x41000000, 8.0 < param_5)) {
      *(undefined4 *)(param_2 + 0x6eb0) = uVar20;
    }
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5190) = *(undefined4 *)(param_2 + 0x6eb0);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb3:
    uVar20 = 0x3f800000;
    *(float *)(param_2 + 0x6eb4) = param_5;
    if ((param_5 < 1.0) || (uVar20 = 0x41000000, 8.0 < param_5)) {
      *(undefined4 *)(param_2 + 0x6eb4) = uVar20;
    }
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5194) = *(undefined4 *)(param_2 + 0x6eb4);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb4:
    *(float *)(param_2 + 0x6ea0) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5180) = *(undefined4 *)(param_2 + 0x6ea0);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb5:
    *(float *)(param_2 + 0x6ea4) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5184) = *(undefined4 *)(param_2 + 0x6ea4);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb6:
    *(float *)(param_2 + 0x6ea8) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5188) = *(undefined4 *)(param_2 + 0x6ea8);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb7:
    *(float *)(param_2 + 0x6eac) = param_5;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x518c) = *(undefined4 *)(param_2 + 0x6eac);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb8:
    uVar17 = *(uint *)(param_2 + 0x68bc) & 0xfffffffe;
    if (param_5 != 0.0) {
      uVar17 = *(uint *)(param_2 + 0x68bc) | 1;
    }
    *(uint *)(param_2 + 0x68bc) = uVar17;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xb9:
    *(bool *)(param_2 + 0x75bb) = param_5 != 0.0;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xba:
    *(undefined4 *)(param_2 + 0xaf4) =
         *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbb:
    *(undefined4 *)(param_2 + 0xaf8) =
         *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbc:
    *(undefined4 *)(param_2 + 0xafc) =
         *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbd:
    *(undefined4 *)(param_2 + 0xb00) =
         *(undefined4 *)(&DAT_180224f30 + (ulonglong)(uint)param_5 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbe:
    bVar12 = bVar12 & 0xf;
    *(byte *)(param_2 + 0xcf4) = bVar12;
    *(byte *)(param_2 + 0xc74) = bVar12;
    *(byte *)(param_2 + 0xbf4) = bVar12;
    *(byte *)(param_2 + 0xb74) = bVar12;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xbf:
    bVar12 = bVar12 & 0xf;
    *(byte *)(param_2 + 0xd14) = bVar12;
    *(byte *)(param_2 + 0xc94) = bVar12;
    *(byte *)(param_2 + 0xc14) = bVar12;
    *(byte *)(param_2 + 0xb94) = bVar12;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xc0:
    bVar12 = bVar12 & 0xf;
    *(byte *)(param_2 + 0xd34) = bVar12;
    *(byte *)(param_2 + 0xcb4) = bVar12;
    *(byte *)(param_2 + 0xc34) = bVar12;
    *(byte *)(param_2 + 0xbb4) = bVar12;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xc1:
    *(float *)(param_2 + 0xdd0) = (float)((uint)param_5 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0xdd4) = (float)((uint)param_5 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0xdd8) = (float)((uint)param_5 & 0xff) / 255.0;
    *(float *)(param_2 + 0xddc) = (float)((uint)param_5 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xc2:
    *(bool *)(param_2 + 0x75ad) = param_5 != 0.0;
    *(undefined1 *)(param_3 + 10) = 1;
    return;
  case 0xc3:
    *(float *)(param_2 + 0xde0) = param_5;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 0xce:
    *(bool *)(param_2 + 0x75ba) = param_5 != 0.0;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xcf:
    if (0xf < (uint)param_5) {
      return;
    }
    uVar20 = *(undefined4 *)(&DAT_180224ff0 + (ulonglong)(uint)param_5 * 4);
    uVar11 = *(undefined4 *)(&DAT_180224f70 + (ulonglong)(uint)param_5 * 4);
    *(undefined4 *)(param_2 + 0xc48) = uVar20;
    *(undefined4 *)(param_2 + 0xcc8) = uVar11;
    if (param_5 == 1.54143e-44) {
      uVar15 = 6;
    }
    else {
      if (param_5 != 1.82169e-44) goto LAB_180165638;
      uVar15 = 5;
    }
    *(undefined4 *)(param_2 + 0xccc) = uVar15;
    *(undefined4 *)(param_2 + 0xc4c) = uVar15;
LAB_180165638:
    *(undefined4 *)(param_2 + 0xc68) = uVar20;
    *(undefined4 *)(param_2 + 0xce8) = uVar11;
    if (param_5 == 1.82169e-44) {
      *(undefined4 *)(param_2 + 0xc6c) = *(undefined4 *)(param_2 + 0xc4c);
      *(undefined4 *)(param_2 + 0xc88) = uVar20;
      *(undefined4 *)(param_2 + 0xd08) = uVar11;
      *(undefined4 *)(param_2 + 0xc8c) = *(undefined4 *)(param_2 + 0xc4c);
      bVar13 = true;
    }
    else {
      if (param_5 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xc6c) = *(undefined4 *)(param_2 + 0xc4c);
      }
      *(undefined4 *)(param_2 + 0xc88) = uVar20;
      *(undefined4 *)(param_2 + 0xd08) = uVar11;
      if (param_5 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xc8c) = *(undefined4 *)(param_2 + 0xc4c);
      }
      bVar13 = param_5 == 1.54143e-44;
    }
    *(undefined4 *)(param_2 + 0xca8) = uVar20;
    *(undefined4 *)(param_2 + 0xd28) = uVar11;
    if (bVar13) {
      *(undefined4 *)(param_2 + 0xcac) = *(undefined4 *)(param_2 + 0xc4c);
    }
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xd0:
    if ((uint)param_5 < 0x10) {
      uVar20 = *(undefined4 *)(&DAT_180224ff0 + (ulonglong)(uint)param_5 * 4);
      uVar11 = *(undefined4 *)(&DAT_180224f70 + (ulonglong)(uint)param_5 * 4);
      *(undefined4 *)(param_2 + 0xc4c) = uVar20;
      *(undefined4 *)(param_2 + 0xccc) = uVar11;
      *(undefined4 *)(param_2 + 0xcec) = uVar11;
      *(undefined4 *)(param_2 + 0xc6c) = uVar20;
      *(undefined4 *)(param_2 + 0xc8c) = uVar20;
      *(undefined4 *)(param_2 + 0xd0c) = uVar11;
      *(undefined4 *)(param_2 + 0xcac) = uVar20;
      *(undefined4 *)(param_2 + 0xd2c) = uVar11;
      *(undefined1 *)(param_3 + 0xc) = 1;
      return;
    }
    break;
  case 0xd1:
    if (5 < (uint)param_5) {
      param_5 = 1.4013e-45;
    }
    uVar20 = (&DAT_180225070)[(int)param_5 - 1];
    *(undefined4 *)(param_2 + 0xcd0) = uVar20;
    *(undefined4 *)(param_2 + 0xc50) = uVar20;
    *(undefined4 *)(param_2 + 0xc70) = uVar20;
    *(undefined4 *)(param_2 + 0xcf0) = uVar20;
    *(undefined4 *)(param_2 + 0xc90) = uVar20;
    *(undefined4 *)(param_2 + 0xd10) = uVar20;
    *(undefined4 *)(param_2 + 0xcb0) = uVar20;
    *(undefined4 *)(param_2 + 0xd30) = uVar20;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  }
  return;
}

