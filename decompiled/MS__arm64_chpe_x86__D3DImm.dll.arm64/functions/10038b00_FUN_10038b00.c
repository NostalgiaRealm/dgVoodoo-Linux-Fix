/*
 * FUN_10038b00 at 10038b00
 * undefined FUN_10038b00(void)
 * Address ranges: 10038b00-10039c63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038b00(int param_1,int param_2,byte *param_3,undefined4 param_4,ulonglong param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  bool bVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  
  fVar17 = (float)param_5;
  uVar12 = (undefined1)param_5;
  switch(param_4) {
  case 4:
    *(uint *)(param_2 + 0xf28) = (uint)(fVar17 != 0.0);
    param_3[0x11] = 1;
    uVar11 = *(uint *)(param_2 + 0x40c);
    uVar15 = uVar11 & 0xffbfffff;
    if (fVar17 != 0.0) {
      uVar15 = uVar11 | 0x400000;
    }
    *(uint *)(param_2 + 0x40c) = uVar15;
    return;
  case 7:
    *(uint *)(param_2 + 0x214) = (uint)(fVar17 != 0.0);
    *(uint *)(param_2 + 0x1e0) = (uint)(fVar17 != 0.0);
    param_3[0xb] = 1;
    uVar15 = *(uint *)(param_1 + 0x18f8) & 2;
    uVar11 = (uint)(uVar15 == 0) | (uint)(fVar17 == 0.0) << 1;
    uVar8 = *(uint *)(param_1 + 0xf1c);
    *(uint *)(param_1 + 0xf1c) = uVar11;
    *(byte *)(param_1 + 0x1d41) = uVar8 != uVar11 | *(byte *)(param_1 + 0x1d41);
    uVar11 = *(uint *)(param_1 + 0x374);
    uVar15 = (uint)(uVar15 != 0);
    *(uint *)(param_1 + 0x374) = uVar15;
    *(byte *)(param_1 + 0x1d3d) = uVar11 != uVar15 | *(byte *)(param_1 + 0x1d3d);
    return;
  case 8:
    uVar14 = 2;
    if (fVar17 != 2.8026e-45) {
      uVar14 = 3;
    }
    *(undefined4 *)(param_2 + 0x2dc) = uVar14;
    *(bool *)(param_2 + 0x1884) = fVar17 == 1.4013e-45;
    param_3[0xd] = 1;
    return;
  case 9:
    *(bool *)(param_2 + 0x1883) = fVar17 == 1.4013e-45;
    *(ulonglong *)(param_2 + 0x428) =
         *(ulonglong *)(param_2 + 0x428) & 0xffbfffffffffffff |
         (ulonglong)(fVar17 == 1.4013e-45) << 0x36;
    param_3[8] = 1;
    return;
  case 0xb:
    bVar13 = fVar17 != 0.0;
    *(uint *)(param_2 + 0xf2c) = (uint)bVar13;
    param_3[0x11] = 1;
    *(bool *)(param_2 + 0x189a) = bVar13;
    *(ulonglong *)(param_2 + 0x428) =
         *(ulonglong *)(param_2 + 0x428) & 0xfffffffffeffffff | (ulonglong)bVar13 << 0x18;
    param_3[8] = 1;
    return;
  case 0xe:
    *(uint *)(param_2 + 0x218) = (uint)(fVar17 != 0.0);
    *(uint *)(param_2 + 0x1e4) = (uint)(fVar17 != 0.0);
    param_3[0xb] = 1;
    return;
  case 0xf:
    *(bool *)(param_2 + 0x1881) = fVar17 != 0.0;
    if (fVar17 == 0.0) {
      *(undefined4 *)(param_2 + 0x954) = 0;
      param_3[0x11] = 1;
      param_3[8] = 1;
      return;
    }
    *(undefined4 *)(param_2 + 0x954) = *(undefined4 *)(param_2 + 0x1844);
    param_3[0x11] = 1;
    param_3[8] = 1;
    return;
  case 0x13:
    if (0xd < (uint)fVar17) {
      return;
    }
    *(undefined4 *)(param_2 + 0x280) = *(undefined4 *)(&DAT_100a6070 + (int)fVar17 * 4);
    *(undefined4 *)(param_2 + 0x2a0) = *(undefined4 *)(&DAT_100a5ff0 + (int)fVar17 * 4);
    *(undefined4 *)(param_2 + 0x28c) = *(undefined4 *)(&DAT_100a6030 + (int)fVar17 * 4);
    *(undefined4 *)(param_2 + 0x2ac) = *(undefined4 *)(&DAT_100a5fb0 + (int)fVar17 * 4);
    if (fVar17 == 1.54143e-44) {
      uVar14 = 6;
    }
    else {
      if (fVar17 != 1.82169e-44) goto LAB_10038e58;
      uVar14 = 5;
    }
    *(undefined4 *)(param_2 + 0x2a4) = uVar14;
    *(undefined4 *)(param_2 + 0x284) = uVar14;
    *(undefined4 *)(param_2 + 0x2b0) = uVar14;
    *(undefined4 *)(param_2 + 0x290) = uVar14;
LAB_10038e58:
    param_3[0xc] = 1;
    return;
  case 0x14:
    if ((uint)fVar17 < 0xe) {
      *(undefined4 *)(param_2 + 0x284) = *(undefined4 *)(&DAT_100a6070 + (int)fVar17 * 4);
      *(undefined4 *)(param_2 + 0x2a4) = *(undefined4 *)(&DAT_100a5ff0 + (int)fVar17 * 4);
      *(undefined4 *)(param_2 + 0x290) = *(undefined4 *)(&DAT_100a6030 + (int)fVar17 * 4);
      *(undefined4 *)(param_2 + 0x2b0) = *(undefined4 *)(&DAT_100a5fb0 + (int)fVar17 * 4);
      param_3[0xc] = 1;
      return;
    }
    break;
  case 0x16:
    if ((uint)fVar17 < 4) {
      *(undefined4 *)(param_2 + 0x2e0) = *(undefined4 *)(&DAT_100a5f98 + (int)fVar17 * 4);
      param_3[0xd] = 1;
      return;
    }
    break;
  case 0x17:
    if ((uint)fVar17 < 9) {
      iVar16 = *(int *)(&DAT_100a5f70 + (int)fVar17 * 4);
      *(int *)(param_2 + 0x21c) = iVar16;
      *(int *)(param_2 + 0x1e8) = iVar16;
      uVar15 = *(uint *)(param_2 + 0x185c);
      if (uVar15 != 0) {
        iVar16 = *(int *)(&DAT_100a5f28 + iVar16 * 4);
        *(uint *)(param_2 + 0x2e8) = (uVar15 * 5 >> 1) * iVar16;
        *(float *)(param_2 + 0x2f0) = (float)iVar16 * (float)uVar15 * 0.5;
        param_3[0xd] = 1;
      }
      param_3[0xb] = 1;
      return;
    }
    break;
  case 0x18:
    *(uint *)(param_2 + 0x950) = (uint)fVar17 & 0xff;
    param_3[0x11] = 1;
    *(uint *)(param_2 + 0x548) = *(uint *)(param_2 + 0x950);
    param_3[0x18] = 1;
    return;
  case 0x19:
    *(float *)(param_2 + 0x1844) = fVar17;
    *(ulonglong *)(param_2 + 0x428) =
         (*(ulonglong *)(param_2 + 0x428) ^ (ulonglong)((int)fVar17 - 1) << 0x33) &
         0xffc7ffffffffffff ^ (ulonglong)((int)fVar17 - 1) << 0x33;
    if (*(char *)(param_2 + 0x1881) == '\0') {
      fVar17 = 0.0;
    }
    *(float *)(param_2 + 0x954) = fVar17;
    param_3[0x11] = 1;
    param_3[8] = 1;
    return;
  case 0x1a:
    *(bool *)(param_2 + 0x189d) = fVar17 != 0.0;
    *(ulonglong *)(param_2 + 0x428) =
         *(ulonglong *)(param_2 + 0x428) & 0xf7ffffffffffffff | (ulonglong)(fVar17 == 0.0) << 0x3b;
    if ((fVar17 == 0.0) && (*(char *)(param_2 + 0x189e) != '\0')) {
      iVar16 = 1;
    }
    else {
      iVar16 = 0;
    }
    param_3[0x11] = *(int *)(param_2 + 0x96c) != iVar16 | param_3[0x11];
    *(int *)(param_2 + 0x96c) = iVar16;
    param_3[8] = 1;
    return;
  case 0x1b:
    *(uint *)(param_2 + 0x29c) = (uint)(fVar17 != 0.0);
    *(uint *)(param_2 + 0x27c) = (uint)(fVar17 != 0.0);
    param_3[0xc] = 1;
    return;
  case 0x1c:
    bVar13 = fVar17 == 0.0;
    uVar14 = 0x3f800000;
    if (bVar13) {
      uVar14 = 0;
    }
    *(undefined4 *)(param_2 + 0x958) = uVar14;
    param_3[0x11] = 1;
    *(bool *)(param_2 + 0x189c) = !bVar13;
    *(ulonglong *)(param_2 + 0x428) =
         *(ulonglong *)(param_2 + 0x428) & 0xfeffffffffffffff | (ulonglong)!bVar13 << 0x38;
    param_3[8] = 1;
    uVar11 = *(uint *)(param_2 + 0x40c);
    uVar15 = uVar11 & 0xfbffffff;
    if (!bVar13) {
      uVar15 = uVar11 | 0x4000000;
    }
    *(uint *)(param_2 + 0x40c) = uVar15;
    return;
  case 0x1d:
    *(uint *)(param_2 + 0x948) = (uint)(fVar17 != 0.0);
    param_3[0x11] = 1;
    *(float *)(param_2 + 0x55c) = fVar17;
    param_3[0x18] = 1;
    uVar11 = *(uint *)(param_2 + 0x40c);
    uVar15 = uVar11 & 0xffefffff;
    if (fVar17 != 0.0) {
      uVar15 = uVar11 | 0x100000;
    }
    *(uint *)(param_2 + 0x40c) = uVar15;
    return;
  case 0x22:
    *(float *)(param_2 + 0x9b0) = (float)((uint)fVar17 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9b4) = (float)((uint)fVar17 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9b8) = (float)((uint)fVar17 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9bc) = (float)((uint)fVar17 >> 0x18) / 255.0;
    param_3[0x11] = 1;
    *(float *)(param_2 + 0x4c0) = *(float *)(param_2 + 0x9b0);
    *(float *)(param_2 + 0x4c4) = *(float *)(param_2 + 0x9b4);
    *(float *)(param_2 + 0x4c8) = *(float *)(param_2 + 0x9b8);
    param_3[0x18] = 1;
    return;
  case 0x23:
    *(float *)(param_2 + 0x978) = fVar17;
    param_3[0x11] = 1;
    *(float *)(param_2 + 0x1858) = fVar17;
    *(ulonglong *)(param_2 + 0x428) =
         (*(ulonglong *)(param_2 + 0x428) ^ param_5 << 0x39) & 0xf9ffffffffffffff ^ param_5 << 0x39;
    param_3[8] = 1;
    return;
  case 0x24:
    if (1e+37 <= ABS(fVar17)) {
      fVar17 = (float)((uint)fVar17 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x960) = fVar17;
    *(float *)(param_2 + 0x95c) = *(float *)(param_2 + 0x964) - fVar17;
    param_3[0x11] = 1;
    *(float *)(param_2 + 0x558) = *(float *)(param_2 + 0x95c);
    param_3[0x18] = 1;
    return;
  case 0x25:
    if (1e+37 <= ABS(fVar17)) {
      fVar17 = (float)((uint)fVar17 & 0x80000000 | 0x7cf0bdc2);
    }
    *(float *)(param_2 + 0x964) = fVar17;
    *(float *)(param_2 + 0x95c) = fVar17 - *(float *)(param_2 + 0x960);
    param_3[0x11] = 1;
    *(float *)(param_2 + 0x554) = *(float *)(param_2 + 0x964);
    *(float *)(param_2 + 0x558) = *(float *)(param_2 + 0x95c);
    param_3[0x18] = 1;
    return;
  case 0x26:
    *(float *)(param_2 + 0x968) = fVar17;
    param_3[0x11] = 1;
    *(float *)(param_2 + 0x550) = *(float *)(param_2 + 0x968);
    param_3[0x18] = 1;
    return;
  case 0x29:
    *(bool *)(param_2 + 0x1899) = fVar17 != 0.0;
    *(ulonglong *)(param_2 + 0x428) =
         *(ulonglong *)(param_2 + 0x428) & 0xfffffffffdffffff | (ulonglong)(fVar17 != 0.0) << 0x19;
    param_3[9] = 1;
    *param_3 = *param_3 | 1;
    param_3[0x11] = 1;
    param_3[8] = 1;
    return;
  case 0x2f:
    fVar4 = 2.24208e-44;
    if ((uint)fVar17 < 0x11) {
      fVar4 = fVar17;
    }
    *(float *)(param_2 + 0x185c) = fVar4;
    iVar16 = *(int *)(&DAT_100a5f28 + *(int *)(param_2 + 0x1e8) * 4);
    *(uint *)(param_2 + 0x2e8) = ((uint)((int)fVar4 * 5) >> 1) * iVar16;
    *(float *)(param_2 + 0x2f0) = (float)iVar16 * (float)(uint)fVar4 * 0.5;
    param_3[0xd] = 1;
    return;
  case 0x30:
    *(uint *)(param_2 + 0x970) = (uint)(fVar17 != 0.0);
    param_3[0x11] = 1;
    uVar11 = *(uint *)(param_2 + 0x40c);
    uVar15 = uVar11 & 0xefffffff;
    if (fVar17 != 0.0) {
      uVar15 = uVar11 | 0x10000000;
    }
    *(uint *)(param_2 + 0x40c) = uVar15;
    return;
  case 0x34:
    *(uint *)(param_2 + 0x1ec) = (uint)(fVar17 != 0.0);
    param_3[0xb] = 1;
    return;
  case 0x35:
    if ((uint)fVar17 < 9) {
      uVar14 = *(undefined4 *)(&DAT_100a5f70 + (int)fVar17 * 4);
      *(undefined4 *)(param_2 + 0x204) = uVar14;
      *(undefined4 *)(param_2 + 500) = uVar14;
      param_3[0xb] = 1;
      return;
    }
    break;
  case 0x36:
    if ((uint)fVar17 < 9) {
      uVar14 = *(undefined4 *)(&DAT_100a5f70 + (int)fVar17 * 4);
      *(undefined4 *)(param_2 + 0x208) = uVar14;
      *(undefined4 *)(param_2 + 0x1f8) = uVar14;
      param_3[0xb] = 1;
      return;
    }
    break;
  case 0x37:
    if ((uint)fVar17 < 9) {
      uVar14 = *(undefined4 *)(&DAT_100a5f70 + (int)fVar17 * 4);
      *(undefined4 *)(param_2 + 0x20c) = uVar14;
      *(undefined4 *)(param_2 + 0x1fc) = uVar14;
      param_3[0xb] = 1;
      return;
    }
    break;
  case 0x38:
    if ((uint)fVar17 < 9) {
      uVar14 = *(undefined4 *)(&DAT_100a5f70 + (int)fVar17 * 4);
      *(undefined4 *)(param_2 + 0x210) = uVar14;
      *(undefined4 *)(param_2 + 0x200) = uVar14;
      param_3[0xb] = 1;
      return;
    }
    break;
  case 0x39:
    *(undefined1 *)(param_2 + 0x17c0) = uVar12;
    param_3[0xb] = 1;
    return;
  case 0x3a:
    *(undefined1 *)(param_2 + 0x1f0) = uVar12;
    param_3[0xb] = 1;
    return;
  case 0x3b:
    *(undefined1 *)(param_2 + 0x1f1) = uVar12;
    param_3[0xb] = 1;
    return;
  case 0x3c:
    *(float *)(param_2 + 0x9c0) = (float)((uint)fVar17 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9c4) = (float)((uint)fVar17 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9c8) = (float)((uint)fVar17 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9cc) = (float)((uint)fVar17 >> 0x18) / 255.0;
    param_3[0x11] = 1;
    *(float *)(param_2 + 0x560) = *(float *)(param_2 + 0x9c0);
    *(float *)(param_2 + 0x564) = *(float *)(param_2 + 0x9c4);
    *(float *)(param_2 + 0x568) = *(float *)(param_2 + 0x9c8);
    *(float *)(param_2 + 0x56c) = *(float *)(param_2 + 0x9cc);
    param_3[0x18] = 1;
    return;
  case 0x80:
    *(uint *)(param_2 + 0x187c) = *(uint *)(param_2 + 0x187c) & 0xfffffff0 | (uint)fVar17 & 0xf;
    return;
  case 0x81:
    uVar15 = *(uint *)(param_2 + 0x187c);
    *(uint *)(param_2 + 0x187c) = (uVar15 ^ (int)fVar17 << 4) & 0xf0 ^ uVar15;
    return;
  case 0x82:
    uVar15 = *(uint *)(param_2 + 0x187c);
    *(uint *)(param_2 + 0x187c) = (uVar15 ^ (int)fVar17 << 8) & 0xf00 ^ uVar15;
    return;
  case 0x83:
    uVar15 = *(uint *)(param_2 + 0x187c);
    *(uint *)(param_2 + 0x187c) = (uVar15 ^ (int)fVar17 << 0xc) & 0xf000 ^ uVar15;
    return;
  case 0x84:
    uVar15 = *(uint *)(param_2 + 0x187c);
    *(uint *)(param_2 + 0x187c) = (uVar15 ^ (int)fVar17 << 0x10) & 0xf0000 ^ uVar15;
    return;
  case 0x85:
    uVar15 = *(uint *)(param_2 + 0x187c);
    *(uint *)(param_2 + 0x187c) = (uVar15 ^ (int)fVar17 << 0x14) & 0xf00000 ^ uVar15;
    return;
  case 0x86:
    uVar15 = *(uint *)(param_2 + 0x187c);
    *(uint *)(param_2 + 0x187c) = (uVar15 ^ (int)fVar17 << 0x18) & 0xf000000 ^ uVar15;
    return;
  case 0x87:
    *(uint *)(param_2 + 0x187c) = *(uint *)(param_2 + 0x187c) & 0xfffffff | (int)fVar17 << 0x1c;
    return;
  case 0x89:
    *(uint *)(param_2 + 0x94c) = (uint)(fVar17 != 0.0);
    param_3[0x11] = 1;
    return;
  case 0x8b:
    *(float *)(param_2 + 0x9a0) = (float)((uint)fVar17 >> 0x10 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9a4) = (float)((uint)fVar17 >> 8 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9a8) = (float)((uint)fVar17 & 0xff) / 255.0;
    *(float *)(param_2 + 0x9ac) = (float)((uint)fVar17 >> 0x18) / 255.0;
    param_3[0x11] = 1;
    return;
  case 0x8c:
    *(float *)(param_2 + 0x97c) = fVar17;
    param_3[0x11] = 1;
    puVar1 = (uint *)(param_2 + 0x40c);
    uVar15 = *puVar1;
    *puVar1 = uVar15 & 0xfcffffff;
    if ((uint)fVar17 < 4) {
      *puVar1 = uVar15 & 0xfcffffff | (int)fVar17 << 0x18;
      return;
    }
    break;
  case 0x8d:
    *(bool *)(param_2 + 0x1882) = fVar17 != 0.0;
    puVar1 = (uint *)(param_2 + 0x3f4);
    puVar2 = (uint *)(param_2 + 0x404);
    puVar3 = (uint *)(param_2 + 0x408);
    if (fVar17 == 0.0) {
      *(int *)(param_2 + 0xe14) = 0;
      *(int *)(param_2 + 0xe10) = 0;
      *(uint *)(param_2 + 0xe18) = 0;
      *(int *)(param_2 + 0xe1c) = 0;
      *puVar1 = *puVar1 & 0xffffff00;
      *puVar2 = *puVar2 | 0xff;
      *puVar3 = *puVar3 | 0xff;
      param_3[0x11] = 1;
      return;
    }
    iVar16 = *(int *)(param_2 + 0x1848);
    *(int *)(param_2 + 0xe10) = iVar16;
    iVar9 = *(int *)(param_2 + 0x184c);
    *(int *)(param_2 + 0xe14) = iVar9;
    uVar11 = *(uint *)(param_2 + 0x1850);
    iVar10 = *(int *)(param_2 + 0x1854);
    *(uint *)(param_2 + 0xe18) = uVar11;
    *(int *)(param_2 + 0xe1c) = iVar10;
    uVar15 = (*puVar1 ^ iVar16 << 4) & 0x30 ^ *puVar1;
    uVar15 = ((uVar15 ^ iVar9 << 6) & 0xc0 ^ uVar15) & 0xfffffffc | uVar11 & 3;
    *puVar1 = (uVar15 ^ iVar10 << 2) & 0xc ^ uVar15;
    uVar15 = 0;
    if (iVar16 != 1) {
      uVar15 = 0x30;
    }
    uVar8 = 0;
    if (iVar9 != 1) {
      uVar8 = 0xc0;
    }
    uVar5 = 0;
    if (uVar11 != 1) {
      uVar5 = 3;
    }
    uVar6 = 0;
    if (iVar10 != 1) {
      uVar6 = 0xc;
    }
    uVar7 = 0;
    if (iVar16 != 2) {
      uVar7 = 0x30;
    }
    *puVar2 = uVar6 | uVar5 | uVar8 | uVar15 | *puVar2 & 0xffffff00;
    uVar15 = 0;
    if (iVar9 != 2) {
      uVar15 = 0xc0;
    }
    uVar8 = 0;
    if (uVar11 != 2) {
      uVar8 = 3;
    }
    uVar11 = 0;
    if (iVar10 != 2) {
      uVar11 = 0xc;
    }
    *puVar3 = uVar11 | uVar8 | uVar15 | uVar7 | *puVar3 & 0xffffff00;
    param_3[0x11] = 1;
    return;
  case 0x8e:
    *(uint *)(param_2 + 0x940) = (uint)(fVar17 != 0.0);
    param_3[0x11] = 1;
    uVar11 = *(uint *)(param_2 + 0x40c);
    uVar15 = uVar11 & 0xdfffffff;
    if (fVar17 != 0.0) {
      uVar15 = uVar11 | 0x20000000;
    }
    *(uint *)(param_2 + 0x40c) = uVar15;
    return;
  case 0x8f:
    *(uint *)(param_2 + 0x944) = (uint)(fVar17 != 0.0);
    param_3[0x11] = 1;
    uVar11 = *(uint *)(param_2 + 0x40c);
    uVar15 = uVar11 & 0xff7fffff;
    if (fVar17 != 0.0) {
      uVar15 = uVar11 | 0x800000;
    }
    *(uint *)(param_2 + 0x40c) = uVar15;
    return;
  case 0x90:
    *(uint *)(param_2 + 0xf20) = (uint)(fVar17 != 0.0);
    *(ulonglong *)(param_2 + 0x428) =
         *(ulonglong *)(param_2 + 0x428) & 0xfffeffffffffffff | (ulonglong)(fVar17 != 0.0) << 0x30;
    param_3[0x11] = 1;
    return;
  case 0x91:
    *(float *)(param_2 + 0x1848) = fVar17;
    if (*(char *)(param_2 + 0x1882) != '\0') {
      *(float *)(param_2 + 0xe10) = fVar17;
      param_3[0x11] = 1;
      uVar15 = *(uint *)(param_2 + 0x3f4);
      *(uint *)(param_2 + 0x3f4) = (uVar15 ^ (int)fVar17 << 4) & 0x30 ^ uVar15;
      uVar15 = 0;
      if (fVar17 != 1.4013e-45) {
        uVar15 = 0x30;
      }
      *(uint *)(param_2 + 0x404) = uVar15 | *(uint *)(param_2 + 0x404) & 0xffffffcf;
      uVar15 = 0;
      if (fVar17 != 2.8026e-45) {
        uVar15 = 0x30;
      }
      *(uint *)(param_2 + 0x408) = uVar15 | *(uint *)(param_2 + 0x408) & 0xffffffcf;
      return;
    }
    break;
  case 0x92:
    *(float *)(param_2 + 0x184c) = fVar17;
    if (*(char *)(param_2 + 0x1882) != '\0') {
      *(float *)(param_2 + 0xe14) = fVar17;
      param_3[0x11] = 1;
      uVar15 = *(uint *)(param_2 + 0x3f4);
      *(uint *)(param_2 + 0x3f4) = (uVar15 ^ (int)fVar17 << 6) & 0xc0 ^ uVar15;
      uVar15 = 0;
      if (fVar17 != 1.4013e-45) {
        uVar15 = 0xc0;
      }
      *(uint *)(param_2 + 0x404) = uVar15 | *(uint *)(param_2 + 0x404) & 0xffffff3f;
      uVar15 = 0;
      if (fVar17 != 2.8026e-45) {
        uVar15 = 0xc0;
      }
      *(uint *)(param_2 + 0x408) = uVar15 | *(uint *)(param_2 + 0x408) & 0xffffff3f;
      return;
    }
    break;
  case 0x93:
    *(float *)(param_2 + 0x1850) = fVar17;
    if (*(char *)(param_2 + 0x1882) != '\0') {
      *(float *)(param_2 + 0xe18) = fVar17;
      param_3[0x11] = 1;
      *(uint *)(param_2 + 0x3f4) = *(uint *)(param_2 + 0x3f4) & 0xfffffffc | (uint)fVar17 & 3;
      uVar15 = 0;
      if (fVar17 != 1.4013e-45) {
        uVar15 = 3;
      }
      *(uint *)(param_2 + 0x404) = *(uint *)(param_2 + 0x404) & 0xfffffffc | uVar15;
      uVar15 = 0;
      if (fVar17 != 2.8026e-45) {
        uVar15 = 3;
      }
      *(uint *)(param_2 + 0x408) = *(uint *)(param_2 + 0x408) & 0xfffffffc | uVar15;
      return;
    }
    break;
  case 0x94:
    *(float *)(param_2 + 0x1854) = fVar17;
    if (*(char *)(param_2 + 0x1882) != '\0') {
      *(float *)(param_2 + 0xe1c) = fVar17;
      param_3[0x11] = 1;
      uVar15 = *(uint *)(param_2 + 0x3f4);
      *(uint *)(param_2 + 0x3f4) = (uVar15 ^ (int)fVar17 << 2) & 0xc ^ uVar15;
      uVar15 = 0;
      if (fVar17 != 1.4013e-45) {
        uVar15 = 0xc;
      }
      *(uint *)(param_2 + 0x404) = uVar15 | *(uint *)(param_2 + 0x404) & 0xfffffff3;
      uVar15 = 0;
      if (fVar17 != 2.8026e-45) {
        uVar15 = 0xc;
      }
      *(uint *)(param_2 + 0x408) = uVar15 | *(uint *)(param_2 + 0x408) & 0xfffffff3;
      return;
    }
    break;
  case 0x97:
    if (3 < (uint)fVar17) {
      fVar17 = 0.0;
    }
    *(float *)(param_2 + 0x1870) = fVar17;
    return;
  case 0x98:
    *(int *)(param_2 + 0xe80) = -(uint)((param_5 & 1) != 0);
    *(int *)(param_2 + 0xe84) = -(uint)((param_5 & 2) != 0);
    *(int *)(param_2 + 0xe88) = -(uint)((param_5 & 4) != 0);
    *(int *)(param_2 + 0xe8c) = -(uint)((param_5 & 8) != 0);
    *(int *)(param_2 + 0xe90) = -(uint)((param_5 & 0x10) != 0);
    *(int *)(param_2 + 0xe94) = -(uint)((param_5 & 0x20) != 0);
    *(uint *)(param_2 + 0x1874) = (uint)fVar17 & 0x3f;
    param_3[0x11] = 1;
    *(int *)(param_2 + 0x530) = *(int *)(param_2 + 0xe80);
    *(int *)(param_2 + 0x534) = *(int *)(param_2 + 0xe84);
    *(int *)(param_2 + 0x538) = *(int *)(param_2 + 0xe88);
    *(int *)(param_2 + 0x53c) = *(int *)(param_2 + 0xe8c);
    *(int *)(param_2 + 0x540) = *(int *)(param_2 + 0xe90);
    *(int *)(param_2 + 0x544) = *(int *)(param_2 + 0xe94);
    param_3[0x18] = 1;
    param_3[8] = 1;
  }
  return;
}

