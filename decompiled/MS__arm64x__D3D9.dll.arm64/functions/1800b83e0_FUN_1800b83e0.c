/*
 * FUN_1800b83e0 at 1800b83e0
 * undefined FUN_1800b83e0(void)
 * Address ranges: 1800b83e0-1800b8d3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1800b83e0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  ushort *puVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  char cVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  uint uVar23;
  longlong lVar24;
  byte bVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  uint uVar30;
  uint uVar31;
  ulonglong uVar32;
  byte bVar33;
  int local_4d0;
  uint local_4b0 [16];
  byte local_470 [448];
  int local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  char local_29c [512];
  byte local_9c [76];
  
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_3 == (undefined8 *)0x0) {
    return -0x7789f794;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar13 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar13 = true;
    iVar15 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar15 == 0) {
      FUN_180003740();
      bVar13 = true;
    }
  }
  uVar30 = 1;
  *param_3 = 0;
  func_0x00018018f8a0(&local_2b0);
  lVar29 = *(longlong *)(param_1 + 0x60);
  bVar14 = true;
  local_4d0 = -0x7789f794;
  bVar33 = 0;
  local_4b0[2] = 0;
  local_4b0[3] = 0;
  local_4b0[0] = 0;
  local_4b0[1] = 0;
  local_4b0[6] = 0;
  local_4b0[7] = 0;
  local_4b0[4] = 0;
  local_4b0[5] = 0;
  uVar32 = 0;
  uVar3 = *(uint *)(lVar29 + 0xd4);
  local_4b0[10] = 0;
  local_4b0[0xb] = 0;
  local_4b0[8] = 0;
  local_4b0[9] = 0;
  local_4b0[0xe] = 0;
  local_4b0[0xf] = 0;
  local_4b0[0xc] = 0;
  local_4b0[0xd] = 0;
  uVar28 = 0;
  local_470[8] = 0;
  local_470[9] = 0;
  local_470[10] = 0;
  local_470[0xb] = 0;
  local_470[0xc] = 0;
  local_470[0xd] = 0;
  local_470[0xe] = 0;
  local_470[0xf] = 0;
  local_470[0] = 0;
  local_470[1] = 0;
  local_470[2] = 0;
  local_470[3] = 0;
  local_470[4] = 0;
  local_470[5] = 0;
  local_470[6] = 0;
  local_470[7] = 0;
  local_470[0x18] = 0;
  local_470[0x19] = 0;
  local_470[0x1a] = 0;
  local_470[0x1b] = 0;
  local_470[0x1c] = 0;
  local_470[0x1d] = 0;
  local_470[0x1e] = 0;
  local_470[0x1f] = 0;
  local_470[0x10] = 0;
  local_470[0x11] = 0;
  local_470[0x12] = 0;
  local_470[0x13] = 0;
  local_470[0x14] = 0;
  local_470[0x15] = 0;
  local_470[0x16] = 0;
  local_470[0x17] = 0;
  local_470[0x28] = 0;
  local_470[0x29] = 0;
  local_470[0x2a] = 0;
  local_470[0x2b] = 0;
  local_470[0x2c] = 0;
  local_470[0x2d] = 0;
  local_470[0x2e] = 0;
  local_470[0x2f] = 0;
  local_470[0x20] = 0;
  local_470[0x21] = 0;
  local_470[0x22] = 0;
  local_470[0x23] = 0;
  local_470[0x24] = 0;
  local_470[0x25] = 0;
  local_470[0x26] = 0;
  local_470[0x27] = 0;
  local_470[0x38] = 0;
  local_470[0x39] = 0;
  local_470[0x3a] = 0;
  local_470[0x3b] = 0;
  local_470[0x3c] = 0;
  local_470[0x3d] = 0;
  local_470[0x3e] = 0;
  local_470[0x3f] = 0;
  local_470[0x30] = 0;
  local_470[0x31] = 0;
  local_470[0x32] = 0;
  local_470[0x33] = 0;
  local_470[0x34] = 0;
  local_470[0x35] = 0;
  local_470[0x36] = 0;
  local_470[0x37] = 0;
  uVar20 = 1;
  local_470[0x48] = 0;
  local_470[0x49] = 0;
  local_470[0x4a] = 0;
  local_470[0x4b] = 0;
  local_470[0x4c] = 0;
  local_470[0x4d] = 0;
  local_470[0x4e] = 0;
  local_470[0x4f] = 0;
  local_470[0x40] = 0;
  local_470[0x41] = 0;
  local_470[0x42] = 0;
  local_470[0x43] = 0;
  local_470[0x44] = 0;
  local_470[0x45] = 0;
  local_470[0x46] = 0;
  local_470[0x47] = 0;
  local_470[0x58] = 0;
  local_470[0x59] = 0;
  local_470[0x5a] = 0;
  local_470[0x5b] = 0;
  local_470[0x5c] = 0;
  local_470[0x5d] = 0;
  local_470[0x5e] = 0;
  local_470[0x5f] = 0;
  local_470[0x50] = 0;
  local_470[0x51] = 0;
  local_470[0x52] = 0;
  local_470[0x53] = 0;
  local_470[0x54] = 0;
  local_470[0x55] = 0;
  local_470[0x56] = 0;
  local_470[0x57] = 0;
  local_470[0x68] = 0;
  local_470[0x69] = 0;
  local_470[0x6a] = 0;
  local_470[0x6b] = 0;
  local_470[0x6c] = 0;
  local_470[0x6d] = 0;
  local_470[0x6e] = 0;
  local_470[0x6f] = 0;
  local_470[0x60] = 0;
  local_470[0x61] = 0;
  local_470[0x62] = 0;
  local_470[99] = 0;
  local_470[100] = 0;
  local_470[0x65] = 0;
  local_470[0x66] = 0;
  local_470[0x67] = 0;
  local_470[0x78] = 0;
  local_470[0x79] = 0;
  local_470[0x7a] = 0;
  local_470[0x7b] = 0;
  local_470[0x7c] = 0;
  local_470[0x7d] = 0;
  local_470[0x7e] = 0;
  local_470[0x7f] = 0;
  local_470[0x70] = 0;
  local_470[0x71] = 0;
  local_470[0x72] = 0;
  local_470[0x73] = 0;
  local_470[0x74] = 0;
  local_470[0x75] = 0;
  local_470[0x76] = 0;
  local_470[0x77] = 0;
  local_470[0x88] = 0;
  local_470[0x89] = 0;
  local_470[0x8a] = 0;
  local_470[0x8b] = 0;
  local_470[0x8c] = 0;
  local_470[0x8d] = 0;
  local_470[0x8e] = 0;
  local_470[0x8f] = 0;
  local_470[0x80] = 0;
  local_470[0x81] = 0;
  local_470[0x82] = 0;
  local_470[0x83] = 0;
  local_470[0x84] = 0;
  local_470[0x85] = 0;
  local_470[0x86] = 0;
  local_470[0x87] = 0;
  local_470[0x98] = 0;
  local_470[0x99] = 0;
  local_470[0x9a] = 0;
  local_470[0x9b] = 0;
  local_470[0x9c] = 0;
  local_470[0x9d] = 0;
  local_470[0x9e] = 0;
  local_470[0x9f] = 0;
  local_470[0x90] = 0;
  local_470[0x91] = 0;
  local_470[0x92] = 0;
  local_470[0x93] = 0;
  local_470[0x94] = 0;
  local_470[0x95] = 0;
  local_470[0x96] = 0;
  local_470[0x97] = 0;
  local_470[0xa8] = 0;
  local_470[0xa9] = 0;
  local_470[0xaa] = 0;
  local_470[0xab] = 0;
  local_470[0xac] = 0;
  local_470[0xad] = 0;
  local_470[0xae] = 0;
  local_470[0xaf] = 0;
  local_470[0xa0] = 0;
  local_470[0xa1] = 0;
  local_470[0xa2] = 0;
  local_470[0xa3] = 0;
  local_470[0xa4] = 0;
  local_470[0xa5] = 0;
  local_470[0xa6] = 0;
  local_470[0xa7] = 0;
  local_470[0xb8] = 0;
  local_470[0xb9] = 0;
  local_470[0xba] = 0;
  local_470[0xbb] = 0;
  local_470[0xbc] = 0;
  local_470[0xbd] = 0;
  local_470[0xbe] = 0;
  local_470[0xbf] = 0;
  local_470[0xb0] = 0;
  local_470[0xb1] = 0;
  local_470[0xb2] = 0;
  local_470[0xb3] = 0;
  local_470[0xb4] = 0;
  local_470[0xb5] = 0;
  local_470[0xb6] = 0;
  local_470[0xb7] = 0;
  local_470[200] = 0;
  local_470[0xc9] = 0;
  local_470[0xca] = 0;
  local_470[0xcb] = 0;
  local_470[0xcc] = 0;
  local_470[0xcd] = 0;
  local_470[0xce] = 0;
  local_470[0xcf] = 0;
  local_470[0xc0] = 0;
  local_470[0xc1] = 0;
  local_470[0xc2] = 0;
  local_470[0xc3] = 0;
  local_470[0xc4] = 0;
  local_470[0xc5] = 0;
  local_470[0xc6] = 0;
  local_470[199] = 0;
  local_470[0xd8] = 0;
  local_470[0xd9] = 0;
  local_470[0xda] = 0;
  local_470[0xdb] = 0;
  local_470[0xdc] = 0;
  local_470[0xdd] = 0;
  local_470[0xde] = 0;
  local_470[0xdf] = 0;
  local_470[0xd0] = 0;
  local_470[0xd1] = 0;
  local_470[0xd2] = 0;
  local_470[0xd3] = 0;
  local_470[0xd4] = 0;
  local_470[0xd5] = 0;
  local_470[0xd6] = 0;
  local_470[0xd7] = 0;
  local_470[0xe8] = 0;
  local_470[0xe9] = 0;
  local_470[0xea] = 0;
  local_470[0xeb] = 0;
  local_470[0xec] = 0;
  local_470[0xed] = 0;
  local_470[0xee] = 0;
  local_470[0xef] = 0;
  local_470[0xe0] = 0;
  local_470[0xe1] = 0;
  local_470[0xe2] = 0;
  local_470[0xe3] = 0;
  local_470[0xe4] = 0;
  local_470[0xe5] = 0;
  local_470[0xe6] = 0;
  local_470[0xe7] = 0;
  local_470[0xf8] = 0;
  local_470[0xf9] = 0;
  local_470[0xfa] = 0;
  local_470[0xfb] = 0;
  local_470[0xfc] = 0;
  local_470[0xfd] = 0;
  local_470[0xfe] = 0;
  local_470[0xff] = 0;
  local_470[0xf0] = 0;
  local_470[0xf1] = 0;
  local_470[0xf2] = 0;
  local_470[0xf3] = 0;
  local_470[0xf4] = 0;
  local_470[0xf5] = 0;
  local_470[0xf6] = 0;
  local_470[0xf7] = 0;
  local_470[0x108] = 0;
  local_470[0x109] = 0;
  local_470[0x10a] = 0;
  local_470[0x10b] = 0;
  local_470[0x10c] = 0;
  local_470[0x10d] = 0;
  local_470[0x10e] = 0;
  local_470[0x10f] = 0;
  local_470[0x100] = 0;
  local_470[0x101] = 0;
  local_470[0x102] = 0;
  local_470[0x103] = 0;
  local_470[0x104] = 0;
  local_470[0x105] = 0;
  local_470[0x106] = 0;
  local_470[0x107] = 0;
  local_470[0x118] = 0;
  local_470[0x119] = 0;
  local_470[0x11a] = 0;
  local_470[0x11b] = 0;
  local_470[0x11c] = 0;
  local_470[0x11d] = 0;
  local_470[0x11e] = 0;
  local_470[0x11f] = 0;
  local_470[0x110] = 0;
  local_470[0x111] = 0;
  local_470[0x112] = 0;
  local_470[0x113] = 0;
  local_470[0x114] = 0;
  local_470[0x115] = 0;
  local_470[0x116] = 0;
  local_470[0x117] = 0;
  local_470[0x128] = 0;
  local_470[0x129] = 0;
  local_470[0x12a] = 0;
  local_470[299] = 0;
  local_470[300] = 0;
  local_470[0x12d] = 0;
  local_470[0x12e] = 0;
  local_470[0x12f] = 0;
  local_470[0x120] = 0;
  local_470[0x121] = 0;
  local_470[0x122] = 0;
  local_470[0x123] = 0;
  local_470[0x124] = 0;
  local_470[0x125] = 0;
  local_470[0x126] = 0;
  local_470[0x127] = 0;
  local_470[0x138] = 0;
  local_470[0x139] = 0;
  local_470[0x13a] = 0;
  local_470[0x13b] = 0;
  local_470[0x13c] = 0;
  local_470[0x13d] = 0;
  local_470[0x13e] = 0;
  local_470[0x13f] = 0;
  local_470[0x130] = 0;
  local_470[0x131] = 0;
  local_470[0x132] = 0;
  local_470[0x133] = 0;
  local_470[0x134] = 0;
  local_470[0x135] = 0;
  local_470[0x136] = 0;
  local_470[0x137] = 0;
  local_470[0x148] = 0;
  local_470[0x149] = 0;
  local_470[0x14a] = 0;
  local_470[0x14b] = 0;
  local_470[0x14c] = 0;
  local_470[0x14d] = 0;
  local_470[0x14e] = 0;
  local_470[0x14f] = 0;
  local_470[0x140] = 0;
  local_470[0x141] = 0;
  local_470[0x142] = 0;
  local_470[0x143] = 0;
  local_470[0x144] = 0;
  local_470[0x145] = 0;
  local_470[0x146] = 0;
  local_470[0x147] = 0;
  local_470[0x158] = 0;
  local_470[0x159] = 0;
  local_470[0x15a] = 0;
  local_470[0x15b] = 0;
  local_470[0x15c] = 0;
  local_470[0x15d] = 0;
  local_470[0x15e] = 0;
  local_470[0x15f] = 0;
  local_470[0x150] = 0;
  local_470[0x151] = 0;
  local_470[0x152] = 0;
  local_470[0x153] = 0;
  local_470[0x154] = 0;
  local_470[0x155] = 0;
  local_470[0x156] = 0;
  local_470[0x157] = 0;
  local_470[0x168] = 0;
  local_470[0x169] = 0;
  local_470[0x16a] = 0;
  local_470[0x16b] = 0;
  local_470[0x16c] = 0;
  local_470[0x16d] = 0;
  local_470[0x16e] = 0;
  local_470[0x16f] = 0;
  local_470[0x160] = 0;
  local_470[0x161] = 0;
  local_470[0x162] = 0;
  local_470[0x163] = 0;
  local_470[0x164] = 0;
  local_470[0x165] = 0;
  local_470[0x166] = 0;
  local_470[0x167] = 0;
  local_470[0x178] = 0;
  local_470[0x179] = 0;
  local_470[0x17a] = 0;
  local_470[0x17b] = 0;
  local_470[0x17c] = 0;
  local_470[0x17d] = 0;
  local_470[0x17e] = 0;
  local_470[0x17f] = 0;
  local_470[0x170] = 0;
  local_470[0x171] = 0;
  local_470[0x172] = 0;
  local_470[0x173] = 0;
  local_470[0x174] = 0;
  local_470[0x175] = 0;
  local_470[0x176] = 0;
  local_470[0x177] = 0;
  local_470[0x188] = 0;
  local_470[0x189] = 0;
  local_470[0x18a] = 0;
  local_470[0x18b] = 0;
  local_470[0x18c] = 0;
  local_470[0x18d] = 0;
  local_470[0x18e] = 0;
  local_470[399] = 0;
  local_470[0x180] = 0;
  local_470[0x181] = 0;
  local_470[0x182] = 0;
  local_470[0x183] = 0;
  local_470[0x184] = 0;
  local_470[0x185] = 0;
  local_470[0x186] = 0;
  local_470[0x187] = 0;
  local_470[0x198] = 0;
  local_470[0x199] = 0;
  local_470[0x19a] = 0;
  local_470[0x19b] = 0;
  local_470[0x19c] = 0;
  local_470[0x19d] = 0;
  local_470[0x19e] = 0;
  local_470[0x19f] = 0;
  local_470[400] = 0;
  local_470[0x191] = 0;
  local_470[0x192] = 0;
  local_470[0x193] = 0;
  local_470[0x194] = 0;
  local_470[0x195] = 0;
  local_470[0x196] = 0;
  local_470[0x197] = 0;
  local_470[0x1a8] = 0;
  local_470[0x1a9] = 0;
  local_470[0x1aa] = 0;
  local_470[0x1ab] = 0;
  local_470[0x1ac] = 0;
  local_470[0x1ad] = 0;
  local_470[0x1ae] = 0;
  local_470[0x1af] = 0;
  local_470[0x1a0] = 0;
  local_470[0x1a1] = 0;
  local_470[0x1a2] = 0;
  local_470[0x1a3] = 0;
  local_470[0x1a4] = 0;
  local_470[0x1a5] = 0;
  local_470[0x1a6] = 0;
  local_470[0x1a7] = 0;
  local_470[0x1b8] = 0;
  local_470[0x1b9] = 0;
  local_470[0x1ba] = 0;
  local_470[0x1bb] = 0;
  local_470[0x1bc] = 0;
  local_470[0x1bd] = 0;
  local_470[0x1be] = 0;
  local_470[0x1bf] = 0;
  local_470[0x1b0] = 0;
  local_470[0x1b1] = 0;
  local_470[0x1b2] = 0;
  local_470[0x1b3] = 0;
  local_470[0x1b4] = 0;
  local_470[0x1b5] = 0;
  local_470[0x1b6] = 0;
  local_470[0x1b7] = 0;
  uVar21 = local_2ac;
  do {
    uVar31 = (uint)uVar32;
    puVar1 = (ushort *)(param_2 + uVar32 * 8);
    lVar2 = param_2 + uVar32 * 8;
    uVar7 = *puVar1;
    if (((((uVar7 == 0xff) && (puVar1[1] == 0)) && (*(char *)(lVar2 + 4) == '\x11')) &&
        ((*(char *)(lVar2 + 5) == '\0' && (*(char *)(lVar2 + 6) == '\0')))) &&
       (*(char *)(lVar2 + 7) == '\0')) break;
    uVar26 = uVar31 < 0x40 & uVar20;
    if ((uVar26 != 0) && (*(uint *)(lVar29 + 0xbc) <= (uint)uVar7)) {
      uVar26 = 0;
    }
    uVar20 = 0;
    if (uVar26 == 0) goto LAB_1800b89cc;
    uVar8 = puVar1[1];
    uVar5 = local_4b0[uVar7];
    if ((uVar8 & 3) != 0) {
      uVar26 = 0;
    }
    bVar14 = (bool)(uVar8 == uVar5 & bVar14);
    if (!bVar14 && (uVar3 & 0x40) == 0) goto switchD_1800b873c_caseD_11;
    uVar20 = 0;
    if (uVar26 == 0) goto LAB_1800b89cc;
    bVar19 = *(byte *)(lVar2 + 6);
    if (0xd < bVar19) goto switchD_1800b873c_caseD_11;
    bVar18 = *(byte *)(lVar2 + 7);
    uVar32 = 0x11;
    uVar20 = 0x11;
    uVar23 = (uint)bVar18;
    switch(bVar19) {
    case 0:
      uVar20 = 0x11;
      if (bVar18 == 1) {
        uVar20 = 0xf;
      }
      if (uVar23 == 0) {
        uVar20 = 0;
      }
      uVar32 = (ulonglong)uVar20;
      uVar20 = uVar21 - 2;
      uVar21 = 2;
      local_2ac = 2;
      bVar25 = bVar18 & 0xf;
      uVar26 = (uVar20 & 0xfffffffd) == 0 & uVar26;
      goto LAB_1800b8688;
    case 1:
      if (bVar18 == 0) {
        uVar20 = uVar30;
      }
      uVar32 = (ulonglong)uVar20;
      bVar25 = bVar18 & 0xf | 0x10;
      goto LAB_1800b86ec;
    case 2:
      if (bVar18 == 0) {
        uVar20 = 2;
      }
      uVar32 = (ulonglong)uVar20;
      bVar25 = bVar18 & 0xf | 0x20;
      goto LAB_1800b86ec;
    case 3:
      uVar20 = 0x10;
      if (uVar23 != 1) {
        uVar20 = 0x11;
      }
      cVar22 = '\x03';
      if (uVar23 == 0) {
        uVar20 = 3;
      }
      uVar32 = (ulonglong)uVar20;
      break;
    case 4:
      bVar25 = bVar18 & 0xf | 0x40;
      if (uVar23 == 0) {
        uVar20 = 4;
      }
      uVar32 = (ulonglong)uVar20;
      goto LAB_1800b86ec;
    case 5:
      if (uVar23 < 8) {
        uVar32 = (ulonglong)(byte)(bVar18 + 7);
      }
      cVar22 = '\x05';
      break;
    case 6:
      cVar22 = '\x06';
      break;
    case 7:
      cVar22 = '\a';
      break;
    case 8:
      cVar22 = '\b';
      break;
    case 9:
      uVar20 = bVar18 == 0 & uVar26;
      if (uVar20 == 0) goto switchD_1800b873c_caseD_11;
      local_2ac = 0;
      uVar26 = 0;
      if ((uVar21 & 0xfffffffb) == 0) {
        uVar26 = uVar20;
      }
      uVar32 = 0;
      bVar25 = 0x90;
      uVar21 = 0;
LAB_1800b8688:
      uVar20 = 0;
      if (uVar26 != 0) goto LAB_1800b86ec;
      goto LAB_1800b89cc;
    case 10:
      bVar25 = bVar18 & 0xf | 0xa0;
      if (uVar23 == 1) {
        uVar20 = 6;
      }
      if (bVar18 == 0) {
        uVar20 = 5;
      }
      uVar32 = (ulonglong)uVar20;
      goto LAB_1800b86ec;
    case 0xb:
      cVar22 = '\v';
      break;
    case 0xc:
      cVar22 = '\f';
      break;
    case 0xd:
      cVar22 = '\r';
    }
    bVar25 = bVar18 & 0xf | cVar22 << 4;
LAB_1800b86ec:
    uVar20 = (uint)bVar19 << 5 | (uint)(bVar18 >> 3);
    bVar19 = (byte)(1 << (ulonglong)(uVar23 & 7));
    if ((local_470[uVar20] & bVar19) != 0) {
      uVar26 = 0;
    }
    local_470[uVar20] = local_470[uVar20] | bVar19;
    uVar20 = 0;
    if (uVar26 == 0) goto LAB_1800b89cc;
    uVar20 = uVar30;
    switch(*(undefined1 *)(lVar2 + 4)) {
    case 0:
      cVar22 = '\x01';
      bVar19 = 4;
      lVar24 = 0;
      break;
    case 1:
      cVar22 = '\x02';
      bVar19 = 8;
      lVar24 = 1;
      break;
    case 2:
      cVar22 = '\x03';
      bVar19 = 0xc;
      lVar24 = 2;
      break;
    case 3:
      cVar22 = '\x04';
      bVar19 = 0x10;
      lVar24 = 3;
      break;
    case 4:
      cVar22 = '\x04';
      bVar19 = 4;
      lVar24 = 4;
      break;
    case 5:
      cVar22 = '\x04';
      lVar24 = 5;
      uVar26 = 1;
      goto LAB_1800b88f0;
    case 6:
      cVar22 = '\x02';
      bVar19 = 4;
      lVar24 = 6;
      break;
    case 7:
      cVar22 = '\x04';
      bVar19 = 8;
      lVar24 = 7;
      break;
    case 8:
      cVar22 = '\x04';
      lVar24 = 8;
      uVar26 = 2;
      goto LAB_1800b88f0;
    case 9:
      cVar22 = '\x02';
      lVar24 = 9;
      uVar26 = 4;
      goto LAB_1800b88f0;
    case 10:
      cVar22 = '\x04';
      bVar19 = 8;
      lVar24 = 10;
      uVar26 = 8;
      goto LAB_1800b88f4;
    case 0xb:
      cVar22 = '\x02';
      lVar24 = 0xb;
      uVar26 = 0x10;
      goto LAB_1800b88f0;
    case 0xc:
      cVar22 = '\x04';
      bVar19 = 8;
      lVar24 = 0xc;
      uVar26 = 0x20;
      goto LAB_1800b88f4;
    case 0xd:
      lVar24 = 0xf;
      uVar26 = 0x40;
      goto LAB_1800b88ec;
    case 0xe:
      lVar24 = 0x10;
      uVar26 = 0x80;
LAB_1800b88ec:
      cVar22 = '\x03';
      goto LAB_1800b88f0;
    case 0xf:
      cVar22 = '\x02';
      lVar24 = 0xd;
      uVar26 = 0x100;
LAB_1800b88f0:
      bVar19 = 4;
LAB_1800b88f4:
      if (((*(uint *)(lVar29 + 0xec) & uVar26) == 0) &&
         ((*(uint *)(param_1 + -0x59c0) >> 6 & 1) != 0)) {
        uVar20 = 0;
      }
      else if ((*(uint *)(lVar29 + 0xec) & uVar26) != 0) break;
      bVar18 = 1;
      goto LAB_1800b8754;
    case 0x10:
      cVar22 = '\x04';
      bVar19 = 8;
      lVar24 = 0xe;
      uVar26 = 0x200;
      goto LAB_1800b88f4;
    default:
      goto switchD_1800b873c_caseD_11;
    }
    bVar18 = 0;
LAB_1800b8754:
    bVar33 = bVar18 | bVar33;
    if (uVar20 != 0) {
      if (*(char *)(lVar2 + 5) != '\0') {
switchD_1800b873c_caseD_11:
        goto LAB_1800b8cf8;
      }
      cVar9 = local_29c[uVar28 * 8];
      if (0x3ff < uVar8) {
        uVar20 = 0;
      }
      while (cVar9 != -1) {
        uVar28 = (ulonglong)((uint)uVar28 + 1);
        cVar9 = local_29c[uVar28 * 8];
      }
      uVar21 = (uint)uVar32;
      uVar27 = uVar28;
      if ((uVar21 != 0x11) && (uVar27 = uVar32, uVar21 < (uint)uVar28)) {
        *(undefined8 *)(local_29c + uVar28 * 8) = *(undefined8 *)(local_29c + uVar32 * 8);
        uVar32 = 0;
        if (local_2a8 != 0) {
          do {
            if (local_9c[uVar32] == uVar21) {
              local_9c[uVar32] = (byte)uVar28;
              break;
            }
            uVar26 = (int)uVar32 + 1;
            uVar32 = (ulonglong)uVar26;
          } while (uVar26 < local_2a8);
        }
        local_9c[local_2a8] = (byte)uVar28;
      }
      lVar2 = uVar27 * 8;
      local_29c[lVar2] = (char)uVar7;
      local_29c[lVar2 + 1] = cVar22;
      local_29c[lVar2 + 2] = bVar19;
      local_29c[lVar2 + 4] = (char)lVar24;
      local_29c[lVar2 + 3] = (char)(uVar8 >> 2);
      local_29c[lVar2 + 5] = bVar25;
      local_29c[lVar2 + 6] = (&DAT_180225650)[lVar24];
      local_2a0 = 1 << (ulonglong)(uVar7 & 0x1f) | local_2a0;
      local_9c[local_2a8] = (byte)uVar27;
      uVar26 = (uint)uVar8 + (uint)bVar19;
      local_2a8 = local_2a8 + 1;
      uVar21 = local_2ac;
      if (uVar5 < uVar26) {
        local_4b0[uVar7] = uVar26;
      }
    }
LAB_1800b89cc:
    uVar31 = uVar31 + 1;
    uVar32 = (ulonglong)uVar31;
  } while (uVar20 != 0);
  local_4d0 = -0x7789f794;
  if (uVar20 == 0) goto LAB_1800b8cf8;
  local_2ac = 2;
  if (uVar21 != 4) {
    local_2ac = uVar21;
  }
  local_2a4 = local_4b0[0];
  iVar15 = FUN_1800bdc98(param_1 + 0x80,&local_2b0);
  if ((iVar15 == 0) ||
     (local_2b0 = iVar15, puVar16 = (undefined8 *)FUN_1800ffaf8(0x298), puVar16 == (undefined8 *)0x0
     )) goto LAB_1800b8cf8;
  *puVar16 = &PTR_FUN_180230358;
  puVar16[1] = 0;
  puVar16[2] = puVar16;
  puVar16[3] = param_1 + -0x6838;
  thunk_FUN_1800013f0(puVar16 + 4,&local_2b0,0x254);
  *(byte *)((longlong)puVar16 + 0x292) = bVar33;
  puVar16[0x4f] = 0;
  puVar16[0x50] = 0;
  uVar28 = CONCAT44(0,uVar31 + 1);
  puVar16[0x51] = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar28;
  lVar29 = uVar28 << 3;
  *(undefined2 *)(puVar16 + 0x52) = 0;
  *(undefined1 *)((longlong)puVar16 + 0x293) = 0;
  if (SUB168(auVar10 * ZEXT816(8),8) != 0) {
    lVar29 = -1;
  }
  lVar29 = thunk_FUN_1800ffaf8(lVar29);
  if (lVar29 == 0) goto LAB_1800b8cf8;
  puVar16[0x50] = lVar29;
  thunk_FUN_1800013f0(lVar29,param_2,uVar28 << 3);
  *(uint *)(puVar16 + 0x51) = uVar31 + 1;
  if (*(int *)(puVar16 + 6) == 1) {
    bVar14 = true;
  }
  else {
    puVar17 = (undefined4 *)FUN_1800ffaf8(0x254);
    bVar14 = puVar17 != (undefined4 *)0x0;
    puVar16[0x4f] = puVar17;
    if (puVar17 != (undefined4 *)0x0) {
      if (*(int *)(puVar16 + 6) == 1) {
        thunk_FUN_1800013f0(puVar17,puVar16 + 4,0x254);
      }
      else {
        func_0x00018018f8a0();
        iVar15 = 0;
        *puVar17 = *(undefined4 *)(puVar16 + 4);
        puVar17[1] = *(undefined4 *)((longlong)puVar16 + 0x24);
        uVar4 = *(undefined4 *)(puVar16 + 5);
        puVar17[4] = 1;
        puVar17[2] = uVar4;
        uVar28 = 0;
        if (*(int *)(puVar16 + 5) != 0) {
          do {
            *(undefined1 *)((longlong)puVar17 + uVar28 + 0x214) =
                 *(undefined1 *)((longlong)puVar16 + uVar28 + 0x234);
            uVar32 = (ulonglong)*(byte *)((longlong)puVar16 + uVar28 + 0x234);
            uVar20 = (int)uVar28 + 1;
            uVar28 = (ulonglong)uVar20;
            lVar29 = uVar32 * 8;
            *(undefined1 *)(puVar17 + uVar32 * 2 + 5) = 0;
            *(undefined1 *)((longlong)puVar17 + lVar29 + 0x15) =
                 *(undefined1 *)((longlong)puVar16 + lVar29 + 0x35);
            uVar6 = *(undefined1 *)((longlong)puVar16 + lVar29 + 0x36);
            *(char *)((longlong)puVar17 + lVar29 + 0x17) = (char)iVar15;
            *(undefined1 *)((longlong)puVar17 + lVar29 + 0x16) = uVar6;
            *(undefined1 *)(puVar17 + uVar32 * 2 + 6) = *(undefined1 *)(puVar16 + uVar32 + 7);
            *(undefined1 *)((longlong)puVar17 + lVar29 + 0x19) =
                 *(undefined1 *)((longlong)puVar16 + lVar29 + 0x39);
            iVar15 = iVar15 + (uint)(*(byte *)((longlong)puVar16 + lVar29 + 0x36) >> 2);
          } while (uVar20 < *(uint *)(puVar16 + 5));
        }
        puVar17[3] = iVar15 << 2;
      }
    }
  }
  if (*(char *)((longlong)puVar16 + 0x293) == '\0') {
    uVar3 = *(uint *)(puVar16 + 5);
    bVar12 = false;
    uVar20 = 0;
    do {
      if (uVar3 <= uVar20) break;
      if ((*(char *)((longlong)puVar16 + (ulonglong)uVar20 + 0x234) != '\0') ||
         (bVar12 = true,
         *(char *)((longlong)puVar16 + 0x39) != '\0' && *(char *)((longlong)puVar16 + 0x39) != -0x70
         )) {
        bVar12 = false;
      }
      uVar20 = uVar20 + 1;
    } while (!bVar12);
    *(bool *)(puVar16 + 0x52) = bVar12;
    uVar28 = 0;
    if (uVar3 != 0) {
      do {
        if (4 < *(byte *)(puVar16 + (ulonglong)*(byte *)((longlong)puVar16 + uVar28 + 0x234) + 7)) {
          uVar30 = 0;
          break;
        }
        uVar20 = (int)uVar28 + 1;
        uVar28 = (ulonglong)uVar20;
      } while (uVar20 < uVar3);
    }
  }
  else {
    *(undefined1 *)(puVar16 + 0x52) = 1;
  }
  *(char *)((longlong)puVar16 + 0x291) = (char)uVar30;
  if (!bVar14) goto LAB_1800b8cf8;
  local_4d0 = FUN_1800c47e8(puVar16,&DAT_180222528,param_3);
  if (local_4d0 < 0) {
LAB_1800b8cb4:
    FUN_1800ffb38(puVar16[0x4f],0x254);
    puVar16[0x4f] = 0;
    thunk_FUN_1800ffb38(puVar16[0x50]);
    puVar16[0x50] = 0;
    *(undefined4 *)(puVar16 + 0x51) = 0;
    func_0x00018018f8a0(puVar16 + 4);
    *puVar16 = &PTR_FUN_180230358;
    FUN_1800ffb38(puVar16,0x298);
  }
  else {
    iVar15 = *(int *)(param_1 + 0x134);
    if (*(int *)(param_1 + 0x130) == iVar15) {
      uVar20 = iVar15 << 1;
      if (iVar15 == 0) {
        uVar20 = 0x10;
      }
      lVar29 = CONCAT44(0,uVar20) << 3;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = CONCAT44(0,uVar20);
      if (SUB168(auVar11 * ZEXT816(8),8) != 0) {
        lVar29 = -1;
      }
      lVar29 = thunk_FUN_1800ffaf8(lVar29);
      if (lVar29 == 0) goto LAB_1800b8cb4;
      thunk_FUN_1800013f0(lVar29,*(undefined8 *)(param_1 + 0x128),
                          (ulonglong)*(uint *)(param_1 + 0x134) << 3);
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x128));
      *(longlong *)(param_1 + 0x128) = lVar29;
      *(uint *)(param_1 + 0x134) = uVar20;
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x128) + (ulonglong)*(uint *)(param_1 + 0x130) * 8) =
         puVar16;
    *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
  }
LAB_1800b8cf8:
  if (bVar13) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return local_4d0;
}

