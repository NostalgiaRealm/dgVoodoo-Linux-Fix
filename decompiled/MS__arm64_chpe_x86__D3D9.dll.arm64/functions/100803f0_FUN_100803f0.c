/*
 * FUN_100803f0 at 100803f0
 * undefined FUN_100803f0(void)
 * Address ranges: 100803f0-10081e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100803f0(int param_1,int param_2,int param_3,undefined4 param_4,ulonglong param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  byte bVar14;
  bool bVar15;
  undefined1 uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  
  fVar23 = (float)param_5;
  bVar14 = (byte)param_5;
  switch(param_4) {
  case 7:
    uVar18 = (uint)(fVar23 != 0.0);
    *(uint *)(param_2 + 0x734) = uVar18;
    *(uint *)(param_2 + 0x700) = uVar18;
    *(uint *)(param_2 + 0xad0) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    uVar18 = *(uint *)(param_1 + 0x7634) & 2;
    uVar17 = (uint)(uVar18 == 0) | (uint)(fVar23 == 0.0) << 1;
    uVar7 = *(uint *)(param_1 + 0x6e7c);
    *(uint *)(param_1 + 0x6e7c) = uVar17;
    *(byte *)(param_1 + 0xf671) = uVar7 != uVar17 | *(byte *)(param_1 + 0xf671);
    uVar17 = *(uint *)(param_1 + 0xe00);
    uVar18 = (uint)(uVar18 != 0);
    *(uint *)(param_1 + 0xe00) = uVar18;
    *(byte *)(param_1 + 0xf66d) = uVar17 != uVar18 | *(byte *)(param_1 + 0xf66d);
    return;
  case 8:
    uVar24 = 2;
    if (fVar23 != 2.8026e-45) {
      uVar24 = 3;
    }
    *(undefined4 *)(param_2 + 0xd58) = uVar24;
    *(bool *)(param_2 + 0x75b1) = fVar23 == 1.4013e-45;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 9:
    *(bool *)(param_2 + 0x75b0) = fVar23 == 1.4013e-45;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) & 0xff7fffffffffffff |
         (ulonglong)(fVar23 == 1.4013e-45) << 0x37;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0xe:
    uVar18 = (uint)(fVar23 != 0.0);
    *(uint *)(param_2 + 0x738) = uVar18;
    *(uint *)(param_2 + 0x704) = uVar18;
    *(uint *)(param_2 + 0xad4) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xf:
    *(bool *)(param_2 + 0x75ae) = fVar23 != 0.0;
    if (fVar23 == 0.0) {
      uVar24 = 0;
    }
    else {
      uVar24 = *(undefined4 *)(param_2 + 0x7574);
    }
    *(undefined4 *)(param_2 + 0x68d4) = uVar24;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x13:
    if (0xf < (uint)fVar23) {
      return;
    }
    uVar24 = *(undefined4 *)(&DAT_10186fe0 + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xb3c) = uVar24;
    uVar13 = *(undefined4 *)(&DAT_10186f60 + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xbbc) = uVar13;
    uVar22 = *(undefined4 *)(&DAT_10186fa0 + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xb48) = uVar22;
    uVar10 = *(undefined4 *)(&DAT_10186f20 + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xbc8) = uVar10;
    *(undefined4 *)(param_2 + 0xc3c) = uVar24;
    *(undefined4 *)(param_2 + 0xcbc) = uVar13;
    if (fVar23 == 1.54143e-44) {
      uVar21 = 6;
LAB_10080610:
      *(undefined4 *)(param_2 + 0xbc0) = uVar21;
      *(undefined4 *)(param_2 + 0xb40) = uVar21;
      *(undefined4 *)(param_2 + 0xbcc) = uVar21;
      *(undefined4 *)(param_2 + 0xb4c) = uVar21;
      *(undefined4 *)(param_2 + 0xcc0) = uVar21;
      *(undefined4 *)(param_2 + 0xc40) = uVar21;
    }
    else if (fVar23 == 1.82169e-44) {
      uVar21 = 5;
      goto LAB_10080610;
    }
    *(undefined4 *)(param_2 + 0xb5c) = uVar24;
    *(undefined4 *)(param_2 + 0xb68) = uVar22;
    *(undefined4 *)(param_2 + 0xbdc) = uVar13;
    *(undefined4 *)(param_2 + 0xbe8) = uVar10;
    *(undefined4 *)(param_2 + 0xc5c) = uVar24;
    *(undefined4 *)(param_2 + 0xcdc) = uVar13;
    if (fVar23 == 1.82169e-44) {
      uVar21 = *(undefined4 *)(param_2 + 0xb40);
      *(undefined4 *)(param_2 + 0xb60) = uVar21;
      uVar8 = *(undefined4 *)(param_2 + 0xb4c);
      *(undefined4 *)(param_2 + 0xb6c) = uVar8;
      uVar9 = *(undefined4 *)(param_2 + 0xc40);
      *(undefined4 *)(param_2 + 0xc60) = uVar9;
      *(undefined4 *)(param_2 + 0xb7c) = uVar24;
      *(undefined4 *)(param_2 + 0xb88) = uVar22;
      *(undefined4 *)(param_2 + 0xbfc) = uVar13;
      *(undefined4 *)(param_2 + 0xc08) = uVar10;
      *(undefined4 *)(param_2 + 0xc7c) = uVar24;
      *(undefined4 *)(param_2 + 0xcfc) = uVar13;
      *(undefined4 *)(param_2 + 0xb80) = uVar21;
      *(undefined4 *)(param_2 + 0xb8c) = uVar8;
      *(undefined4 *)(param_2 + 0xc80) = uVar9;
      *(undefined4 *)(param_2 + 0xb9c) = uVar24;
      *(undefined4 *)(param_2 + 0xba8) = uVar22;
      *(undefined4 *)(param_2 + 0xc1c) = uVar13;
      *(undefined4 *)(param_2 + 0xc28) = uVar10;
      *(undefined4 *)(param_2 + 0xc9c) = uVar24;
      *(undefined4 *)(param_2 + 0xd1c) = uVar13;
      *(undefined4 *)(param_2 + 0xba0) = uVar21;
      *(undefined4 *)(param_2 + 0xbac) = uVar8;
      *(undefined4 *)(param_2 + 0xca0) = uVar9;
      *(undefined1 *)(param_3 + 0xc) = 1;
      return;
    }
    if (fVar23 == 1.54143e-44) {
      *(undefined4 *)(param_2 + 0xb60) = *(undefined4 *)(param_2 + 0xb40);
      *(undefined4 *)(param_2 + 0xb6c) = *(undefined4 *)(param_2 + 0xb4c);
      *(undefined4 *)(param_2 + 0xc60) = *(undefined4 *)(param_2 + 0xc40);
    }
    *(undefined4 *)(param_2 + 0xb7c) = uVar24;
    *(undefined4 *)(param_2 + 0xb88) = uVar22;
    *(undefined4 *)(param_2 + 0xbfc) = uVar13;
    *(undefined4 *)(param_2 + 0xc08) = uVar10;
    *(undefined4 *)(param_2 + 0xc7c) = uVar24;
    *(undefined4 *)(param_2 + 0xcfc) = uVar13;
    if (fVar23 == 1.54143e-44) {
      *(undefined4 *)(param_2 + 0xb80) = *(undefined4 *)(param_2 + 0xb40);
      *(undefined4 *)(param_2 + 0xb8c) = *(undefined4 *)(param_2 + 0xb4c);
      *(undefined4 *)(param_2 + 0xc80) = *(undefined4 *)(param_2 + 0xc40);
    }
    *(undefined4 *)(param_2 + 0xb9c) = uVar24;
    *(undefined4 *)(param_2 + 0xba8) = uVar22;
    *(undefined4 *)(param_2 + 0xc1c) = uVar13;
    *(undefined4 *)(param_2 + 0xc28) = uVar10;
    *(undefined4 *)(param_2 + 0xc9c) = uVar24;
    *(undefined4 *)(param_2 + 0xd1c) = uVar13;
    if (fVar23 == 1.54143e-44) {
      *(undefined4 *)(param_2 + 0xba0) = *(undefined4 *)(param_2 + 0xb40);
      *(undefined4 *)(param_2 + 0xbac) = *(undefined4 *)(param_2 + 0xb4c);
      *(undefined4 *)(param_2 + 0xca0) = *(undefined4 *)(param_2 + 0xc40);
      *(undefined1 *)(param_3 + 0xc) = 1;
      return;
    }
LAB_10081aac:
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0x14:
    if ((uint)fVar23 < 0x10) {
      uVar24 = *(undefined4 *)(&DAT_10186fe0 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0xb40) = uVar24;
      uVar13 = *(undefined4 *)(&DAT_10186f60 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0xbc0) = uVar13;
      uVar22 = *(undefined4 *)(&DAT_10186fa0 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0xb4c) = uVar22;
      uVar10 = *(undefined4 *)(&DAT_10186f20 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0xbcc) = uVar10;
      *(undefined4 *)(param_2 + 0xc40) = uVar24;
      *(undefined4 *)(param_2 + 0xcc0) = uVar13;
      *(undefined4 *)(param_2 + 0xb60) = uVar24;
      *(undefined4 *)(param_2 + 0xbe0) = uVar13;
      *(undefined4 *)(param_2 + 0xb6c) = uVar22;
      *(undefined4 *)(param_2 + 0xbec) = uVar10;
      *(undefined4 *)(param_2 + 0xc60) = uVar24;
      *(undefined4 *)(param_2 + 0xce0) = uVar13;
      *(undefined4 *)(param_2 + 0xb80) = uVar24;
      *(undefined4 *)(param_2 + 0xc00) = uVar13;
      *(undefined4 *)(param_2 + 0xb8c) = uVar22;
      *(undefined4 *)(param_2 + 0xc0c) = uVar10;
      *(undefined4 *)(param_2 + 0xc80) = uVar24;
      *(undefined4 *)(param_2 + 0xd00) = uVar13;
      *(undefined4 *)(param_2 + 0xba0) = uVar24;
      *(undefined4 *)(param_2 + 0xc20) = uVar13;
      *(undefined4 *)(param_2 + 0xbac) = uVar22;
      *(undefined4 *)(param_2 + 0xc2c) = uVar10;
      *(undefined4 *)(param_2 + 0xca0) = uVar24;
      *(undefined4 *)(param_2 + 0xd20) = uVar13;
      *(undefined1 *)(param_3 + 0xc) = 1;
      return;
    }
    break;
  case 0x16:
    if ((uint)fVar23 < 4) {
      *(undefined4 *)(param_2 + 0xd5c) = *(undefined4 *)(&DAT_10186f10 + (int)fVar23 * 4);
      *(undefined1 *)(param_3 + 0xd) = 1;
      return;
    }
    break;
  case 0x17:
    if ((uint)fVar23 < 9) {
      uVar24 = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0x73c) = uVar24;
      *(undefined4 *)(param_2 + 0x708) = uVar24;
      *(undefined4 *)(param_2 + 0xad8) = uVar24;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x18:
    *(uint *)(param_2 + 0x68d0) = (uint)fVar23 & 0xff;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6438) = *(undefined4 *)(param_2 + 0x68d0);
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x19:
    *(float *)(param_2 + 0x7574) = fVar23;
    *(ulonglong *)(param_2 + 0xf30) =
         (*(ulonglong *)(param_2 + 0xf30) ^ (ulonglong)((int)fVar23 - 1) << 0x34) &
         0xff8fffffffffffff ^ (ulonglong)((int)fVar23 - 1) << 0x34;
    if (*(char *)(param_2 + 0x75ae) == '\0') {
      fVar23 = 0.0;
    }
    *(float *)(param_2 + 0x68d4) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1a:
    *(bool *)(param_2 + 0x75be) = fVar23 != 0.0;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) & 0xefffffffffffffff | (ulonglong)(fVar23 == 0.0) << 0x3c;
    if ((fVar23 == 0.0) && (*(char *)(param_2 + 0x75bf) != '\0')) {
      iVar20 = 1;
    }
    else {
      iVar20 = 0;
    }
    *(byte *)(param_3 + 0x11) = *(int *)(param_2 + 0x68ec) != iVar20 | *(byte *)(param_3 + 0x11);
    *(int *)(param_2 + 0x68ec) = iVar20;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x1b:
    bVar15 = fVar23 != 0.0;
    *(uint *)(param_2 + 3000) = (uint)bVar15;
    *(uint *)(param_2 + 0xb38) = (uint)bVar15;
    uVar18 = (uint)bVar15;
    *(uint *)(param_2 + 0xcb8) = uVar18;
    *(uint *)(param_2 + 0xc38) = uVar18;
    *(uint *)(param_2 + 0xcd8) = uVar18;
    *(uint *)(param_2 + 0xc58) = uVar18;
    uVar18 = (uint)bVar15;
    *(uint *)(param_2 + 0xbd8) = uVar18;
    *(uint *)(param_2 + 0xb58) = uVar18;
    *(uint *)(param_2 + 0xcf8) = uVar18;
    *(uint *)(param_2 + 0xc78) = uVar18;
    *(uint *)(param_2 + 0xbf8) = uVar18;
    *(uint *)(param_2 + 0xb78) = uVar18;
    *(uint *)(param_2 + 0xd18) = uVar18;
    *(uint *)(param_2 + 0xc98) = uVar18;
    *(uint *)(param_2 + 0xc18) = (uint)bVar15;
    *(uint *)(param_2 + 0xb98) = (uint)bVar15;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0x1c:
    bVar15 = fVar23 == 0.0;
    uVar24 = 0x3f800000;
    if (bVar15) {
      uVar24 = 0;
    }
    *(undefined4 *)(param_2 + 0x68d8) = uVar24;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x75bd) = !bVar15;
    *(ulonglong *)(param_2 + 0xf30) =
         *(ulonglong *)(param_2 + 0xf30) & 0xfdffffffffffffff | (ulonglong)!bVar15 << 0x39;
    *(undefined1 *)(param_3 + 8) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c);
    uVar18 = uVar17 & 0xfbffffff;
    if (!bVar15) {
      uVar18 = uVar17 | 0x4000000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar18;
    return;
  case 0x1d:
    *(uint *)(param_2 + 0x68c8) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(param_2 + 0x644c) = fVar23;
    *(undefined1 *)(param_3 + 0x43) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c);
    uVar18 = uVar17 & 0xffefffff;
    if (fVar23 != 0.0) {
      uVar18 = uVar17 | 0x100000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar18;
    return;
  case 0x22:
    *(float *)(param_2 + 0x6930) = (float)((uint)fVar23 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6934) = (float)((uint)fVar23 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6938) = (float)((uint)fVar23 & 0xff) / 255.0;
    *(float *)(param_2 + 0x693c) = (float)((uint)fVar23 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x63b0) = *(undefined4 *)(param_2 + 0x6930);
    *(undefined4 *)(param_2 + 0x63b4) = *(undefined4 *)(param_2 + 0x6934);
    *(undefined4 *)(param_2 + 0x63b8) = *(undefined4 *)(param_2 + 0x6938);
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x23:
    *(float *)(param_2 + 0x68f8) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(float *)(param_2 + 0x7588) = fVar23;
    *(ulonglong *)(param_2 + 0xf30) =
         (*(ulonglong *)(param_2 + 0xf30) ^ param_5 << 0x3a) & 0xf3ffffffffffffff ^ param_5 << 0x3a;
    *(undefined1 *)(param_3 + 8) = 1;
    return;
  case 0x24:
    if (1e+37 <= ABS(fVar23)) {
      fVar23 = (float)((uint)fVar23 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x68dc) = *(float *)(param_2 + 0x68e4) - fVar23;
    *(float *)(param_2 + 0x68e0) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6448) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5118) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x25:
    if (1e+37 <= ABS(fVar23)) {
      fVar23 = (float)((uint)fVar23 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x68e4) = fVar23;
    *(float *)(param_2 + 0x68dc) = fVar23 - *(float *)(param_2 + 0x68e0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6444) = *(undefined4 *)(param_2 + 0x68e4);
    *(undefined4 *)(param_2 + 0x6448) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5114) = *(undefined4 *)(param_2 + 0x68e4);
    *(undefined4 *)(param_2 + 0x5118) = *(undefined4 *)(param_2 + 0x68dc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x26:
    *(float *)(param_2 + 0x68e8) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6440) = *(undefined4 *)(param_2 + 0x68e8);
    *(undefined1 *)(param_3 + 0x43) = 1;
    *(undefined4 *)(param_2 + 0x5110) = *(undefined4 *)(param_2 + 0x68e8);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0x30:
    *(uint *)(param_2 + 0x68f0) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c);
    uVar18 = uVar17 & 0xefffffff;
    if (fVar23 != 0.0) {
      uVar18 = uVar17 | 0x10000000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar18;
    return;
  case 0x34:
    *(uint *)(param_2 + 0x70c) = (uint)(fVar23 != 0.0);
    *(uint *)(param_2 + 0xadc) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x35:
    if ((uint)fVar23 < 9) {
      uVar24 = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0x724) = uVar24;
      *(undefined4 *)(param_2 + 0x714) = uVar24;
      *(undefined4 *)(param_2 + 0xae4) = uVar24;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x36:
    if ((uint)fVar23 < 9) {
      uVar24 = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0x728) = uVar24;
      *(undefined4 *)(param_2 + 0x718) = uVar24;
      *(undefined4 *)(param_2 + 0xae8) = uVar24;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x37:
    if ((uint)fVar23 < 9) {
      uVar24 = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0x72c) = uVar24;
      *(undefined4 *)(param_2 + 0x71c) = uVar24;
      *(undefined4 *)(param_2 + 0xaec) = uVar24;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x38:
    if ((uint)fVar23 < 9) {
      uVar24 = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0x730) = uVar24;
      *(undefined4 *)(param_2 + 0x720) = uVar24;
      *(undefined4 *)(param_2 + 0xaf0) = uVar24;
      *(undefined1 *)(param_3 + 0xb) = 1;
      return;
    }
    break;
  case 0x39:
    *(byte *)(param_2 + 0x74f0) = bVar14;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3a:
    *(byte *)(param_2 + 0x710) = bVar14;
    *(byte *)(param_2 + 0xae0) = bVar14;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3b:
    *(byte *)(param_2 + 0x711) = bVar14;
    *(byte *)(param_2 + 0xae1) = bVar14;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0x3c:
    *(float *)(param_2 + 0x6940) = (float)((uint)fVar23 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6944) = (float)((uint)fVar23 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6948) = (float)((uint)fVar23 & 0xff) / 255.0;
    *(float *)(param_2 + 0x694c) = (float)((uint)fVar23 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x6450) = *(undefined4 *)(param_2 + 0x6940);
    *(undefined4 *)(param_2 + 0x6454) = *(undefined4 *)(param_2 + 0x6944);
    *(undefined4 *)(param_2 + 0x6458) = *(undefined4 *)(param_2 + 0x6948);
    *(undefined4 *)(param_2 + 0x645c) = *(undefined4 *)(param_2 + 0x694c);
    *(undefined1 *)(param_3 + 0x43) = 1;
    return;
  case 0x80:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfffffff0 | (uint)fVar23 & 0xf;
    return;
  case 0x81:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xffffff00 |
         *(uint *)(param_2 + 0x75a8) & 0xf | ((uint)fVar23 & 0xf) << 4;
    return;
  case 0x82:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xfffff000 |
         *(uint *)(param_2 + 0x75a8) & 0xff | ((uint)fVar23 & 0xf) << 8;
    return;
  case 0x83:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xffff0000 |
         *(uint *)(param_2 + 0x75a8) & 0xfff | ((uint)fVar23 & 0xf) << 0xc;
    return;
  case 0x84:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xfff00000 |
         *(uint *)(param_2 + 0x75a8) & 0xffff | ((uint)fVar23 & 0xf) << 0x10;
    return;
  case 0x85:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xff000000 |
         *(uint *)(param_2 + 0x75a8) & 0xfffff | ((uint)fVar23 & 0xf) << 0x14;
    return;
  case 0x86:
    *(uint *)(param_2 + 0x75a8) =
         *(uint *)(param_2 + 0x75a8) & 0xf0000000 |
         *(uint *)(param_2 + 0x75a8) & 0xffffff | ((uint)fVar23 & 0xf) << 0x18;
    return;
  case 0x87:
    *(uint *)(param_2 + 0x75a8) = *(uint *)(param_2 + 0x75a8) & 0xfffffff | (int)fVar23 << 0x1c;
    return;
  case 0x89:
    *(uint *)(param_2 + 0x68cc) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8b:
    *(float *)(param_2 + 0x6920) = (float)((uint)fVar23 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6924) = (float)((uint)fVar23 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x6928) = (float)((uint)fVar23 & 0xff) / 255.0;
    *(float *)(param_2 + 0x692c) = (float)((uint)fVar23 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8c:
    *(float *)(param_2 + 0x68fc) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x511c) = *(undefined4 *)(param_2 + 0x68fc);
    *(undefined1 *)(param_3 + 0x34) = 1;
    puVar1 = (uint *)(param_2 + 0xf0c);
    uVar18 = *puVar1;
    *puVar1 = uVar18 & 0xfcffffff;
    if ((uint)fVar23 < 4) {
      *puVar1 = uVar18 & 0xfcffffff | (int)fVar23 << 0x18;
      return;
    }
    break;
  case 0x8d:
    *(bool *)(param_2 + 0x75af) = fVar23 != 0.0;
    puVar1 = (uint *)(param_2 + 0xef4);
    puVar2 = (uint *)(param_2 + 0xf04);
    puVar3 = (uint *)(param_2 + 0xf08);
    if (fVar23 == 0.0) {
      *(undefined8 *)(param_2 + 28000) = 0;
      *(undefined8 *)(param_2 + 0x6d68) = 0;
      *puVar1 = *puVar1 & 0xffffff00;
      *puVar2 = *puVar2 | 0xff;
      *puVar3 = *puVar3 | 0xff;
      *(undefined1 *)(param_3 + 0x11) = 1;
      return;
    }
    iVar20 = *(int *)(param_2 + 0x7578);
    *(int *)(param_2 + 28000) = iVar20;
    iVar11 = *(int *)(param_2 + 0x757c);
    *(int *)(param_2 + 0x6d64) = iVar11;
    uVar17 = *(uint *)(param_2 + 0x7580);
    *(uint *)(param_2 + 0x6d68) = uVar17;
    iVar12 = *(int *)(param_2 + 0x7584);
    *(int *)(param_2 + 0x6d6c) = iVar12;
    uVar18 = (*puVar1 ^ iVar20 << 4) & 0x30 ^ *puVar1;
    uVar18 = ((uVar18 ^ iVar11 << 6) & 0xc0 ^ uVar18) & 0xfffffffc | uVar17 & 3;
    *puVar1 = (uVar18 ^ iVar12 << 2) & 0xc ^ uVar18;
    uVar18 = 0;
    if (iVar20 != 1) {
      uVar18 = 0x30;
    }
    uVar7 = 0;
    if (iVar11 != 1) {
      uVar7 = 0xc0;
    }
    uVar4 = 0;
    if (uVar17 != 1) {
      uVar4 = 3;
    }
    uVar5 = 0;
    if (iVar12 != 1) {
      uVar5 = 0xc;
    }
    uVar6 = 0;
    if (iVar20 != 2) {
      uVar6 = 0x30;
    }
    *puVar2 = uVar5 | uVar4 | uVar7 | uVar18 | *puVar2 & 0xffffff00;
    uVar18 = 0;
    if (iVar11 != 2) {
      uVar18 = 0xc0;
    }
    uVar7 = 0;
    if (uVar17 != 2) {
      uVar7 = 3;
    }
    uVar17 = 0;
    if (iVar12 != 2) {
      uVar17 = 0xc;
    }
    *puVar3 = uVar17 | uVar7 | uVar18 | uVar6 | *puVar3 & 0xffffff00;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x8e:
    *(uint *)(param_2 + 0x68c0) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c);
    uVar18 = uVar17 & 0xdfffffff;
    if (fVar23 != 0.0) {
      uVar18 = uVar17 | 0x20000000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar18;
    return;
  case 0x8f:
    *(uint *)(param_2 + 0x68c4) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    uVar17 = *(uint *)(param_2 + 0xf0c);
    uVar18 = uVar17 & 0xff7fffff;
    if (fVar23 != 0.0) {
      uVar18 = uVar17 | 0x800000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar18;
    return;
  case 0x91:
    *(float *)(param_2 + 0x7578) = fVar23;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 28000) = fVar23;
      *(undefined1 *)(param_3 + 0x11) = 1;
      uVar18 = *(uint *)(param_2 + 0xef4);
      *(uint *)(param_2 + 0xef4) = uVar18 & 0xffffffc0 | uVar18 & 0xf | ((uint)fVar23 & 3) << 4;
      uVar18 = 0;
      if (fVar23 != 1.4013e-45) {
        uVar18 = 0x30;
      }
      *(uint *)(param_2 + 0xf04) = uVar18 | *(uint *)(param_2 + 0xf04) & 0xffffffcf;
      uVar18 = 0;
      if (fVar23 != 2.8026e-45) {
        uVar18 = 0x30;
      }
      *(uint *)(param_2 + 0xf08) = uVar18 | *(uint *)(param_2 + 0xf08) & 0xffffffcf;
      return;
    }
    break;
  case 0x92:
    *(float *)(param_2 + 0x757c) = fVar23;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d64) = fVar23;
      *(undefined1 *)(param_3 + 0x11) = 1;
      uVar18 = *(uint *)(param_2 + 0xef4);
      *(uint *)(param_2 + 0xef4) = uVar18 & 0xffffff00 | uVar18 & 0x3f | ((uint)fVar23 & 3) << 6;
      uVar18 = 0;
      if (fVar23 != 1.4013e-45) {
        uVar18 = 0xc0;
      }
      *(uint *)(param_2 + 0xf04) = uVar18 | *(uint *)(param_2 + 0xf04) & 0xffffff3f;
      uVar18 = 0;
      if (fVar23 != 2.8026e-45) {
        uVar18 = 0xc0;
      }
      *(uint *)(param_2 + 0xf08) = uVar18 | *(uint *)(param_2 + 0xf08) & 0xffffff3f;
      return;
    }
    break;
  case 0x93:
    *(float *)(param_2 + 0x7580) = fVar23;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d68) = fVar23;
      *(undefined1 *)(param_3 + 0x11) = 1;
      *(uint *)(param_2 + 0xef4) = *(uint *)(param_2 + 0xef4) & 0xfffffffc | (uint)fVar23 & 3;
      uVar18 = 0;
      if (fVar23 != 1.4013e-45) {
        uVar18 = 3;
      }
      *(uint *)(param_2 + 0xf04) = *(uint *)(param_2 + 0xf04) & 0xfffffffc | uVar18;
      uVar18 = 0;
      if (fVar23 != 2.8026e-45) {
        uVar18 = 3;
      }
      *(uint *)(param_2 + 0xf08) = *(uint *)(param_2 + 0xf08) & 0xfffffffc | uVar18;
      return;
    }
    break;
  case 0x94:
    *(float *)(param_2 + 0x7584) = fVar23;
    if (*(char *)(param_2 + 0x75af) != '\0') {
      *(float *)(param_2 + 0x6d6c) = fVar23;
      *(undefined1 *)(param_3 + 0x11) = 1;
      uVar18 = *(uint *)(param_2 + 0xef4);
      *(uint *)(param_2 + 0xef4) = uVar18 & 0xfffffff0 | uVar18 & 3 | ((uint)fVar23 & 3) << 2;
      uVar18 = 0;
      if (fVar23 != 1.4013e-45) {
        uVar18 = 0xc;
      }
      *(uint *)(param_2 + 0xf04) = uVar18 | *(uint *)(param_2 + 0xf04) & 0xfffffff3;
      uVar18 = 0;
      if (fVar23 != 2.8026e-45) {
        uVar18 = 0xc;
      }
      *(uint *)(param_2 + 0xf08) = uVar18 | *(uint *)(param_2 + 0xf08) & 0xfffffff3;
      return;
    }
    break;
  case 0x97:
    *(uint *)(param_2 + 0x6e74) = (uint)(fVar23 == 3.57331e-43);
    if (fVar23 == 3.58732e-43) {
      fVar19 = 7.00649e-45;
    }
    else {
      fVar19 = 0.0;
      if ((uint)fVar23 < 4) {
        fVar19 = fVar23;
      }
    }
    *(float *)(param_2 + 0x759c) = fVar19;
    uVar17 = *(uint *)(param_2 + 0xf0c);
    uVar18 = uVar17 & 0xffdfffff;
    if (fVar19 == 3.57331e-43) {
      uVar18 = uVar17 | 0x200000;
    }
    *(uint *)(param_2 + 0xf0c) = uVar18;
    return;
  case 0x98:
    *(uint *)(param_2 + 0x6dd0) = -(uint)((param_5 & 1) != 0);
    *(uint *)(param_2 + 0x6dd4) = -(uint)((param_5 & 2) != 0);
    *(uint *)(param_2 + 0x6dd8) = -(uint)((param_5 & 4) != 0);
    *(uint *)(param_2 + 0x6ddc) = -(uint)((param_5 & 8) != 0);
    *(uint *)(param_2 + 0x6de0) = -(uint)((param_5 & 0x10) != 0);
    *(uint *)(param_2 + 0x6de4) = -(uint)((param_5 & 0x20) != 0);
    *(uint *)(param_2 + 0x75a0) = (uint)fVar23 & 0x3f;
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
    *(float *)(param_2 + 0x6e80) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if ((*(float *)(param_2 + 0x6e80) != 1.0) &&
       ((*(float *)(param_2 + 0x6e88) != 1.0 || (*(float *)(param_2 + 0x6e84) != 1.0)))) {
LAB_100815b8:
      *(undefined1 *)(param_2 + 0x75b7) = 1;
      return;
    }
    goto LAB_100815c4;
  case 0x9b:
    *(float *)(param_2 + 0x6e88) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if (*(float *)(param_2 + 0x6e80) != 1.0) {
      if (*(float *)(param_2 + 0x6e88) != 1.0) goto LAB_100815b8;
      if (*(float *)(param_2 + 0x6e84) != 1.0) {
        *(undefined1 *)(param_2 + 0x75b7) = 1;
        return;
      }
    }
    goto LAB_100815c4;
  case 0x9c:
    uVar16 = 0xff;
    if (fVar23 == 0.0) {
      uVar16 = 0;
    }
    *(undefined1 *)(param_2 + 0x75b9) = uVar16;
    return;
  case 0x9d:
    *(uint *)(param_2 + 0x6e90) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(bool *)(param_2 + 0x75b6) = fVar23 != 0.0;
    return;
  case 0x9e:
    *(float *)(param_2 + 0x6e94) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0x9f:
    *(float *)(param_2 + 0x6e98) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa0:
    *(float *)(param_2 + 0x6e9c) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa2:
    *(float *)(param_1 + 0xe38) = fVar23;
    *(undefined1 *)(param_1 + 0xf66c) = 1;
    return;
  case 0xa6:
    *(float *)(param_2 + 0x6e84) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    if (*(float *)(param_2 + 0x6e80) != 1.0) {
      if (*(float *)(param_2 + 0x6e88) != 1.0) goto LAB_100815b8;
      if (*(float *)(param_2 + 0x6e84) != 1.0) {
        *(undefined1 *)(param_2 + 0x75b7) = 1;
        return;
      }
    }
LAB_100815c4:
    *(undefined1 *)(param_2 + 0x75b7) = 0;
    return;
  case 0xa7:
    *(uint *)(param_2 + 0x6e70) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xa8:
    bVar14 = bVar14 & 0xf;
    *(byte *)(param_2 + 0xbd4) = bVar14;
    *(byte *)(param_2 + 0xb54) = bVar14;
    *(byte *)(param_2 + 0xcd4) = bVar14;
    *(byte *)(param_2 + 0xc54) = bVar14;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xaa:
    *(float *)(param_2 + 0x6e78) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xab:
    if (5 < (uint)fVar23) {
      fVar23 = 1.4013e-45;
    }
    uVar24 = *(undefined4 *)(&DAT_1018701c + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xcc4) = uVar24;
    *(undefined4 *)(param_2 + 0xc44) = uVar24;
    *(undefined4 *)(param_2 + 0xbd0) = uVar24;
    *(undefined4 *)(param_2 + 0xb50) = uVar24;
    *(undefined4 *)(param_2 + 0xbc4) = uVar24;
    *(undefined4 *)(param_2 + 0xb44) = uVar24;
    *(undefined4 *)(param_2 + 0xce4) = uVar24;
    *(undefined4 *)(param_2 + 0xc64) = uVar24;
    *(undefined4 *)(param_2 + 0xbf0) = uVar24;
    *(undefined4 *)(param_2 + 0xb70) = uVar24;
    *(undefined4 *)(param_2 + 0xbe4) = uVar24;
    *(undefined4 *)(param_2 + 0xb64) = uVar24;
    *(undefined4 *)(param_2 + 0xd04) = uVar24;
    *(undefined4 *)(param_2 + 0xc84) = uVar24;
    *(undefined4 *)(param_2 + 0xc10) = uVar24;
    *(undefined4 *)(param_2 + 0xb90) = uVar24;
    *(undefined4 *)(param_2 + 0xc04) = uVar24;
    *(undefined4 *)(param_2 + 0xb84) = uVar24;
    *(undefined4 *)(param_2 + 0xd24) = uVar24;
    *(undefined4 *)(param_2 + 0xca4) = uVar24;
    *(undefined4 *)(param_2 + 0xc30) = uVar24;
    *(undefined4 *)(param_2 + 0xbb0) = uVar24;
    *(undefined4 *)(param_2 + 0xc24) = uVar24;
    *(undefined4 *)(param_2 + 0xba4) = uVar24;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xac:
    bVar15 = fVar23 == 4.2039e-45;
    uVar18 = *(uint *)(param_2 + 0x68bc) & 0xfffffffd;
    uVar17 = *(uint *)(param_2 + 0x68bc) | 2;
    goto LAB_10081e04;
  case 0xad:
    bVar15 = fVar23 == 2.8026e-45;
    uVar18 = *(uint *)(param_2 + 0x68bc) & 0xfffffffb;
    uVar17 = *(uint *)(param_2 + 0x68bc) | 4;
LAB_10081e04:
    if (bVar15) {
      uVar18 = uVar17;
    }
    *(uint *)(param_2 + 0x68bc) = uVar18;
    *(undefined1 *)(param_3 + 0x11) = 1;
    break;
  case 0xae:
    *(uint *)(param_2 + 0xd9c) = (uint)(fVar23 != 0.0);
    *(uint *)(param_2 + 0xd74) = (uint)(fVar23 != 0.0);
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 0xaf:
    *(float *)(param_2 + 0xd6c) = fVar23;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 0xb2:
    uVar24 = 0x3f800000;
    *(float *)(param_2 + 0x6eb0) = fVar23;
    if ((fVar23 < 1.0) || (uVar24 = 0x41000000, 8.0 < fVar23)) {
      *(undefined4 *)(param_2 + 0x6eb0) = uVar24;
    }
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5190) = *(undefined4 *)(param_2 + 0x6eb0);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb3:
    uVar24 = 0x3f800000;
    *(float *)(param_2 + 0x6eb4) = fVar23;
    if ((fVar23 < 1.0) || (uVar24 = 0x41000000, 8.0 < fVar23)) {
      *(undefined4 *)(param_2 + 0x6eb4) = uVar24;
    }
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5194) = *(undefined4 *)(param_2 + 0x6eb4);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb4:
    *(float *)(param_2 + 0x6ea0) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5180) = *(undefined4 *)(param_2 + 0x6ea0);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb5:
    *(float *)(param_2 + 0x6ea4) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5184) = *(undefined4 *)(param_2 + 0x6ea4);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb6:
    *(float *)(param_2 + 0x6ea8) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x5188) = *(undefined4 *)(param_2 + 0x6ea8);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb7:
    *(float *)(param_2 + 0x6eac) = fVar23;
    *(undefined1 *)(param_3 + 0x11) = 1;
    *(undefined4 *)(param_2 + 0x518c) = *(undefined4 *)(param_2 + 0x6eac);
    *(undefined1 *)(param_3 + 0x34) = 1;
    return;
  case 0xb8:
    uVar18 = *(uint *)(param_2 + 0x68bc) & 0xfffffffe;
    if (fVar23 != 0.0) {
      uVar18 = *(uint *)(param_2 + 0x68bc) | 1;
    }
    *(uint *)(param_2 + 0x68bc) = uVar18;
    *(undefined1 *)(param_3 + 0x11) = 1;
    return;
  case 0xb9:
    *(bool *)(param_2 + 0x75bb) = fVar23 != 0.0;
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xba:
    *(undefined4 *)(param_2 + 0xaf4) = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbb:
    *(undefined4 *)(param_2 + 0xaf8) = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbc:
    *(undefined4 *)(param_2 + 0xafc) = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbd:
    *(undefined4 *)(param_2 + 0xb00) = *(undefined4 *)(&DAT_10186ee8 + (int)fVar23 * 4);
    *(undefined1 *)(param_3 + 0xb) = 1;
    return;
  case 0xbe:
    bVar14 = bVar14 & 0xf;
    *(byte *)(param_2 + 0xcf4) = bVar14;
    *(byte *)(param_2 + 0xc74) = bVar14;
    *(byte *)(param_2 + 0xbf4) = bVar14;
    *(byte *)(param_2 + 0xb74) = bVar14;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xbf:
    bVar14 = bVar14 & 0xf;
    *(byte *)(param_2 + 0xd14) = bVar14;
    *(byte *)(param_2 + 0xc94) = bVar14;
    *(byte *)(param_2 + 0xc14) = bVar14;
    *(byte *)(param_2 + 0xb94) = bVar14;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xc0:
    bVar14 = bVar14 & 0xf;
    *(byte *)(param_2 + 0xd34) = bVar14;
    *(byte *)(param_2 + 0xcb4) = bVar14;
    *(byte *)(param_2 + 0xc34) = bVar14;
    *(byte *)(param_2 + 0xbb4) = bVar14;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xc1:
    *(float *)(param_2 + 0xdd0) = (float)((uint)fVar23 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0xdd4) = (float)((uint)fVar23 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0xdd8) = (float)((uint)fVar23 & 0xff) / 255.0;
    *(float *)(param_2 + 0xddc) = (float)((uint)fVar23 >> 0x18) / 255.0;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xc2:
    *(bool *)(param_2 + 0x75ad) = fVar23 != 0.0;
    *(undefined1 *)(param_3 + 10) = 1;
    return;
  case 0xc3:
    *(float *)(param_2 + 0xde0) = fVar23;
    *(undefined1 *)(param_3 + 0xd) = 1;
    return;
  case 0xce:
    *(bool *)(param_2 + 0x75ba) = fVar23 != 0.0;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  case 0xcf:
    if (0xf < (uint)fVar23) {
      return;
    }
    uVar24 = *(undefined4 *)(&DAT_10186fa0 + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xc48) = uVar24;
    uVar13 = *(undefined4 *)(&DAT_10186f20 + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xcc8) = uVar13;
    if (fVar23 == 1.54143e-44) {
      uVar22 = 6;
LAB_100819d0:
      *(undefined4 *)(param_2 + 0xccc) = uVar22;
      *(undefined4 *)(param_2 + 0xc4c) = uVar22;
    }
    else if (fVar23 == 1.82169e-44) {
      uVar22 = 5;
      goto LAB_100819d0;
    }
    *(undefined4 *)(param_2 + 0xc68) = uVar24;
    *(undefined4 *)(param_2 + 0xce8) = uVar13;
    if (fVar23 == 1.82169e-44) {
      uVar22 = *(undefined4 *)(param_2 + 0xc4c);
      *(undefined4 *)(param_2 + 0xc6c) = uVar22;
      *(undefined4 *)(param_2 + 0xc88) = uVar24;
      *(undefined4 *)(param_2 + 0xd08) = uVar13;
      *(undefined4 *)(param_2 + 0xc8c) = uVar22;
      *(undefined4 *)(param_2 + 0xca8) = uVar24;
      *(undefined4 *)(param_2 + 0xd28) = uVar13;
      *(undefined4 *)(param_2 + 0xcac) = uVar22;
    }
    else {
      if (fVar23 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xc6c) = *(undefined4 *)(param_2 + 0xc4c);
      }
      *(undefined4 *)(param_2 + 0xc88) = uVar24;
      *(undefined4 *)(param_2 + 0xd08) = uVar13;
      if (fVar23 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xc8c) = *(undefined4 *)(param_2 + 0xc4c);
      }
      *(undefined4 *)(param_2 + 0xca8) = uVar24;
      *(undefined4 *)(param_2 + 0xd28) = uVar13;
      if (fVar23 == 1.54143e-44) {
        *(undefined4 *)(param_2 + 0xcac) = *(undefined4 *)(param_2 + 0xc4c);
        *(undefined1 *)(param_3 + 0xc) = 1;
        return;
      }
    }
    goto LAB_10081aac;
  case 0xd0:
    if ((uint)fVar23 < 0x10) {
      uVar24 = *(undefined4 *)(&DAT_10186fa0 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0xc4c) = uVar24;
      uVar13 = *(undefined4 *)(&DAT_10186f20 + (int)fVar23 * 4);
      *(undefined4 *)(param_2 + 0xccc) = uVar13;
      *(undefined4 *)(param_2 + 0xc6c) = uVar24;
      *(undefined4 *)(param_2 + 0xcec) = uVar13;
      *(undefined4 *)(param_2 + 0xc8c) = uVar24;
      *(undefined4 *)(param_2 + 0xd0c) = uVar13;
      *(undefined4 *)(param_2 + 0xcac) = uVar24;
      *(undefined4 *)(param_2 + 0xd2c) = uVar13;
      *(undefined1 *)(param_3 + 0xc) = 1;
      return;
    }
    break;
  case 0xd1:
    if (5 < (uint)fVar23) {
      fVar23 = 1.4013e-45;
    }
    uVar24 = *(undefined4 *)(&DAT_1018701c + (int)fVar23 * 4);
    *(undefined4 *)(param_2 + 0xcd0) = uVar24;
    *(undefined4 *)(param_2 + 0xc50) = uVar24;
    *(undefined4 *)(param_2 + 0xc70) = uVar24;
    *(undefined4 *)(param_2 + 0xcf0) = uVar24;
    *(undefined4 *)(param_2 + 0xc90) = uVar24;
    *(undefined4 *)(param_2 + 0xd10) = uVar24;
    *(undefined4 *)(param_2 + 0xcb0) = uVar24;
    *(undefined4 *)(param_2 + 0xd30) = uVar24;
    *(undefined1 *)(param_3 + 0xc) = 1;
    return;
  }
  return;
}

