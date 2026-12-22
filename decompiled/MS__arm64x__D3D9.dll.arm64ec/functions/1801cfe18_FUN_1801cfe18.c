/*
 * FUN_1801cfe18 at 1801cfe18
 * undefined FUN_1801cfe18(void)
 * Address ranges: 1801cfe18-1801d0473;1801d0720-1801d0763
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1801cfe18(longlong param_1,longlong param_2,undefined8 *param_3)

{
  ushort *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  undefined8 *puVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  byte bVar25;
  uint uVar26;
  ulonglong uVar27;
  uint local_4a0 [16];
  byte local_460 [448];
  int local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  char local_28c [512];
  byte local_8c [76];
  
  if ((param_2 != 0) && (param_3 != (undefined8 *)0x0)) {
    if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar10 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar10 = true;
      iVar11 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar11 == 0) {
        FUN_180105a30();
      }
    }
    *param_3 = 0;
    FUN_18018f8a0(&local_2a0);
    lVar24 = *(longlong *)(param_1 + 0x60);
    bVar9 = true;
    uVar27 = 0;
    uVar3 = *(uint *)(lVar24 + 0xd4);
    local_4a0[2] = 0;
    local_4a0[3] = 0;
    local_4a0[0] = 0;
    local_4a0[1] = 0;
    local_4a0[6] = 0;
    local_4a0[7] = 0;
    local_4a0[4] = 0;
    local_4a0[5] = 0;
    uVar23 = 0;
    local_4a0[10] = 0;
    local_4a0[0xb] = 0;
    local_4a0[8] = 0;
    local_4a0[9] = 0;
    local_4a0[0xe] = 0;
    local_4a0[0xf] = 0;
    local_4a0[0xc] = 0;
    local_4a0[0xd] = 0;
    local_460[8] = 0;
    local_460[9] = 0;
    local_460[10] = 0;
    local_460[0xb] = 0;
    local_460[0xc] = 0;
    local_460[0xd] = 0;
    local_460[0xe] = 0;
    local_460[0xf] = 0;
    local_460[0] = 0;
    local_460[1] = 0;
    local_460[2] = 0;
    local_460[3] = 0;
    local_460[4] = 0;
    local_460[5] = 0;
    local_460[6] = 0;
    local_460[7] = 0;
    local_460[0x18] = 0;
    local_460[0x19] = 0;
    local_460[0x1a] = 0;
    local_460[0x1b] = 0;
    local_460[0x1c] = 0;
    local_460[0x1d] = 0;
    local_460[0x1e] = 0;
    local_460[0x1f] = 0;
    local_460[0x10] = 0;
    local_460[0x11] = 0;
    local_460[0x12] = 0;
    local_460[0x13] = 0;
    local_460[0x14] = 0;
    local_460[0x15] = 0;
    local_460[0x16] = 0;
    local_460[0x17] = 0;
    uVar17 = 1;
    local_460[0x28] = 0;
    local_460[0x29] = 0;
    local_460[0x2a] = 0;
    local_460[0x2b] = 0;
    local_460[0x2c] = 0;
    local_460[0x2d] = 0;
    local_460[0x2e] = 0;
    local_460[0x2f] = 0;
    local_460[0x20] = 0;
    local_460[0x21] = 0;
    local_460[0x22] = 0;
    local_460[0x23] = 0;
    local_460[0x24] = 0;
    local_460[0x25] = 0;
    local_460[0x26] = 0;
    local_460[0x27] = 0;
    local_460[0x38] = 0;
    local_460[0x39] = 0;
    local_460[0x3a] = 0;
    local_460[0x3b] = 0;
    local_460[0x3c] = 0;
    local_460[0x3d] = 0;
    local_460[0x3e] = 0;
    local_460[0x3f] = 0;
    local_460[0x30] = 0;
    local_460[0x31] = 0;
    local_460[0x32] = 0;
    local_460[0x33] = 0;
    local_460[0x34] = 0;
    local_460[0x35] = 0;
    local_460[0x36] = 0;
    local_460[0x37] = 0;
    local_460[0x48] = 0;
    local_460[0x49] = 0;
    local_460[0x4a] = 0;
    local_460[0x4b] = 0;
    local_460[0x4c] = 0;
    local_460[0x4d] = 0;
    local_460[0x4e] = 0;
    local_460[0x4f] = 0;
    local_460[0x40] = 0;
    local_460[0x41] = 0;
    local_460[0x42] = 0;
    local_460[0x43] = 0;
    local_460[0x44] = 0;
    local_460[0x45] = 0;
    local_460[0x46] = 0;
    local_460[0x47] = 0;
    local_460[0x58] = 0;
    local_460[0x59] = 0;
    local_460[0x5a] = 0;
    local_460[0x5b] = 0;
    local_460[0x5c] = 0;
    local_460[0x5d] = 0;
    local_460[0x5e] = 0;
    local_460[0x5f] = 0;
    local_460[0x50] = 0;
    local_460[0x51] = 0;
    local_460[0x52] = 0;
    local_460[0x53] = 0;
    local_460[0x54] = 0;
    local_460[0x55] = 0;
    local_460[0x56] = 0;
    local_460[0x57] = 0;
    local_460[0x68] = 0;
    local_460[0x69] = 0;
    local_460[0x6a] = 0;
    local_460[0x6b] = 0;
    local_460[0x6c] = 0;
    local_460[0x6d] = 0;
    local_460[0x6e] = 0;
    local_460[0x6f] = 0;
    local_460[0x60] = 0;
    local_460[0x61] = 0;
    local_460[0x62] = 0;
    local_460[99] = 0;
    local_460[100] = 0;
    local_460[0x65] = 0;
    local_460[0x66] = 0;
    local_460[0x67] = 0;
    local_460[0x78] = 0;
    local_460[0x79] = 0;
    local_460[0x7a] = 0;
    local_460[0x7b] = 0;
    local_460[0x7c] = 0;
    local_460[0x7d] = 0;
    local_460[0x7e] = 0;
    local_460[0x7f] = 0;
    local_460[0x70] = 0;
    local_460[0x71] = 0;
    local_460[0x72] = 0;
    local_460[0x73] = 0;
    local_460[0x74] = 0;
    local_460[0x75] = 0;
    local_460[0x76] = 0;
    local_460[0x77] = 0;
    local_460[0x88] = 0;
    local_460[0x89] = 0;
    local_460[0x8a] = 0;
    local_460[0x8b] = 0;
    local_460[0x8c] = 0;
    local_460[0x8d] = 0;
    local_460[0x8e] = 0;
    local_460[0x8f] = 0;
    local_460[0x80] = 0;
    local_460[0x81] = 0;
    local_460[0x82] = 0;
    local_460[0x83] = 0;
    local_460[0x84] = 0;
    local_460[0x85] = 0;
    local_460[0x86] = 0;
    local_460[0x87] = 0;
    local_460[0x98] = 0;
    local_460[0x99] = 0;
    local_460[0x9a] = 0;
    local_460[0x9b] = 0;
    local_460[0x9c] = 0;
    local_460[0x9d] = 0;
    local_460[0x9e] = 0;
    local_460[0x9f] = 0;
    local_460[0x90] = 0;
    local_460[0x91] = 0;
    local_460[0x92] = 0;
    local_460[0x93] = 0;
    local_460[0x94] = 0;
    local_460[0x95] = 0;
    local_460[0x96] = 0;
    local_460[0x97] = 0;
    local_460[0xa8] = 0;
    local_460[0xa9] = 0;
    local_460[0xaa] = 0;
    local_460[0xab] = 0;
    local_460[0xac] = 0;
    local_460[0xad] = 0;
    local_460[0xae] = 0;
    local_460[0xaf] = 0;
    local_460[0xa0] = 0;
    local_460[0xa1] = 0;
    local_460[0xa2] = 0;
    local_460[0xa3] = 0;
    local_460[0xa4] = 0;
    local_460[0xa5] = 0;
    local_460[0xa6] = 0;
    local_460[0xa7] = 0;
    local_460[0xb8] = 0;
    local_460[0xb9] = 0;
    local_460[0xba] = 0;
    local_460[0xbb] = 0;
    local_460[0xbc] = 0;
    local_460[0xbd] = 0;
    local_460[0xbe] = 0;
    local_460[0xbf] = 0;
    local_460[0xb0] = 0;
    local_460[0xb1] = 0;
    local_460[0xb2] = 0;
    local_460[0xb3] = 0;
    local_460[0xb4] = 0;
    local_460[0xb5] = 0;
    local_460[0xb6] = 0;
    local_460[0xb7] = 0;
    local_460[200] = 0;
    local_460[0xc9] = 0;
    local_460[0xca] = 0;
    local_460[0xcb] = 0;
    local_460[0xcc] = 0;
    local_460[0xcd] = 0;
    local_460[0xce] = 0;
    local_460[0xcf] = 0;
    local_460[0xc0] = 0;
    local_460[0xc1] = 0;
    local_460[0xc2] = 0;
    local_460[0xc3] = 0;
    local_460[0xc4] = 0;
    local_460[0xc5] = 0;
    local_460[0xc6] = 0;
    local_460[199] = 0;
    local_460[0xd8] = 0;
    local_460[0xd9] = 0;
    local_460[0xda] = 0;
    local_460[0xdb] = 0;
    local_460[0xdc] = 0;
    local_460[0xdd] = 0;
    local_460[0xde] = 0;
    local_460[0xdf] = 0;
    local_460[0xd0] = 0;
    local_460[0xd1] = 0;
    local_460[0xd2] = 0;
    local_460[0xd3] = 0;
    local_460[0xd4] = 0;
    local_460[0xd5] = 0;
    local_460[0xd6] = 0;
    local_460[0xd7] = 0;
    local_460[0xe8] = 0;
    local_460[0xe9] = 0;
    local_460[0xea] = 0;
    local_460[0xeb] = 0;
    local_460[0xec] = 0;
    local_460[0xed] = 0;
    local_460[0xee] = 0;
    local_460[0xef] = 0;
    local_460[0xe0] = 0;
    local_460[0xe1] = 0;
    local_460[0xe2] = 0;
    local_460[0xe3] = 0;
    local_460[0xe4] = 0;
    local_460[0xe5] = 0;
    local_460[0xe6] = 0;
    local_460[0xe7] = 0;
    local_460[0xf8] = 0;
    local_460[0xf9] = 0;
    local_460[0xfa] = 0;
    local_460[0xfb] = 0;
    local_460[0xfc] = 0;
    local_460[0xfd] = 0;
    local_460[0xfe] = 0;
    local_460[0xff] = 0;
    local_460[0xf0] = 0;
    local_460[0xf1] = 0;
    local_460[0xf2] = 0;
    local_460[0xf3] = 0;
    local_460[0xf4] = 0;
    local_460[0xf5] = 0;
    local_460[0xf6] = 0;
    local_460[0xf7] = 0;
    local_460[0x108] = 0;
    local_460[0x109] = 0;
    local_460[0x10a] = 0;
    local_460[0x10b] = 0;
    local_460[0x10c] = 0;
    local_460[0x10d] = 0;
    local_460[0x10e] = 0;
    local_460[0x10f] = 0;
    local_460[0x100] = 0;
    local_460[0x101] = 0;
    local_460[0x102] = 0;
    local_460[0x103] = 0;
    local_460[0x104] = 0;
    local_460[0x105] = 0;
    local_460[0x106] = 0;
    local_460[0x107] = 0;
    local_460[0x118] = 0;
    local_460[0x119] = 0;
    local_460[0x11a] = 0;
    local_460[0x11b] = 0;
    local_460[0x11c] = 0;
    local_460[0x11d] = 0;
    local_460[0x11e] = 0;
    local_460[0x11f] = 0;
    local_460[0x110] = 0;
    local_460[0x111] = 0;
    local_460[0x112] = 0;
    local_460[0x113] = 0;
    local_460[0x114] = 0;
    local_460[0x115] = 0;
    local_460[0x116] = 0;
    local_460[0x117] = 0;
    local_460[0x128] = 0;
    local_460[0x129] = 0;
    local_460[0x12a] = 0;
    local_460[299] = 0;
    local_460[300] = 0;
    local_460[0x12d] = 0;
    local_460[0x12e] = 0;
    local_460[0x12f] = 0;
    local_460[0x120] = 0;
    local_460[0x121] = 0;
    local_460[0x122] = 0;
    local_460[0x123] = 0;
    local_460[0x124] = 0;
    local_460[0x125] = 0;
    local_460[0x126] = 0;
    local_460[0x127] = 0;
    local_460[0x138] = 0;
    local_460[0x139] = 0;
    local_460[0x13a] = 0;
    local_460[0x13b] = 0;
    local_460[0x13c] = 0;
    local_460[0x13d] = 0;
    local_460[0x13e] = 0;
    local_460[0x13f] = 0;
    local_460[0x130] = 0;
    local_460[0x131] = 0;
    local_460[0x132] = 0;
    local_460[0x133] = 0;
    local_460[0x134] = 0;
    local_460[0x135] = 0;
    local_460[0x136] = 0;
    local_460[0x137] = 0;
    local_460[0x148] = 0;
    local_460[0x149] = 0;
    local_460[0x14a] = 0;
    local_460[0x14b] = 0;
    local_460[0x14c] = 0;
    local_460[0x14d] = 0;
    local_460[0x14e] = 0;
    local_460[0x14f] = 0;
    local_460[0x140] = 0;
    local_460[0x141] = 0;
    local_460[0x142] = 0;
    local_460[0x143] = 0;
    local_460[0x144] = 0;
    local_460[0x145] = 0;
    local_460[0x146] = 0;
    local_460[0x147] = 0;
    local_460[0x158] = 0;
    local_460[0x159] = 0;
    local_460[0x15a] = 0;
    local_460[0x15b] = 0;
    local_460[0x15c] = 0;
    local_460[0x15d] = 0;
    local_460[0x15e] = 0;
    local_460[0x15f] = 0;
    local_460[0x150] = 0;
    local_460[0x151] = 0;
    local_460[0x152] = 0;
    local_460[0x153] = 0;
    local_460[0x154] = 0;
    local_460[0x155] = 0;
    local_460[0x156] = 0;
    local_460[0x157] = 0;
    local_460[0x168] = 0;
    local_460[0x169] = 0;
    local_460[0x16a] = 0;
    local_460[0x16b] = 0;
    local_460[0x16c] = 0;
    local_460[0x16d] = 0;
    local_460[0x16e] = 0;
    local_460[0x16f] = 0;
    local_460[0x160] = 0;
    local_460[0x161] = 0;
    local_460[0x162] = 0;
    local_460[0x163] = 0;
    local_460[0x164] = 0;
    local_460[0x165] = 0;
    local_460[0x166] = 0;
    local_460[0x167] = 0;
    local_460[0x178] = 0;
    local_460[0x179] = 0;
    local_460[0x17a] = 0;
    local_460[0x17b] = 0;
    local_460[0x17c] = 0;
    local_460[0x17d] = 0;
    local_460[0x17e] = 0;
    local_460[0x17f] = 0;
    local_460[0x170] = 0;
    local_460[0x171] = 0;
    local_460[0x172] = 0;
    local_460[0x173] = 0;
    local_460[0x174] = 0;
    local_460[0x175] = 0;
    local_460[0x176] = 0;
    local_460[0x177] = 0;
    local_460[0x188] = 0;
    local_460[0x189] = 0;
    local_460[0x18a] = 0;
    local_460[0x18b] = 0;
    local_460[0x18c] = 0;
    local_460[0x18d] = 0;
    local_460[0x18e] = 0;
    local_460[399] = 0;
    local_460[0x180] = 0;
    local_460[0x181] = 0;
    local_460[0x182] = 0;
    local_460[0x183] = 0;
    local_460[0x184] = 0;
    local_460[0x185] = 0;
    local_460[0x186] = 0;
    local_460[0x187] = 0;
    local_460[0x198] = 0;
    local_460[0x199] = 0;
    local_460[0x19a] = 0;
    local_460[0x19b] = 0;
    local_460[0x19c] = 0;
    local_460[0x19d] = 0;
    local_460[0x19e] = 0;
    local_460[0x19f] = 0;
    local_460[400] = 0;
    local_460[0x191] = 0;
    local_460[0x192] = 0;
    local_460[0x193] = 0;
    local_460[0x194] = 0;
    local_460[0x195] = 0;
    local_460[0x196] = 0;
    local_460[0x197] = 0;
    local_460[0x1a8] = 0;
    local_460[0x1a9] = 0;
    local_460[0x1aa] = 0;
    local_460[0x1ab] = 0;
    local_460[0x1ac] = 0;
    local_460[0x1ad] = 0;
    local_460[0x1ae] = 0;
    local_460[0x1af] = 0;
    local_460[0x1a0] = 0;
    local_460[0x1a1] = 0;
    local_460[0x1a2] = 0;
    local_460[0x1a3] = 0;
    local_460[0x1a4] = 0;
    local_460[0x1a5] = 0;
    local_460[0x1a6] = 0;
    local_460[0x1a7] = 0;
    local_460[0x1b8] = 0;
    local_460[0x1b9] = 0;
    local_460[0x1ba] = 0;
    local_460[0x1bb] = 0;
    local_460[0x1bc] = 0;
    local_460[0x1bd] = 0;
    local_460[0x1be] = 0;
    local_460[0x1bf] = 0;
    local_460[0x1b0] = 0;
    local_460[0x1b1] = 0;
    local_460[0x1b2] = 0;
    local_460[0x1b3] = 0;
    local_460[0x1b4] = 0;
    local_460[0x1b5] = 0;
    local_460[0x1b6] = 0;
    local_460[0x1b7] = 0;
    uVar18 = local_29c;
    do {
      puVar1 = (ushort *)(param_2 + uVar27 * 8);
      lVar2 = param_2 + uVar27 * 8;
      uVar6 = *puVar1;
      if (((((uVar6 == 0xff) && (puVar1[1] == 0)) && (*(char *)(lVar2 + 4) == '\x11')) &&
          ((*(char *)(lVar2 + 5) == '\0' && (*(char *)(lVar2 + 6) == '\0')))) &&
         (*(char *)(lVar2 + 7) == '\0')) break;
      uVar21 = (uint)uVar27 < 0x40 & uVar17;
      if ((uVar21 != 0) && (*(uint *)(lVar24 + 0xbc) <= (uint)uVar6)) {
        uVar21 = 0;
      }
      uVar17 = 0;
      if (uVar21 == 0) goto LAB_1801d03fc;
      uVar7 = puVar1[1];
      uVar4 = local_4a0[uVar6];
      if ((uVar7 & 3) != 0) {
        uVar21 = 0;
      }
      bVar9 = (bool)(uVar7 == uVar4 & bVar9);
      if (!bVar9 && (uVar3 & 0x40) == 0) goto switchD_1801d0164_caseD_11;
      uVar17 = 0;
      if (uVar21 == 0) goto LAB_1801d03fc;
      bVar13 = *(byte *)(lVar2 + 6);
      if (0xd < bVar13) goto switchD_1801d0164_caseD_11;
      bVar5 = *(byte *)(lVar2 + 7);
      uVar19 = 0x11;
      uVar15 = (uint)bVar5;
      uVar26 = 1;
      switch(bVar13) {
      case 0:
        uVar17 = 0x11;
        if (bVar5 == 1) {
          uVar17 = 0xf;
        }
        if (uVar15 == 0) {
          uVar17 = 0;
        }
        uVar19 = (ulonglong)uVar17;
        uVar17 = uVar18 - 2;
        uVar18 = 2;
        local_29c = 2;
        bVar25 = bVar5 & 0xf;
        uVar21 = (uVar17 & 0xfffffffd) == 0 & uVar21;
        goto LAB_1801d00ac;
      case 1:
        uVar17 = 0x11;
        if (bVar5 == 0) {
          uVar17 = uVar26;
        }
        uVar19 = (ulonglong)uVar17;
        bVar25 = bVar5 & 0xf | 0x10;
        goto LAB_1801d0114;
      case 2:
        uVar17 = 2;
        goto LAB_1801d0040;
      case 3:
        uVar16 = 0x10;
        if (bVar5 != 1) {
          uVar16 = 0x11;
        }
        uVar17 = 3;
        goto LAB_1801d0044;
      case 4:
        uVar17 = 4;
LAB_1801d0040:
        uVar16 = 0x11;
LAB_1801d0044:
        if (bVar5 == 0) {
          uVar16 = uVar17;
        }
        uVar19 = (ulonglong)uVar16;
        break;
      case 5:
        if (uVar15 < 8) {
          uVar19 = (ulonglong)(byte)(bVar5 + 7);
        }
        uVar17 = 5;
        break;
      case 6:
        uVar17 = 6;
        break;
      case 7:
        uVar17 = 7;
        break;
      case 8:
        uVar17 = 8;
        break;
      case 9:
        uVar17 = bVar5 == 0 & uVar21;
        if (uVar17 == 0) goto switchD_1801d0164_caseD_11;
        local_29c = 0;
        uVar21 = 0;
        if ((uVar18 & 0xfffffffb) == 0) {
          uVar21 = uVar17;
        }
        uVar19 = 0;
        bVar25 = 0x90;
        uVar18 = 0;
LAB_1801d00ac:
        uVar17 = 0;
        if (uVar21 != 0) goto LAB_1801d0114;
        goto LAB_1801d03fc;
      case 10:
        bVar25 = bVar5 & 0xf | 0xa0;
        uVar17 = 0x11;
        if (uVar15 == 1) {
          uVar17 = 6;
        }
        if (bVar5 == 0) {
          uVar17 = 5;
        }
        uVar19 = (ulonglong)uVar17;
        goto LAB_1801d0114;
      case 0xb:
        uVar17 = 0xb;
        break;
      case 0xc:
        uVar17 = 0xc;
        break;
      case 0xd:
        uVar17 = 0xd;
      }
      bVar25 = bVar5 & 0xf | (byte)(uVar17 << 4);
LAB_1801d0114:
      uVar17 = (uint)bVar13 << 5 | (uint)(bVar5 >> 3);
      bVar13 = (byte)(1 << (ulonglong)(uVar15 & 7));
      if ((local_460[uVar17] & bVar13) != 0) {
        uVar21 = 0;
      }
      local_460[uVar17] = local_460[uVar17] | bVar13;
      uVar17 = 0;
      if (uVar21 == 0) goto LAB_1801d03fc;
      uVar17 = uVar26;
      switch(*(undefined1 *)(lVar2 + 4)) {
      case 0:
        cVar14 = '\x01';
        bVar13 = 4;
        lVar20 = 0;
        break;
      case 1:
        cVar14 = '\x02';
        bVar13 = 8;
        lVar20 = 1;
        break;
      case 2:
        cVar14 = '\x03';
        bVar13 = 0xc;
        lVar20 = 2;
        break;
      case 3:
        cVar14 = '\x04';
        bVar13 = 0x10;
        lVar20 = 3;
        break;
      case 4:
        cVar14 = '\x04';
        bVar13 = 4;
        lVar20 = 4;
        break;
      case 5:
        cVar14 = '\x04';
        lVar20 = 5;
        uVar21 = 1;
        goto LAB_1801d0318;
      case 6:
        cVar14 = '\x02';
        bVar13 = 4;
        lVar20 = 6;
        break;
      case 7:
        cVar14 = '\x04';
        bVar13 = 8;
        lVar20 = 7;
        break;
      case 8:
        cVar14 = '\x04';
        lVar20 = 8;
        uVar21 = 2;
        goto LAB_1801d0318;
      case 9:
        cVar14 = '\x02';
        lVar20 = 9;
        uVar21 = 4;
        goto LAB_1801d0318;
      case 10:
        cVar14 = '\x04';
        bVar13 = 8;
        lVar20 = 10;
        uVar21 = 8;
        goto LAB_1801d031c;
      case 0xb:
        cVar14 = '\x02';
        lVar20 = 0xb;
        uVar21 = 0x10;
        goto LAB_1801d0318;
      case 0xc:
        cVar14 = '\x04';
        bVar13 = 8;
        lVar20 = 0xc;
        uVar21 = 0x20;
        goto LAB_1801d031c;
      case 0xd:
        lVar20 = 0xf;
        uVar21 = 0x40;
        goto LAB_1801d0314;
      case 0xe:
        lVar20 = 0x10;
        uVar21 = 0x80;
LAB_1801d0314:
        cVar14 = '\x03';
        goto LAB_1801d0318;
      case 0xf:
        cVar14 = '\x02';
        lVar20 = 0xd;
        uVar21 = 0x100;
LAB_1801d0318:
        bVar13 = 4;
LAB_1801d031c:
        if (((*(uint *)(lVar24 + 0xec) & uVar21) == 0) &&
           ((*(uint *)(param_1 + -0x59c0) >> 6 & 1) != 0)) {
          uVar17 = 0;
        }
        break;
      case 0x10:
        cVar14 = '\x04';
        bVar13 = 8;
        lVar20 = 0xe;
        uVar21 = 0x200;
        goto LAB_1801d031c;
      default:
        goto switchD_1801d0164_caseD_11;
      }
      if (uVar17 != 0) {
        if (*(char *)(lVar2 + 5) != '\0') {
switchD_1801d0164_caseD_11:
          goto LAB_1801d0724;
        }
        cVar8 = local_28c[uVar23 * 8];
        if (0x3ff < uVar7) {
          uVar17 = 0;
        }
        while (cVar8 != -1) {
          uVar23 = (ulonglong)((uint)uVar23 + 1);
          cVar8 = local_28c[uVar23 * 8];
        }
        uVar18 = (uint)uVar19;
        uVar22 = uVar23;
        if ((uVar18 != 0x11) && (uVar22 = uVar19, uVar18 < (uint)uVar23)) {
          *(undefined8 *)(local_28c + uVar23 * 8) = *(undefined8 *)(local_28c + uVar19 * 8);
          uVar19 = 0;
          if (local_298 != 0) {
            do {
              if (local_8c[uVar19] == uVar18) {
                local_8c[uVar19] = (byte)uVar23;
                break;
              }
              uVar21 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar21;
            } while (uVar21 < local_298);
          }
          local_8c[local_298] = (byte)uVar23;
        }
        lVar2 = uVar22 * 8;
        local_28c[lVar2] = (char)uVar6;
        local_28c[lVar2 + 1] = cVar14;
        local_28c[lVar2 + 2] = bVar13;
        local_28c[lVar2 + 4] = (char)lVar20;
        local_28c[lVar2 + 3] = (char)(uVar7 >> 2);
        local_28c[lVar2 + 5] = bVar25;
        local_28c[lVar2 + 6] = (&DAT_180225650)[lVar20];
        local_290 = 1 << (ulonglong)(uVar6 & 0x1f) | local_290;
        local_8c[local_298] = (byte)uVar22;
        uVar21 = (uint)uVar7 + (uint)bVar13;
        local_298 = local_298 + 1;
        uVar18 = local_29c;
        if (uVar4 < uVar21) {
          local_4a0[uVar6] = uVar21;
        }
      }
LAB_1801d03fc:
      uVar27 = (ulonglong)((uint)uVar27 + 1);
    } while (uVar17 != 0);
    if (uVar17 != 0) {
      local_29c = 2;
      if (uVar18 != 4) {
        local_29c = uVar18;
      }
      local_294 = local_4a0[0];
      iVar11 = FUN_1801d5a20(param_1 + 0x80,&local_2a0);
      if ((iVar11 != 0) &&
         (local_2a0 = iVar11, puVar12 = (undefined8 *)FUN_18021c090(0x298),
         puVar12 != (undefined8 *)0x0)) {
        *puVar12 = &PTR_FUN_180228290;
        puVar12[1] = 0;
        puVar12[2] = puVar12;
        puVar12[3] = param_1 + -0x6838;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(puVar12 + 4,&local_2a0,0x254);
      }
    }
LAB_1801d0724:
    if (bVar10) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return 0x8876086c;
}

