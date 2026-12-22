/*
 * FUN_100f7780 at 100f7780
 * undefined FUN_100f7780(void)
 * Address ranges: 100f7780-100f86bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_100f7780(int param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  ushort *puVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  char cVar12;
  bool bVar13;
  int *piVar14;
  ulonglong uVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  char cVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  byte bVar31;
  uint uVar32;
  uint uVar33;
  ulonglong uVar34;
  uint uVar35;
  undefined4 uVar36;
  uint uVar37;
  uint uVar38;
  undefined1 uVar39;
  ulonglong uVar40;
  byte bVar41;
  uint uVar42;
  undefined8 uVar43;
  int local_6f4;
  uint local_6f0 [16];
  byte local_6b0 [448];
  uint local_4f0;
  uint local_4ec;
  uint local_4e8;
  uint local_4e4;
  uint local_4e0;
  char acStack_4dc [512];
  byte abStack_2dc [68];
  uint local_298 [150];
  
  local_6f4 = -0x7789f794;
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_3 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar16 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar16 = true;
    iVar20 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar20 == 0) {
      FUN_10007af0(0);
      bVar16 = true;
    }
  }
  *param_3 = 0;
  FUN_100ac4c0(&local_4f0);
  iVar20 = *(int *)(param_1 + 0x50);
  uVar23 = 1;
  bVar17 = true;
  local_6f0[2] = 0;
  local_6f0[3] = 0;
  local_6f0[0] = 0;
  local_6f0[1] = 0;
  local_6f0[6] = 0;
  local_6f0[7] = 0;
  local_6f0[4] = 0;
  local_6f0[5] = 0;
  local_6f0[10] = 0;
  local_6f0[0xb] = 0;
  local_6f0[8] = 0;
  local_6f0[9] = 0;
  local_6f0[0xe] = 0;
  local_6f0[0xf] = 0;
  local_6f0[0xc] = 0;
  local_6f0[0xd] = 0;
  uVar42 = *(uint *)(iVar20 + 0xd4);
  bVar41 = 0;
  local_6b0[8] = 0;
  local_6b0[9] = 0;
  local_6b0[10] = 0;
  local_6b0[0xb] = 0;
  local_6b0[0xc] = 0;
  local_6b0[0xd] = 0;
  local_6b0[0xe] = 0;
  local_6b0[0xf] = 0;
  local_6b0[0] = 0;
  local_6b0[1] = 0;
  local_6b0[2] = 0;
  local_6b0[3] = 0;
  local_6b0[4] = 0;
  local_6b0[5] = 0;
  local_6b0[6] = 0;
  local_6b0[7] = 0;
  local_6b0[0x18] = 0;
  local_6b0[0x19] = 0;
  local_6b0[0x1a] = 0;
  local_6b0[0x1b] = 0;
  local_6b0[0x1c] = 0;
  local_6b0[0x1d] = 0;
  local_6b0[0x1e] = 0;
  local_6b0[0x1f] = 0;
  local_6b0[0x10] = 0;
  local_6b0[0x11] = 0;
  local_6b0[0x12] = 0;
  local_6b0[0x13] = 0;
  local_6b0[0x14] = 0;
  local_6b0[0x15] = 0;
  local_6b0[0x16] = 0;
  local_6b0[0x17] = 0;
  uVar25 = 0;
  local_6b0[0x28] = 0;
  local_6b0[0x29] = 0;
  local_6b0[0x2a] = 0;
  local_6b0[0x2b] = 0;
  local_6b0[0x2c] = 0;
  local_6b0[0x2d] = 0;
  local_6b0[0x2e] = 0;
  local_6b0[0x2f] = 0;
  local_6b0[0x20] = 0;
  local_6b0[0x21] = 0;
  local_6b0[0x22] = 0;
  local_6b0[0x23] = 0;
  local_6b0[0x24] = 0;
  local_6b0[0x25] = 0;
  local_6b0[0x26] = 0;
  local_6b0[0x27] = 0;
  local_6b0[0x38] = 0;
  local_6b0[0x39] = 0;
  local_6b0[0x3a] = 0;
  local_6b0[0x3b] = 0;
  local_6b0[0x3c] = 0;
  local_6b0[0x3d] = 0;
  local_6b0[0x3e] = 0;
  local_6b0[0x3f] = 0;
  local_6b0[0x30] = 0;
  local_6b0[0x31] = 0;
  local_6b0[0x32] = 0;
  local_6b0[0x33] = 0;
  local_6b0[0x34] = 0;
  local_6b0[0x35] = 0;
  local_6b0[0x36] = 0;
  local_6b0[0x37] = 0;
  local_6b0[0x48] = 0;
  local_6b0[0x49] = 0;
  local_6b0[0x4a] = 0;
  local_6b0[0x4b] = 0;
  local_6b0[0x4c] = 0;
  local_6b0[0x4d] = 0;
  local_6b0[0x4e] = 0;
  local_6b0[0x4f] = 0;
  local_6b0[0x40] = 0;
  local_6b0[0x41] = 0;
  local_6b0[0x42] = 0;
  local_6b0[0x43] = 0;
  local_6b0[0x44] = 0;
  local_6b0[0x45] = 0;
  local_6b0[0x46] = 0;
  local_6b0[0x47] = 0;
  local_6b0[0x58] = 0;
  local_6b0[0x59] = 0;
  local_6b0[0x5a] = 0;
  local_6b0[0x5b] = 0;
  local_6b0[0x5c] = 0;
  local_6b0[0x5d] = 0;
  local_6b0[0x5e] = 0;
  local_6b0[0x5f] = 0;
  local_6b0[0x50] = 0;
  local_6b0[0x51] = 0;
  local_6b0[0x52] = 0;
  local_6b0[0x53] = 0;
  local_6b0[0x54] = 0;
  local_6b0[0x55] = 0;
  local_6b0[0x56] = 0;
  local_6b0[0x57] = 0;
  uVar35 = 0;
  local_6b0[0x68] = 0;
  local_6b0[0x69] = 0;
  local_6b0[0x6a] = 0;
  local_6b0[0x6b] = 0;
  local_6b0[0x6c] = 0;
  local_6b0[0x6d] = 0;
  local_6b0[0x6e] = 0;
  local_6b0[0x6f] = 0;
  local_6b0[0x60] = 0;
  local_6b0[0x61] = 0;
  local_6b0[0x62] = 0;
  local_6b0[99] = 0;
  local_6b0[100] = 0;
  local_6b0[0x65] = 0;
  local_6b0[0x66] = 0;
  local_6b0[0x67] = 0;
  local_6b0[0x78] = 0;
  local_6b0[0x79] = 0;
  local_6b0[0x7a] = 0;
  local_6b0[0x7b] = 0;
  local_6b0[0x7c] = 0;
  local_6b0[0x7d] = 0;
  local_6b0[0x7e] = 0;
  local_6b0[0x7f] = 0;
  local_6b0[0x70] = 0;
  local_6b0[0x71] = 0;
  local_6b0[0x72] = 0;
  local_6b0[0x73] = 0;
  local_6b0[0x74] = 0;
  local_6b0[0x75] = 0;
  local_6b0[0x76] = 0;
  local_6b0[0x77] = 0;
  local_6b0[0x88] = 0;
  local_6b0[0x89] = 0;
  local_6b0[0x8a] = 0;
  local_6b0[0x8b] = 0;
  local_6b0[0x8c] = 0;
  local_6b0[0x8d] = 0;
  local_6b0[0x8e] = 0;
  local_6b0[0x8f] = 0;
  local_6b0[0x80] = 0;
  local_6b0[0x81] = 0;
  local_6b0[0x82] = 0;
  local_6b0[0x83] = 0;
  local_6b0[0x84] = 0;
  local_6b0[0x85] = 0;
  local_6b0[0x86] = 0;
  local_6b0[0x87] = 0;
  local_6b0[0x98] = 0;
  local_6b0[0x99] = 0;
  local_6b0[0x9a] = 0;
  local_6b0[0x9b] = 0;
  local_6b0[0x9c] = 0;
  local_6b0[0x9d] = 0;
  local_6b0[0x9e] = 0;
  local_6b0[0x9f] = 0;
  local_6b0[0x90] = 0;
  local_6b0[0x91] = 0;
  local_6b0[0x92] = 0;
  local_6b0[0x93] = 0;
  local_6b0[0x94] = 0;
  local_6b0[0x95] = 0;
  local_6b0[0x96] = 0;
  local_6b0[0x97] = 0;
  local_6b0[0xa8] = 0;
  local_6b0[0xa9] = 0;
  local_6b0[0xaa] = 0;
  local_6b0[0xab] = 0;
  local_6b0[0xac] = 0;
  local_6b0[0xad] = 0;
  local_6b0[0xae] = 0;
  local_6b0[0xaf] = 0;
  local_6b0[0xa0] = 0;
  local_6b0[0xa1] = 0;
  local_6b0[0xa2] = 0;
  local_6b0[0xa3] = 0;
  local_6b0[0xa4] = 0;
  local_6b0[0xa5] = 0;
  local_6b0[0xa6] = 0;
  local_6b0[0xa7] = 0;
  local_6b0[0xb8] = 0;
  local_6b0[0xb9] = 0;
  local_6b0[0xba] = 0;
  local_6b0[0xbb] = 0;
  local_6b0[0xbc] = 0;
  local_6b0[0xbd] = 0;
  local_6b0[0xbe] = 0;
  local_6b0[0xbf] = 0;
  local_6b0[0xb0] = 0;
  local_6b0[0xb1] = 0;
  local_6b0[0xb2] = 0;
  local_6b0[0xb3] = 0;
  local_6b0[0xb4] = 0;
  local_6b0[0xb5] = 0;
  local_6b0[0xb6] = 0;
  local_6b0[0xb7] = 0;
  local_6b0[200] = 0;
  local_6b0[0xc9] = 0;
  local_6b0[0xca] = 0;
  local_6b0[0xcb] = 0;
  local_6b0[0xcc] = 0;
  local_6b0[0xcd] = 0;
  local_6b0[0xce] = 0;
  local_6b0[0xcf] = 0;
  local_6b0[0xc0] = 0;
  local_6b0[0xc1] = 0;
  local_6b0[0xc2] = 0;
  local_6b0[0xc3] = 0;
  local_6b0[0xc4] = 0;
  local_6b0[0xc5] = 0;
  local_6b0[0xc6] = 0;
  local_6b0[199] = 0;
  local_6b0[0xd8] = 0;
  local_6b0[0xd9] = 0;
  local_6b0[0xda] = 0;
  local_6b0[0xdb] = 0;
  local_6b0[0xdc] = 0;
  local_6b0[0xdd] = 0;
  local_6b0[0xde] = 0;
  local_6b0[0xdf] = 0;
  local_6b0[0xd0] = 0;
  local_6b0[0xd1] = 0;
  local_6b0[0xd2] = 0;
  local_6b0[0xd3] = 0;
  local_6b0[0xd4] = 0;
  local_6b0[0xd5] = 0;
  local_6b0[0xd6] = 0;
  local_6b0[0xd7] = 0;
  local_6b0[0xe8] = 0;
  local_6b0[0xe9] = 0;
  local_6b0[0xea] = 0;
  local_6b0[0xeb] = 0;
  local_6b0[0xec] = 0;
  local_6b0[0xed] = 0;
  local_6b0[0xee] = 0;
  local_6b0[0xef] = 0;
  local_6b0[0xe0] = 0;
  local_6b0[0xe1] = 0;
  local_6b0[0xe2] = 0;
  local_6b0[0xe3] = 0;
  local_6b0[0xe4] = 0;
  local_6b0[0xe5] = 0;
  local_6b0[0xe6] = 0;
  local_6b0[0xe7] = 0;
  local_6b0[0xf8] = 0;
  local_6b0[0xf9] = 0;
  local_6b0[0xfa] = 0;
  local_6b0[0xfb] = 0;
  local_6b0[0xfc] = 0;
  local_6b0[0xfd] = 0;
  local_6b0[0xfe] = 0;
  local_6b0[0xff] = 0;
  local_6b0[0xf0] = 0;
  local_6b0[0xf1] = 0;
  local_6b0[0xf2] = 0;
  local_6b0[0xf3] = 0;
  local_6b0[0xf4] = 0;
  local_6b0[0xf5] = 0;
  local_6b0[0xf6] = 0;
  local_6b0[0xf7] = 0;
  local_6b0[0x108] = 0;
  local_6b0[0x109] = 0;
  local_6b0[0x10a] = 0;
  local_6b0[0x10b] = 0;
  local_6b0[0x10c] = 0;
  local_6b0[0x10d] = 0;
  local_6b0[0x10e] = 0;
  local_6b0[0x10f] = 0;
  local_6b0[0x100] = 0;
  local_6b0[0x101] = 0;
  local_6b0[0x102] = 0;
  local_6b0[0x103] = 0;
  local_6b0[0x104] = 0;
  local_6b0[0x105] = 0;
  local_6b0[0x106] = 0;
  local_6b0[0x107] = 0;
  local_6b0[0x118] = 0;
  local_6b0[0x119] = 0;
  local_6b0[0x11a] = 0;
  local_6b0[0x11b] = 0;
  local_6b0[0x11c] = 0;
  local_6b0[0x11d] = 0;
  local_6b0[0x11e] = 0;
  local_6b0[0x11f] = 0;
  local_6b0[0x110] = 0;
  local_6b0[0x111] = 0;
  local_6b0[0x112] = 0;
  local_6b0[0x113] = 0;
  local_6b0[0x114] = 0;
  local_6b0[0x115] = 0;
  local_6b0[0x116] = 0;
  local_6b0[0x117] = 0;
  local_6b0[0x128] = 0;
  local_6b0[0x129] = 0;
  local_6b0[0x12a] = 0;
  local_6b0[299] = 0;
  local_6b0[300] = 0;
  local_6b0[0x12d] = 0;
  local_6b0[0x12e] = 0;
  local_6b0[0x12f] = 0;
  local_6b0[0x120] = 0;
  local_6b0[0x121] = 0;
  local_6b0[0x122] = 0;
  local_6b0[0x123] = 0;
  local_6b0[0x124] = 0;
  local_6b0[0x125] = 0;
  local_6b0[0x126] = 0;
  local_6b0[0x127] = 0;
  local_6b0[0x138] = 0;
  local_6b0[0x139] = 0;
  local_6b0[0x13a] = 0;
  local_6b0[0x13b] = 0;
  local_6b0[0x13c] = 0;
  local_6b0[0x13d] = 0;
  local_6b0[0x13e] = 0;
  local_6b0[0x13f] = 0;
  local_6b0[0x130] = 0;
  local_6b0[0x131] = 0;
  local_6b0[0x132] = 0;
  local_6b0[0x133] = 0;
  local_6b0[0x134] = 0;
  local_6b0[0x135] = 0;
  local_6b0[0x136] = 0;
  local_6b0[0x137] = 0;
  local_6b0[0x148] = 0;
  local_6b0[0x149] = 0;
  local_6b0[0x14a] = 0;
  local_6b0[0x14b] = 0;
  local_6b0[0x14c] = 0;
  local_6b0[0x14d] = 0;
  local_6b0[0x14e] = 0;
  local_6b0[0x14f] = 0;
  local_6b0[0x140] = 0;
  local_6b0[0x141] = 0;
  local_6b0[0x142] = 0;
  local_6b0[0x143] = 0;
  local_6b0[0x144] = 0;
  local_6b0[0x145] = 0;
  local_6b0[0x146] = 0;
  local_6b0[0x147] = 0;
  local_6b0[0x158] = 0;
  local_6b0[0x159] = 0;
  local_6b0[0x15a] = 0;
  local_6b0[0x15b] = 0;
  local_6b0[0x15c] = 0;
  local_6b0[0x15d] = 0;
  local_6b0[0x15e] = 0;
  local_6b0[0x15f] = 0;
  local_6b0[0x150] = 0;
  local_6b0[0x151] = 0;
  local_6b0[0x152] = 0;
  local_6b0[0x153] = 0;
  local_6b0[0x154] = 0;
  local_6b0[0x155] = 0;
  local_6b0[0x156] = 0;
  local_6b0[0x157] = 0;
  local_6b0[0x168] = 0;
  local_6b0[0x169] = 0;
  local_6b0[0x16a] = 0;
  local_6b0[0x16b] = 0;
  local_6b0[0x16c] = 0;
  local_6b0[0x16d] = 0;
  local_6b0[0x16e] = 0;
  local_6b0[0x16f] = 0;
  local_6b0[0x160] = 0;
  local_6b0[0x161] = 0;
  local_6b0[0x162] = 0;
  local_6b0[0x163] = 0;
  local_6b0[0x164] = 0;
  local_6b0[0x165] = 0;
  local_6b0[0x166] = 0;
  local_6b0[0x167] = 0;
  local_6b0[0x178] = 0;
  local_6b0[0x179] = 0;
  local_6b0[0x17a] = 0;
  local_6b0[0x17b] = 0;
  local_6b0[0x17c] = 0;
  local_6b0[0x17d] = 0;
  local_6b0[0x17e] = 0;
  local_6b0[0x17f] = 0;
  local_6b0[0x170] = 0;
  local_6b0[0x171] = 0;
  local_6b0[0x172] = 0;
  local_6b0[0x173] = 0;
  local_6b0[0x174] = 0;
  local_6b0[0x175] = 0;
  local_6b0[0x176] = 0;
  local_6b0[0x177] = 0;
  local_6b0[0x188] = 0;
  local_6b0[0x189] = 0;
  local_6b0[0x18a] = 0;
  local_6b0[0x18b] = 0;
  local_6b0[0x18c] = 0;
  local_6b0[0x18d] = 0;
  local_6b0[0x18e] = 0;
  local_6b0[399] = 0;
  local_6b0[0x180] = 0;
  local_6b0[0x181] = 0;
  local_6b0[0x182] = 0;
  local_6b0[0x183] = 0;
  local_6b0[0x184] = 0;
  local_6b0[0x185] = 0;
  local_6b0[0x186] = 0;
  local_6b0[0x187] = 0;
  local_6b0[0x198] = 0;
  local_6b0[0x199] = 0;
  local_6b0[0x19a] = 0;
  local_6b0[0x19b] = 0;
  local_6b0[0x19c] = 0;
  local_6b0[0x19d] = 0;
  local_6b0[0x19e] = 0;
  local_6b0[0x19f] = 0;
  local_6b0[400] = 0;
  local_6b0[0x191] = 0;
  local_6b0[0x192] = 0;
  local_6b0[0x193] = 0;
  local_6b0[0x194] = 0;
  local_6b0[0x195] = 0;
  local_6b0[0x196] = 0;
  local_6b0[0x197] = 0;
  local_6b0[0x1a8] = 0;
  local_6b0[0x1a9] = 0;
  local_6b0[0x1aa] = 0;
  local_6b0[0x1ab] = 0;
  local_6b0[0x1ac] = 0;
  local_6b0[0x1ad] = 0;
  local_6b0[0x1ae] = 0;
  local_6b0[0x1af] = 0;
  local_6b0[0x1a0] = 0;
  local_6b0[0x1a1] = 0;
  local_6b0[0x1a2] = 0;
  local_6b0[0x1a3] = 0;
  local_6b0[0x1a4] = 0;
  local_6b0[0x1a5] = 0;
  local_6b0[0x1a6] = 0;
  local_6b0[0x1a7] = 0;
  local_6b0[0x1b8] = 0;
  local_6b0[0x1b9] = 0;
  local_6b0[0x1ba] = 0;
  local_6b0[0x1bb] = 0;
  local_6b0[0x1bc] = 0;
  local_6b0[0x1bd] = 0;
  local_6b0[0x1be] = 0;
  local_6b0[0x1bf] = 0;
  local_6b0[0x1b0] = 0;
  local_6b0[0x1b1] = 0;
  local_6b0[0x1b2] = 0;
  local_6b0[0x1b3] = 0;
  local_6b0[0x1b4] = 0;
  local_6b0[0x1b5] = 0;
  local_6b0[0x1b6] = 0;
  local_6b0[0x1b7] = 0;
  uVar37 = local_4ec;
  do {
    puVar3 = (ushort *)(param_2 + uVar25 * 8);
    uVar10 = *puVar3;
    if (((((uVar10 == 0xff) && (puVar3[1] == 0)) && ((char)puVar3[2] == '\x11')) &&
        ((*(char *)((int)puVar3 + 5) == '\0' && ((char)puVar3[3] == '\0')))) &&
       (*(char *)((int)puVar3 + 7) == '\0')) break;
    uVar23 = uVar25 < 0x40 & uVar23;
    if (uVar23 == 0) {
      uVar23 = 0;
    }
    else if (*(uint *)(iVar20 + 0xbc) <= (uint)uVar10) {
      uVar23 = 0;
    }
    uVar11 = puVar3[1];
    uVar38 = (uint)uVar10;
    uVar32 = uVar23;
    if (uVar23 != 0) {
      if ((uVar11 & 3) != 0) {
        uVar23 = 0;
      }
      bVar17 = (bool)((uint)uVar11 == local_6f0[uVar38] & bVar17);
      uVar32 = 0;
      if (bVar17 || (uVar42 & 0x40) != 0) {
        uVar32 = uVar23;
      }
    }
    bVar26 = 0;
    uVar23 = 0x11;
    uVar33 = 1;
    uVar30 = uVar23;
    if (uVar32 == 0) goto LAB_100f7b18;
    bVar28 = (byte)puVar3[3];
    if (0xd < bVar28) goto switchD_100f7b44_caseD_11;
    bVar31 = *(byte *)((int)puVar3 + 7);
    uVar27 = (uint)bVar31;
    uVar30 = 0x11;
    switch(bVar28) {
    case 0:
      if (bVar31 == 1) {
        uVar30 = 0xf;
      }
      if (bVar31 == 0) {
        uVar30 = 0;
      }
      uVar23 = uVar37 - 2;
      uVar37 = 2;
      local_4ec = 2;
      bVar26 = bVar31 & 0xf;
      uVar32 = (uVar23 & 0xfffffffd) == 0 & uVar32;
      goto LAB_100f7a7c;
    case 1:
      if (uVar27 == 0) {
        uVar30 = uVar33;
      }
      bVar26 = bVar31 & 0xf | 0x10;
      goto LAB_100f7ae4;
    case 2:
      uVar29 = 2;
      goto LAB_100f79fc;
    case 3:
      uVar30 = 0x10;
      if (bVar31 != 1) {
        uVar30 = 0x11;
      }
      if (uVar27 == 0) {
        uVar30 = 3;
      }
      bVar26 = bVar31 & 0xf | 0x30;
      goto LAB_100f7ae4;
    case 4:
      uVar29 = 4;
LAB_100f79fc:
      uVar23 = uVar30;
      if (bVar31 == 0) {
        uVar23 = uVar29;
      }
      break;
    case 5:
      if (bVar31 < 8) {
        uVar23 = (uint)(byte)(bVar31 + 7);
      }
      uVar29 = 5;
      break;
    case 6:
      bVar26 = bVar31 & 0xf | 0x60;
      uVar30 = uVar23;
      goto LAB_100f7ae4;
    case 7:
      uVar29 = 7;
      break;
    case 8:
      uVar29 = 8;
      break;
    case 9:
      uVar30 = 0;
      bVar26 = 0x90;
      uVar23 = bVar31 == 0 & uVar32;
      if (uVar23 == 0) {
        uVar32 = 0;
      }
      else {
        local_4ec = 0;
        uVar32 = 0;
        if ((uVar37 & 0xfffffffb) == 0) {
          uVar32 = uVar23;
        }
        uVar37 = 0;
      }
LAB_100f7a7c:
      if (uVar32 != 0) goto LAB_100f7ae4;
      goto LAB_100f7b18;
    case 10:
      if (uVar27 == 1) {
        uVar30 = 6;
      }
      bVar26 = bVar31 & 0xf | 0xa0;
      if (bVar31 == 0) {
        uVar30 = 5;
      }
      goto LAB_100f7ae4;
    case 0xb:
      uVar29 = 0xb;
      break;
    case 0xc:
      uVar29 = 0xc;
      break;
    case 0xd:
      uVar29 = 0xd;
    }
    bVar26 = bVar31 & 0xf | (byte)(uVar29 << 4);
    uVar30 = uVar23;
LAB_100f7ae4:
    bVar9 = local_6b0[(uint)bVar28 << 5 | (uint)(bVar31 >> 3)];
    uVar23 = 1 << (ulonglong)(uVar27 & 7);
    local_6b0[(uint)bVar28 << 5 | (uint)(bVar31 >> 3)] = bVar9 | (byte)uVar23;
    if (((uint)bVar9 & uVar23 & 0xff) != 0) {
      uVar32 = 0;
    }
LAB_100f7b18:
    uVar23 = 0;
    if (uVar32 == 0) goto LAB_100f7e50;
    uVar32 = 0;
    uVar23 = 0;
    switch((char)puVar3[2]) {
    case '\0':
      cVar24 = '\x01';
      iVar18 = 0;
      uVar23 = uVar32;
      break;
    case '\x01':
      cVar24 = '\x02';
      bVar28 = 8;
      iVar18 = 1;
      goto LAB_100f7c54;
    case '\x02':
      cVar24 = '\x03';
      bVar28 = 0xc;
      iVar18 = 2;
      goto LAB_100f7c54;
    case '\x03':
      cVar24 = '\x04';
      bVar28 = 0x10;
      iVar18 = 3;
      goto LAB_100f7c54;
    case '\x04':
      cVar24 = '\x04';
      iVar18 = 4;
      uVar23 = uVar32;
      break;
    case '\x05':
      cVar24 = '\x04';
      iVar18 = 5;
      uVar23 = 1;
      break;
    case '\x06':
      cVar24 = '\x02';
      iVar18 = 6;
      uVar23 = uVar32;
      break;
    case '\a':
      cVar24 = '\x04';
      bVar28 = 8;
      iVar18 = 7;
      goto LAB_100f7c54;
    case '\b':
      cVar24 = '\x04';
      iVar18 = 8;
      uVar23 = 2;
      break;
    case '\t':
      cVar24 = '\x02';
      iVar18 = 9;
      uVar23 = 4;
      break;
    case '\n':
      cVar24 = '\x04';
      bVar28 = 8;
      iVar18 = 10;
      uVar23 = 8;
      goto LAB_100f7c54;
    case '\v':
      cVar24 = '\x02';
      iVar18 = 0xb;
      uVar23 = 0x10;
      break;
    case '\f':
      cVar24 = '\x04';
      bVar28 = 8;
      iVar18 = 0xc;
      uVar23 = 0x20;
      goto LAB_100f7c54;
    case '\r':
      iVar18 = 0xf;
      uVar23 = 0x40;
      goto LAB_100f7c4c;
    case '\x0e':
      iVar18 = 0x10;
      uVar23 = 0x80;
LAB_100f7c4c:
      cVar24 = '\x03';
      break;
    case '\x0f':
      cVar24 = '\x02';
      iVar18 = 0xd;
      uVar23 = 0x100;
      break;
    case '\x10':
      cVar24 = '\x04';
      bVar28 = 8;
      iVar18 = 0xe;
      uVar23 = 0x200;
      goto LAB_100f7c54;
    default:
      goto switchD_100f7b44_caseD_11;
    }
    bVar28 = 4;
LAB_100f7c54:
    if (((uVar23 == 0) || ((*(uint *)(iVar20 + 0xec) & uVar23) != 0)) ||
       ((*(uint *)(param_1 + -0x58e4) >> 6 & 1) == 0)) {
      bVar13 = true;
      if ((uVar23 != 0) && ((*(uint *)(iVar20 + 0xec) & uVar23) == 0)) goto LAB_100f7c98;
      bVar31 = 0;
      uVar23 = uVar33;
    }
    else {
      bVar13 = false;
      uVar33 = 0;
LAB_100f7c98:
      bVar31 = 1;
      uVar23 = uVar33;
    }
    bVar41 = bVar31 | bVar41;
    if (bVar13) {
      bVar31 = *(byte *)((int)puVar3 + 5);
      if (((bVar31 - 1 < 3) || ((bVar31 - 4 & 0xfffffffd) == 0)) || (bVar31 != 0))
      goto switchD_100f7b44_caseD_11;
      uVar23 = uVar11 < 0x400 & uVar23;
      cVar12 = acStack_4dc[uVar35 * 8];
      while (cVar12 != -1) {
        uVar35 = uVar35 + 1;
        cVar12 = acStack_4dc[uVar35 * 8];
      }
      uVar37 = uVar35;
      if ((uVar30 != 0x11) && (uVar37 = uVar30, uVar30 < uVar35)) {
        *(undefined8 *)(acStack_4dc + uVar35 * 8) = *(undefined8 *)(acStack_4dc + uVar30 * 8);
        uVar32 = 0;
        if (local_4e8 != 0) {
          do {
            if (abStack_2dc[uVar32] == uVar30) {
              abStack_2dc[uVar32] = (byte)uVar35;
              break;
            }
            uVar32 = uVar32 + 1;
          } while (uVar32 < local_4e8);
        }
        abStack_2dc[local_4e8] = (byte)uVar35;
      }
      acStack_4dc[uVar37 * 8] = (char)uVar10;
      acStack_4dc[uVar37 * 8 + 1] = cVar24;
      acStack_4dc[uVar37 * 8 + 2] = bVar28;
      uVar32 = (uint)uVar11 + (uint)bVar28;
      acStack_4dc[uVar37 * 8 + 4] = (char)iVar18;
      acStack_4dc[uVar37 * 8 + 3] = (char)(uVar11 >> 2);
      acStack_4dc[uVar37 * 8 + 5] = bVar26;
      acStack_4dc[uVar37 * 8 + 6] = *(char *)(iVar18 + 0x10187560);
      local_4e0 = 1 << (ulonglong)(uVar38 & 0x1f) | local_4e0;
      abStack_2dc[local_4e8] = (byte)uVar37;
      local_4e8 = local_4e8 + 1;
      uVar37 = local_4ec;
      if (local_6f0[uVar38] < uVar32) {
        local_6f0[uVar38] = uVar32;
      }
    }
LAB_100f7e50:
    uVar25 = uVar25 + 1;
  } while (uVar23 != 0);
  if (uVar23 == 0) goto switchD_100f7b44_caseD_11;
  local_4ec = 2;
  if (uVar37 != 4) {
    local_4ec = uVar37;
  }
  local_4e4 = local_6f0[0];
  FUN_10156540(local_298,&local_4f0,0x254);
  uVar40 = 0;
  uVar34 = 0;
  do {
    iVar20 = (int)uVar34;
    uVar15 = uVar34 & 1;
    uVar35 = iVar20 + 1;
    uVar34 = (ulonglong)uVar35;
    uVar40 = ((ulonglong)local_298[iVar20] << (uVar15 << 5)) + uVar40;
  } while (uVar35 < 0x95);
  puVar1 = (uint *)(param_1 + 0x90);
  uVar35 = *puVar1;
  if (uVar35 == 0) {
LAB_100f7fa0:
    piVar19 = (int *)FUN_10156160(0xc);
    if (piVar19 == (int *)0x0) {
      piVar19 = (int *)0x0;
    }
    else {
      piVar19[0] = 0;
      piVar19[1] = 0;
      piVar19[2] = 0;
    }
    uVar35 = *puVar1;
    uVar23 = 0;
    if (uVar35 == 0) {
LAB_100f8058:
      uVar42 = *(uint *)(param_1 + 0x94);
      if (uVar42 == uVar35) {
        iVar20 = 0x10;
        if (uVar42 != 0) {
          iVar20 = uVar42 << 1;
        }
        iVar18 = 0x180;
        if (uVar42 != 0) {
          iVar18 = uVar42 * 0x30;
        }
        iVar18 = FUN_10156250(iVar18);
        if (iVar18 != 0) {
          if (*puVar1 != 0) {
            uVar35 = 0;
            do {
              uVar42 = uVar35 + 1;
              puVar5 = (undefined8 *)(*(int *)(param_1 + 0x8c) + uVar35 * 0x18);
              puVar6 = (undefined8 *)(iVar18 + uVar35 * 0x18);
              uVar43 = *puVar5;
              puVar6[1] = puVar5[1];
              *puVar6 = uVar43;
              puVar6[2] = puVar5[2];
              uVar35 = uVar42;
            } while (uVar42 < *(uint *)(param_1 + 0x90));
          }
          FUN_10156270(*(int *)(param_1 + 0x88));
          *(int *)(param_1 + 0x88) = iVar18;
          *(int *)(param_1 + 0x8c) = iVar18;
          *(int *)(param_1 + 0x94) = iVar20;
        }
      }
      uVar35 = *(uint *)(param_1 + 0x90);
      if (*(uint *)(param_1 + 0x94) != uVar35) {
        if (uVar23 < uVar35) {
          do {
            uVar42 = uVar35 - 1;
            puVar5 = (undefined8 *)(*(int *)(param_1 + 0x8c) + uVar35 * 0x18);
            puVar5[1] = puVar5[-2];
            *puVar5 = puVar5[-3];
            puVar5[2] = puVar5[-1];
            uVar35 = uVar42;
          } while (uVar23 < uVar42);
        }
        piVar14 = (int *)(param_1 + 0x8c);
        *puVar1 = *puVar1 + 1;
        *(ulonglong *)(*piVar14 + uVar23 * 0x18 + 8) = uVar40;
        *(int **)(*piVar14 + uVar23 * 0x18 + 0x10) = piVar19;
        *(ulonglong *)(*piVar14 + uVar23 * 0x18) = uVar40;
      }
    }
    else {
      uVar42 = 0;
      uVar37 = uVar35;
      do {
        uVar23 = uVar37 + uVar42 >> 1;
        uVar34 = *(ulonglong *)(*(int *)(param_1 + 0x8c) + uVar23 * 0x18);
        uVar32 = uVar23;
        if (uVar34 <= uVar40) {
          if (uVar40 <= uVar34) break;
          uVar42 = uVar23 + 1;
          uVar23 = uVar42;
          uVar32 = uVar37;
        }
        uVar37 = uVar32;
      } while (uVar37 != uVar42);
      if ((uVar23 == uVar35) ||
         (puVar4 = (ulonglong *)(*(int *)(param_1 + 0x8c) + uVar23 * 0x18), *puVar4 != uVar40))
      goto LAB_100f8058;
      *(int **)(puVar4 + 2) = piVar19;
    }
    if (piVar19 == (int *)0x0) goto switchD_100f7b44_caseD_11;
  }
  else {
    uVar23 = 0;
    uVar42 = uVar35;
    do {
      uVar37 = uVar42 + uVar23 >> 1;
      uVar34 = *(ulonglong *)(*(int *)(param_1 + 0x8c) + uVar37 * 0x18);
      uVar32 = uVar37;
      if (uVar34 <= uVar40) {
        if (uVar40 <= uVar34) break;
        uVar23 = uVar37 + 1;
        uVar37 = uVar23;
        uVar32 = uVar42;
      }
      uVar42 = uVar32;
    } while (uVar42 != uVar23);
    if (((uVar37 == uVar35) ||
        (puVar4 = (ulonglong *)(*(int *)(param_1 + 0x8c) + uVar37 * 0x18), *puVar4 != uVar40)) ||
       ((puVar4 = puVar4 + 2, puVar4 == (ulonglong *)0x0 ||
        (piVar19 = *(int **)puVar4, piVar19 == (int *)0x0)))) goto LAB_100f7fa0;
    uVar35 = piVar19[1];
    if (uVar35 != 0) {
      iVar20 = *piVar19;
      uVar23 = 0;
      do {
        puVar1 = (uint *)(iVar20 + uVar23 * 0x254);
        uVar42 = *puVar1;
        local_298[0] = uVar42;
        iVar18 = FUN_101564f0(puVar1,local_298,0x254);
        if (iVar18 == 0) goto LAB_100f8288;
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar35);
    }
  }
  puVar1 = (uint *)(piVar19 + 2);
  puVar2 = (uint *)(piVar19 + 1);
  uVar35 = *puVar1;
  if (*puVar2 == uVar35) {
    uVar23 = uVar35 << 1;
    if (uVar35 == 0) {
      uVar23 = 0x10;
    }
    uVar36 = (undefined4)((ulonglong)uVar23 * 0x254);
    if ((ulonglong)uVar23 * 0x254 >> 0x20 != 0) {
      uVar36 = 0xffffffff;
    }
    iVar20 = FUN_10156250(uVar36);
    if (iVar20 == 0) goto switchD_100f7b44_caseD_11;
    FUN_10156540(iVar20,*piVar19,*puVar1 * 0x254);
    FUN_10156270(*piVar19);
    *piVar19 = iVar20;
    *puVar1 = uVar23;
  }
  FUN_10156540(*piVar19 + *puVar2 * 0x254,&local_4f0,0x254);
  uVar35 = *puVar2;
  puVar1 = (uint *)(param_1 + 0x98);
  *puVar2 = uVar35 + 1;
  *(uint *)(uVar35 * 0x254 + *piVar19) = *puVar1;
  uVar42 = *puVar1;
  *puVar1 = uVar42 + 2;
LAB_100f8288:
  uVar39 = 1;
  if ((uVar42 == 0) ||
     (local_4f0 = uVar42, puVar21 = (undefined4 *)FUN_10156160(0x27c), puVar21 == (undefined4 *)0x0)
     ) goto switchD_100f7b44_caseD_11;
  *(undefined8 *)(puVar21 + 1) = 0;
  puVar21[3] = puVar21;
  *puVar21 = &PTR_FUN_10184dbc;
  puVar21[4] = param_1 + -0x66b4;
  FUN_10156540(puVar21 + 5,&local_4f0,0x254);
  *(undefined8 *)(puVar21 + 0x9a) = 0;
  *(undefined8 *)(puVar21 + 0x9c) = 0;
  *(undefined2 *)(puVar21 + 0x9e) = 0;
  uVar35 = uVar25 + 1;
  *(byte *)((int)puVar21 + 0x27a) = bVar41;
  *(undefined1 *)((int)puVar21 + 0x27b) = 0;
  iVar20 = uVar35 * 8;
  if (uVar35 >> 0x1d != 0) {
    iVar20 = -1;
  }
  iVar20 = FUN_10156250(iVar20);
  if (iVar20 == 0) goto switchD_100f7b44_caseD_11;
  puVar21[0x9b] = iVar20;
  FUN_10156540(iVar20,param_2,uVar25 * 8 + 8);
  puVar21[0x9c] = uVar35;
  if (puVar21[9] == 1) {
    bVar17 = true;
  }
  else {
    puVar22 = (undefined4 *)FUN_10156160(0x254);
    bVar17 = puVar22 != (undefined4 *)0x0;
    puVar21[0x9a] = puVar22;
    if (puVar22 != (undefined4 *)0x0) {
      if (puVar21[9] == 1) {
        FUN_10156540(puVar22,puVar21 + 5,0x254);
      }
      else {
        FUN_100ac4c0();
        puVar1 = puVar21 + 7;
        iVar20 = 0;
        *puVar22 = puVar21[5];
        puVar22[1] = puVar21[6];
        puVar22[2] = *puVar1;
        puVar22[4] = 1;
        uVar35 = 0;
        if (*puVar1 != 0) {
          do {
            iVar18 = uVar35 + 0x214;
            pbVar7 = (byte *)((int)puVar21 + uVar35 + 0x228);
            uVar35 = uVar35 + 1;
            *(byte *)((int)puVar22 + iVar18) = *pbVar7;
            bVar41 = *pbVar7;
            puVar8 = puVar22 + (uint)bVar41 * 2;
            *(undefined1 *)(puVar8 + 5) = 0;
            *(undefined1 *)((int)puVar8 + 0x15) =
                 *(undefined1 *)((int)puVar21 + (uint)bVar41 * 8 + 0x29);
            uVar25 = (uint)bVar41;
            pbVar7 = (byte *)((int)puVar21 + uVar25 * 8 + 0x2a);
            *(byte *)((int)puVar8 + 0x16) = *pbVar7;
            *(char *)((int)puVar8 + 0x17) = (char)iVar20;
            *(undefined1 *)(puVar8 + 6) = *(undefined1 *)(puVar21 + 0xb + uVar25 * 2);
            *(undefined1 *)((int)puVar8 + 0x19) = *(undefined1 *)((int)puVar21 + uVar25 * 8 + 0x2d);
            iVar20 = iVar20 + (uint)(*pbVar7 >> 2);
          } while (uVar35 < *puVar1);
        }
        puVar22[3] = iVar20 << 2;
      }
    }
  }
  if (*(char *)((int)puVar21 + 0x27b) == '\0') {
    uVar25 = puVar21[7];
    bVar13 = false;
    uVar35 = 0;
    do {
      if (uVar25 <= uVar35) break;
      if ((*(char *)((int)puVar21 + uVar35 + 0x228) != '\0') ||
         (bVar13 = true,
         *(char *)((int)puVar21 + 0x2d) != '\0' && *(char *)((int)puVar21 + 0x2d) != -0x70)) {
        bVar13 = false;
      }
      uVar35 = uVar35 + 1;
    } while (!bVar13);
    *(bool *)(puVar21 + 0x9e) = bVar13;
    uVar35 = 0;
    if (uVar25 != 0) {
      do {
        if (4 < *(byte *)(puVar21 + (uint)*(byte *)((int)puVar21 + uVar35 + 0x228) * 2 + 0xb)) {
          uVar39 = 0;
          goto LAB_100f856c;
        }
        uVar35 = uVar35 + 1;
      } while (uVar35 < uVar25);
    }
    uVar39 = 1;
  }
  else {
    *(undefined1 *)(puVar21 + 0x9e) = 1;
  }
LAB_100f856c:
  *(undefined1 *)((int)puVar21 + 0x279) = uVar39;
  if (!bVar17) goto switchD_100f7b44_caseD_11;
  local_6f4 = FUN_101073d0(puVar21,&DAT_10183520,param_3);
  if (local_6f4 < 0) {
LAB_100f8630:
    FUN_10156200(puVar21[0x9a],0x254);
    puVar21[0x9a] = 0;
    FUN_10156270(puVar21[0x9b]);
    *(undefined8 *)(puVar21 + 0x9b) = 0;
    FUN_100ac4c0(puVar21 + 5);
    *puVar21 = &PTR_FUN_10184dbc;
    FUN_10156200(puVar21,0x27c);
  }
  else {
    puVar1 = (uint *)(param_1 + 0xd8);
    puVar2 = (uint *)(param_1 + 0xd4);
    uVar35 = *puVar1;
    piVar19 = (int *)(param_1 + 0xd0);
    if (*puVar2 == uVar35) {
      uVar25 = uVar35 << 1;
      if (uVar35 == 0) {
        uVar25 = 0x10;
      }
      iVar20 = uVar25 * 4;
      if (uVar25 >> 0x1e != 0) {
        iVar20 = -1;
      }
      iVar20 = FUN_10156250(iVar20);
      if (iVar20 == 0) goto LAB_100f8630;
      FUN_10156540(iVar20,*piVar19,((ulonglong)*puVar1 & 0x3fffffff) << 2);
      FUN_10156270(*piVar19);
      *piVar19 = iVar20;
      *puVar1 = uVar25;
    }
    *(undefined4 **)(*piVar19 + *puVar2 * 4) = puVar21;
    *puVar2 = *puVar2 + 1;
  }
switchD_100f7b44_caseD_11:
  if (bVar16) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return local_6f4;
}

