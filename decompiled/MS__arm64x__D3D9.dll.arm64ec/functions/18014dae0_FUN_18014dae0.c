/*
 * FUN_18014dae0 at 18014dae0
 * undefined FUN_18014dae0(void)
 * Address ranges: 18014dae0-18014f68b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18014dae0(longlong *param_1,int param_2,uint *param_3,longlong param_4,longlong param_5,
                  int param_6,int param_7,undefined4 param_8,uint param_9,byte param_10)

{
  uint *puVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 uVar5;
  byte bVar6;
  longlong *plVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  ulonglong *puVar29;
  uint uVar30;
  ulonglong uVar31;
  uint uVar32;
  char cVar33;
  uint uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined1 auVar54 [16];
  float local_a2c;
  ulonglong local_a28;
  uint *local_a20;
  ulonglong local_a18;
  uint *local_a10;
  longlong local_a08;
  uint local_a00;
  uint local_9fc;
  int local_9f8;
  longlong *local_9f0;
  float local_9e8;
  float fStack_9e4;
  float local_9e0;
  float local_9dc;
  float local_9d8;
  float fStack_9d4;
  float local_9d0;
  float local_9cc;
  int local_9c8;
  uint local_9c4;
  longlong *local_9c0;
  longlong *local_9b8;
  int local_9b0;
  uint *local_9a8;
  ulonglong local_9a0;
  longlong *local_998;
  int local_990;
  ulonglong local_988;
  uint *local_980;
  undefined1 uStack_978;
  undefined7 uStack_977;
  uint local_970;
  longlong local_968;
  byte *local_960;
  byte *local_958;
  byte *local_950;
  byte *local_948;
  byte *local_940;
  byte *local_938;
  byte *local_930;
  longlong local_928;
  longlong local_920;
  longlong lStack_918;
  longlong lStack_910;
  longlong lStack_908;
  longlong local_900;
  longlong lStack_8f8;
  longlong local_8f0;
  longlong lStack_8e8;
  longlong local_8e0;
  longlong lStack_8d8;
  longlong lStack_8d0;
  longlong local_8c8;
  longlong local_8c0;
  float local_8b8;
  float local_8b4;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  float local_8a4;
  float local_8a0;
  float local_89c;
  float local_898;
  float local_894;
  float local_890;
  float local_88c;
  float local_888;
  float local_884;
  float local_880;
  float local_87c;
  ulonglong local_870 [4];
  ulonglong local_850;
  undefined1 auStack_840 [2048];
  
  local_9f8 = param_2;
  local_928 = param_4;
  local_8c0 = param_5;
  local_9c0 = param_1 + 0x1e00;
  local_9b0 = param_6;
  local_9f0 = param_1 + 0xe00;
  local_990 = param_7;
  local_9b8 = param_1 + 0x800;
  local_968 = CONCAT44(local_968._4_4_,param_8);
  if ((char)param_3[7] == -1) {
    uVar34 = 0;
  }
  else {
    uVar34 = (uint)*(byte *)((longlong)param_3 + 0x1d);
  }
  local_9fc = *(uint *)((longlong)param_1 + 0x764c);
  if (local_9fc < uVar34) {
    uVar34 = local_9fc;
  }
  if (*(char *)((longlong)param_3 + 0x19) == '\0') {
    uVar30 = (uint)*(byte *)((longlong)param_3 + 0x1a);
  }
  else {
    uVar30 = 0;
  }
  bVar8 = *(char *)((longlong)param_3 + 0x41) != -0x60;
  if (bVar8) {
    uVar24 = 2;
  }
  else {
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x42) << 0x14;
    uVar24 = 3;
  }
  uVar32 = (uint)!bVar8;
  if (*(char *)((longlong)param_3 + 0x49) == -0x5f) {
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x4a) << 0x18;
    uVar32 = uVar24;
  }
  if (*(char *)((longlong)param_3 + 0x31) == '0') {
    uVar32 = uVar32 | 4;
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x32) << 0xc;
  }
  if (*(char *)((longlong)param_3 + 0x51) == 'P') {
    uVar32 = uVar32 | 8;
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x52) << 0x1c;
  }
  if (*(char *)((longlong)param_3 + 0x59) == 'Q') {
    uVar15 = (ulonglong)*(byte *)((longlong)param_3 + 0x5a);
    uVar32 = uVar32 | 0x10;
  }
  else {
    uVar15 = 0;
  }
  if (*(char *)((longlong)param_3 + 0x61) == 'R') {
    uVar32 = uVar32 | 0x20;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x62) << 4);
  }
  if (*(char *)((longlong)param_3 + 0x69) == 'S') {
    uVar32 = uVar32 | 0x40;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x6a) << 8);
  }
  if (*(char *)((longlong)param_3 + 0x71) == 'T') {
    uVar32 = uVar32 | 0x80;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x72) << 0xc);
  }
  if (*(char *)((longlong)param_3 + 0x79) == 'U') {
    uVar32 = uVar32 | 0x100;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x7a) << 0x10);
  }
  if (*(char *)((longlong)param_3 + 0x81) == 'V') {
    uVar32 = uVar32 | 0x200;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x82) << 0x14);
  }
  if (*(char *)((longlong)param_3 + 0x89) == 'W') {
    uVar32 = uVar32 | 0x400;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x8a) << 0x18);
  }
  if (*(char *)((longlong)param_3 + 0x21) == '\x10') {
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x22) << 4;
    uVar32 = *(uint *)(&DAT_180223c40 + (ulonglong)uVar34 * 4) | uVar32;
  }
  if (*(char *)((longlong)param_3 + 0x91) == '\x01') {
    uVar32 = uVar32 | 0x10000;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x92) << 0x1c);
  }
  if (*(char *)((longlong)param_3 + 0x99) == '1') {
    uVar32 = uVar32 | 0x20000;
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x9a) << 4;
  }
  if (*(char *)((longlong)param_3 + 0x29) == ' ') {
    uVar32 = uVar32 | (uint)((int)param_1[0xde4] != 0 && local_9fc != 0) << 0xf;
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x2a) << 8;
  }
  if (*(char *)((longlong)param_3 + 0x39) == '@') {
    uVar32 = uVar32 | 0x80000;
    uVar30 = uVar30 | (uint)*(byte *)((longlong)param_3 + 0x3a) << 0x10;
  }
  local_9c4 = uVar32 | (uint)(param_3[1] != 0) << 0x12;
  local_970 = (uint)(local_9fc == 0xff);
  if ((2 < param_2 - 4U) || (bVar8 = true, *(float *)(param_1 + 0x1d5) < 2.0)) {
    bVar8 = false;
  }
  if (((*(uint *)((longlong)param_1 + 0x696c) & 1) == 0) ||
     (*(char *)((longlong)param_1 + 0xeac) != '\0')) {
    uVar34 = *(uint *)(param_1 + 0xd2d);
  }
  else {
    uVar34 = (uint)*(float *)((longlong)param_1 + 0x6f64);
  }
  if (((((*(uint *)((longlong)param_1 + 0x6ea4) == (uint)*(byte *)((longlong)param_3 + 0x4d)) &&
        (*(uint *)((longlong)param_1 + 0x6eb4) == (uint)*(byte *)((longlong)param_3 + 0x55))) &&
       (*(uint *)((longlong)param_1 + 0x6ec4) == (uint)*(byte *)((longlong)param_3 + 0x5d))) &&
      ((*(uint *)((longlong)param_1 + 0x6ed4) == (uint)*(byte *)((longlong)param_3 + 0x65) &&
       (*(uint *)((longlong)param_1 + 0x6ee4) == (uint)*(byte *)((longlong)param_3 + 0x6d))))) &&
     ((*(uint *)((longlong)param_1 + 0x6ef4) == (uint)*(byte *)((longlong)param_3 + 0x75) &&
      (*(uint *)((longlong)param_1 + 0x6f04) == (uint)*(byte *)((longlong)param_3 + 0x7d))))) {
    local_938 = (byte *)((longlong)param_3 + 0x7d);
    local_940 = (byte *)((longlong)param_3 + 0x75);
    local_948 = (byte *)((longlong)param_3 + 0x6d);
    local_950 = (byte *)((longlong)param_3 + 0x65);
    local_958 = (byte *)((longlong)param_3 + 0x5d);
    local_960 = (byte *)((longlong)param_3 + 0x55);
    local_9c8 = 0;
    if (*(uint *)((longlong)param_1 + 0x6f14) != (uint)*(byte *)((longlong)param_3 + 0x85))
    goto LAB_18014de98;
    local_930 = (byte *)((longlong)param_3 + 0x85);
  }
  else {
LAB_18014de98:
    local_9c8 = 1;
    local_930 = (byte *)((longlong)param_3 + 0x85);
    local_938 = (byte *)((longlong)param_3 + 0x7d);
    local_940 = (byte *)((longlong)param_3 + 0x75);
    local_948 = (byte *)((longlong)param_3 + 0x6d);
    local_950 = (byte *)((longlong)param_3 + 0x65);
    local_958 = (byte *)((longlong)param_3 + 0x5d);
    local_960 = (byte *)((longlong)param_3 + 0x55);
  }
  if (param_3[1] == 0) {
    local_a00 = 0;
    if (*(char *)((longlong)param_1 + 0x7664) != '\0') {
      local_a00 = 8;
    }
  }
  else {
    if (((*(uint *)((longlong)param_1 + 0x7654) >> 2 & 1) == 0) || ((int)param_1[0xeca] == 0)) {
      local_a00 = 2;
      uVar24 = 1;
    }
    else {
      local_a00 = 4;
      uVar24 = 3;
    }
    if ((((param_1[0x1efc] == 0) && ((char)param_1[0x15] != '\0')) && ((char)param_1[0xecc] == '\0')
        ) && (uVar23 = (*(uint *)(param_1 + 0x1ee) & 0xaaaaaaaa) >> 1 |
                       (*(uint *)(param_1 + 0x1ee) & 0x55555555) << 1,
             uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2,
             uVar23 = (uVar23 & 0xf0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f) << 4,
             uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8,
             (uint)LZCOUNT(uVar23 >> 0x10 | uVar23 << 0x10) < 5)) {
      local_a00 = 5;
    }
    if (bVar8) {
      local_a00 = 7;
      uVar24 = 6;
    }
    if ((char)param_1[2] == '\0') {
      bVar9 = param_10 == 0;
    }
    else {
      bVar9 = (char)param_3[0xb] == -1 || param_10 == 0;
    }
    if (bVar9) {
      local_a00 = uVar24;
    }
    if (((uVar32 & 0xf800) == 0) && (*(char *)((longlong)param_1 + 0x7664) == '\0')) {
      iVar19 = 0;
    }
    else {
      iVar19 = 1;
    }
    if (local_9fc == 0xff) {
      iVar19 = 1;
    }
    local_a00 = local_a00 | iVar19 << 3;
  }
  local_9a8 = (uint *)((longlong)param_1 + 0x7654);
  param_1[0x1fc] = param_1[0x1fc] & 0xfff7ffffffffffff;
  plVar13 = param_1;
  if (*(char *)((longlong)param_1 + 0xf6c5) != '\0') {
    auVar54 = FUN_1801641d0(param_1);
    uVar15 = auVar54._8_8_;
    plVar13 = auVar54._0_8_;
  }
  lStack_918 = 0;
  local_920 = 0;
  lStack_908 = 0;
  lStack_910 = 0;
  lStack_8f8 = 0;
  local_900 = 0;
  lStack_8e8 = 0;
  local_8f0 = 0;
  lStack_8d8 = 0;
  local_8e0 = 0;
  local_8c8 = 0;
  lStack_8d0 = 0;
  if (local_9c8 != 0) {
    *(uint *)((longlong)param_1 + 0xf7c) =
         (uint)*(byte *)((longlong)param_3 + 0x4d) |
         ((uint)*local_960 |
         ((uint)*local_958 |
         ((uint)*local_950 |
         ((uint)*local_948 |
         ((uint)*local_940 | ((uint)*local_938 | (uint)*local_930 << 3) << 3) << 3) << 3) << 3) << 3
         ) << 3;
  }
  local_988 = (ulonglong)local_a00;
  puVar11 = local_9a8;
  if (*(longlong *)(param_1[0x1edf] + (ulonglong)local_a00 * 8 + 0x98) == 0) {
    uVar24 = *(uint *)((longlong)local_9b8 + 0x296c);
    if (((uVar24 & 1) == 0) || (*(char *)((longlong)param_1 + 0xeac) != '\0')) {
      uVar20 = 0;
    }
    else {
      uVar20 = 0x800;
    }
    local_980 = (uint *)((longlong)param_1 + 0x7654);
    uVar32 = *(uint *)(param_1 + 0xeca);
    if ((*(uint *)((longlong)param_1 + 0x7654) & 4) == 0) {
      uVar32 = 0;
    }
    local_9a0 = (ulonglong)uVar32;
    if (bVar8) {
      bVar8 = (uVar24 & 2) != 0;
      uVar25 = 0x100;
      if (bVar8) {
        uVar25 = 0x300;
      }
      if (((uVar24 >> 2 & 1) != 0) && (uVar25 = 0x500, bVar8)) {
        uVar25 = 0x700;
      }
      local_9a0 = uVar32 | uVar25 | uVar20 | (ulonglong)uVar34 << 0xc;
    }
    if (param_1[0x1efc] == 0) {
      uVar25 = 0;
      uVar34 = (*(uint *)(param_1 + 0x1ee) & 0xaaaaaaaa) >> 1 |
               (*(uint *)(param_1 + 0x1ee) & 0x55555555) << 1;
      uVar34 = (uVar34 & 0xcccccccc) >> 2 | (uVar34 & 0x33333333) << 2;
      uVar34 = (uVar34 & 0xf0f0f0f0) >> 4 | (uVar34 & 0xf0f0f0f) << 4;
      uVar34 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
      uVar20 = 0;
      uVar34 = (uint)LZCOUNT(uVar34 >> 0x10 | uVar34 << 0x10);
      if (uVar34 != 0) {
        do {
          if (((*(byte *)((longlong)param_1 + uVar20 + 0xf58) | 0x80) &
              *(byte *)((longlong)param_1 + uVar20 + 0xf68)) != 0 ||
              ((*(byte *)((longlong)param_1 + uVar20 + 0xf50) | 0x80) &
              *(byte *)((longlong)param_1 + uVar20 + 0xf60)) != 0) {
            uVar25 = (ulonglong)((uint)(byte)(&DAT_180224d20)[uVar20] | (uint)uVar25);
          }
          uVar24 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar24;
        } while (uVar24 < uVar34);
      }
    }
    else {
      uVar25 = (ulonglong)*(byte *)(*(longlong *)(param_1[0x1efc] + 8) + 0x126c);
    }
    uVar34 = *(uint *)((longlong)param_1 + 0xfbc) & 0x7fd00000 | (uint)(local_9fc == 0xff) << 0x15 |
             (uint)param_10 << 0x1f | local_9c4 & 0xfffff;
    *(uint *)((longlong)param_1 + 0xfbc) = uVar34;
    param_1[0x1f8] = (ulonglong)uVar30 | uVar15 << 0x20;
    local_a20 = (uint *)(param_1 + 0x1ef);
    if ((local_9c4 & 1) == 0) {
      uVar30 = *(uint *)((longlong)param_1 + 0xfb4);
    }
    else {
      uVar30 = 0xffffffff;
    }
    if ((local_9c4 & 2) == 0) {
      uVar24 = *(uint *)(param_1 + 0x1f7);
    }
    else {
      uVar24 = 0xffffffff;
    }
    uVar34 = (int)uVar34 >> 0x1f;
    local_a2c = (float)uVar25;
    uVar32 = (&DAT_1802469c0)[uVar25];
    local_a28 = local_a28 & 0xffffffff00000000;
    *(uint *)((longlong)param_1 + 0xf8c) = uVar32;
    *(uint *)((longlong)param_1 + 0xf94) = uVar32 | (int)local_a2c << 0x18;
    *(uint *)(param_1 + 499) = uVar32;
    uVar32 = ((uint)local_a2c & 0xaaaaaaaa) >> 1 | ((uint)local_a2c & 0x55555555) << 1;
    uVar32 = (uVar32 & 0xcccccccc) >> 2 | (uVar32 & 0x33333333) << 2;
    lVar26 = LZCOUNT((uVar32 >> 4 | (uVar32 & 0xf0f0f0f) << 4) << 0x18);
    uVar23 = (uint)lVar26;
    uVar32 = 0;
    if ((1 - (uVar23 >> 5) & 0xff) != 0) {
      local_a18 = CONCAT44(local_a18._4_4_,uVar34);
      local_a08 = CONCAT44(local_a08._4_4_,uVar24);
      *(byte *)((longlong)&local_a2c + (longlong)((int)uVar23 >> 3)) =
           *(byte *)((longlong)&local_a2c + (longlong)((int)uVar23 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      uVar34 = *local_a20;
      while( true ) {
        local_a28 = CONCAT71(local_a28._1_7_,
                             (byte)local_a28 |
                             (byte)(1 << (ulonglong)
                                         (uVar34 >> (ulonglong)((int)lVar26 * 3 & 0x1f) & 7)));
        uVar24 = ((uint)local_a2c & 0xaaaaaaaa) >> 1 | ((uint)local_a2c & 0x55555555) << 1;
        uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
        uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
        uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
        lVar26 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
        uVar24 = (uint)lVar26;
        if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)&local_a2c + (longlong)((int)uVar24 >> 3)) =
             *(byte *)((longlong)&local_a2c + (longlong)((int)uVar24 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      }
      uVar24 = (uint)local_a08;
      uVar32 = (uint)(float)local_a28;
      uVar34 = (uint)local_a18;
    }
    uVar23 = (&DAT_1802469c0)[uVar32];
    *(uint *)(param_1 + 0x1f6) = uVar34;
    *(uint *)(param_1 + 0x1f2) = uVar23;
    uVar32 = *(uint *)((longlong)param_1 + 0xfbc) & (uVar32 << 3 | 0xfffff807);
    *(uint *)((longlong)param_1 + 0xfbc) = uVar32;
    uVar30 = uVar34 & uVar24 & uVar30;
    uVar24 = *(uint *)(param_1 + 500) & uVar34;
    *(uint *)(param_1 + 0x1f5) = uVar24;
    *(uint *)((longlong)param_1 + 0xfac) = uVar30;
    local_a18 = param_1[0x1f8];
    local_850 = local_a18;
    uVar15 = CONCAT44(*(uint *)((longlong)param_1 + 0xf7c) & uVar23,
                      *(uint *)((longlong)param_1 + 0xf8c) & *(uint *)(param_1 + 0x1f1) & *local_a20
                     );
    uVar23 = *(uint *)(param_1 + 0x1ef6);
    uVar20 = CONCAT44(*(uint *)(param_1 + 499) & *(uint *)((longlong)param_1 + 0xf84),
                      *(uint *)((longlong)param_1 + 0xf94) & *(uint *)(param_1 + 0x1f0));
    local_870[0] = uVar15;
    local_870[1] = uVar20;
    uVar25 = CONCAT44(*(uint *)((longlong)param_1 + 0xfa4) & uVar30,
                      *(uint *)((longlong)param_1 + 0xf9c) & uVar24);
    local_a28 = ((ulonglong)uVar34 | 0xc0000000) & (ulonglong)*(uint *)(param_1 + 500) |
                (ulonglong)uVar32 << 0x20;
    uVar34 = 0;
    local_870[2] = uVar25;
    local_870[3] = local_a28;
    if (uVar23 == 0) {
LAB_18014e514:
      puVar11 = (uint *)FUN_18021c090(0x2f8);
      if (puVar11 == (uint *)0x0) {
        plVar13 = (longlong *)0x0;
        puVar11 = local_980;
        goto LAB_18014e8bc;
      }
      uVar34 = *(uint *)(param_1 + 0x1ef3);
      lVar26 = param_1[0x1ef2];
      uVar5 = *(undefined1 *)((longlong)local_9c0 + 0x79c);
      *(undefined ***)puVar11 = &PTR_D3DPERF_GetStatus_native_1802240f0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      *(undefined ***)(puVar11 + 8) = &PTR_FUN_180225490;
      uVar14 = *(undefined8 *)local_a20;
      uVar53 = *(undefined8 *)(local_a20 + 6);
      uVar52 = *(undefined8 *)(local_a20 + 4);
      *(undefined8 *)(puVar11 + 0xe) = *(undefined8 *)(local_a20 + 2);
      *(undefined8 *)(puVar11 + 0xc) = uVar14;
      *(undefined8 *)(puVar11 + 0x12) = uVar53;
      *(undefined8 *)(puVar11 + 0x10) = uVar52;
      uVar14 = *(undefined8 *)(local_a20 + 8);
      uVar53 = *(undefined8 *)(local_a20 + 0xe);
      uVar52 = *(undefined8 *)(local_a20 + 0xc);
      *(undefined8 *)(puVar11 + 0x16) = *(undefined8 *)(local_a20 + 10);
      *(undefined8 *)(puVar11 + 0x14) = uVar14;
      *(undefined8 *)(puVar11 + 0x1a) = uVar53;
      *(undefined8 *)(puVar11 + 0x18) = uVar52;
      uVar52 = *(undefined8 *)(local_a20 + 0x12);
      uVar14 = *(undefined8 *)(local_a20 + 0x10);
      puVar11[4] = uVar34;
      puVar1 = puVar11 + 0x20;
      *(undefined ***)puVar11 = &PTR_FUN_180224cb0;
      *(longlong *)(puVar11 + 2) = lVar26;
      puVar1[0] = 0;
      puVar1[1] = 0;
      *(undefined8 *)(puVar11 + 0x1e) = uVar52;
      *(undefined8 *)(puVar11 + 0x1c) = uVar14;
      plVar13 = param_1 + 0x1ef5;
      puVar11[0x22] = 0;
      puVar11[0x23] = 0;
      puVar11[0x24] = 0;
      puVar11[0x25] = 0;
      fVar35 = 0.0;
      *(undefined1 *)(puVar11 + 0xbc) = uVar5;
      *(uint **)(puVar11 + 6) = puVar1;
      fVar36 = *(float *)(param_1 + 0x1ef6);
      local_998 = plVar13;
      if (fVar36 == 0.0) {
        local_a2c = 0.0;
      }
      else {
        lVar26 = *plVar13;
        fVar37 = fVar36;
        do {
          local_a2c = (float)((uint)((int)fVar37 + (int)fVar35) >> 1);
          lVar16 = (ulonglong)(uint)local_a2c * 0x30;
          uVar18 = *(ulonglong *)(lVar26 + lVar16);
          lVar2 = lVar26 + lVar16;
          uVar27 = uVar15;
          uVar22 = uVar18;
          if ((((uVar18 == uVar15) &&
               (uVar22 = *(ulonglong *)(lVar2 + 8), uVar27 = uVar20, uVar22 == uVar20)) &&
              (uVar22 = *(ulonglong *)(lVar2 + 0x10), uVar27 = uVar25, uVar22 == uVar25)) &&
             ((uVar22 = *(ulonglong *)(lVar2 + 0x18), uVar27 = local_a28, uVar22 == local_a28 &&
              (uVar22 = *(ulonglong *)(lVar2 + 0x20), uVar27 = local_a18, uVar22 == local_a18))))
          break;
          fVar39 = local_a2c;
          if (uVar22 <= uVar27) {
            uVar27 = uVar15;
            if ((((uVar18 == uVar15) &&
                 (uVar18 = *(ulonglong *)(lVar26 + 8 + lVar16), uVar27 = uVar20, uVar18 == uVar20))
                && ((uVar18 = *(ulonglong *)(lVar2 + 0x10), uVar27 = uVar25, uVar18 == uVar25 &&
                    ((uVar18 = *(ulonglong *)(lVar2 + 0x18), uVar27 = local_a28, uVar18 == local_a28
                     && (uVar18 = *(ulonglong *)(lVar2 + 0x20), uVar27 = local_a18,
                        uVar18 == local_a18)))))) || (uVar27 <= uVar18)) break;
            fVar35 = (float)((int)local_a2c + 1);
            local_a2c = fVar35;
            fVar39 = fVar37;
          }
          fVar37 = fVar39;
        } while (fVar39 != fVar35);
        local_a10 = puVar11;
        local_a20 = puVar11;
        if (local_a2c != fVar36) {
          local_a28 = CONCAT44(local_a28._4_4_,local_a2c);
          uVar15 = 0;
          lVar26 = *plVar13 + (ulonglong)(uint)local_a2c * 0x30;
          do {
            if (*(ulonglong *)(lVar26 + uVar15 * 8) != local_870[uVar15]) goto LAB_18014e764;
            uVar34 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar34;
          } while (uVar34 < 5);
          *(uint **)(lVar26 + 0x28) = puVar11;
          puVar11 = local_a20;
          goto LAB_18014e884;
        }
      }
      local_a28 = CONCAT44(local_a28._4_4_,local_a2c);
LAB_18014e764:
      fVar37 = local_a2c;
      fVar35 = *(float *)((longlong)param_1 + 0xf7b4);
      local_a20 = puVar11;
      local_a10 = puVar11;
      if (fVar35 == fVar36) {
        uVar34 = 0x10;
        if (fVar35 != 0.0) {
          uVar34 = (int)fVar35 << 1;
        }
        local_a18 = CONCAT44(local_a18._4_4_,uVar34);
        lVar26 = FUN_18021c090((ulonglong)uVar34 * 0x30);
        if (lVar26 != 0) {
          uVar15 = 0;
          if ((int)param_1[0x1ef6] != 0) {
            local_a08 = CONCAT44(local_a08._4_4_,fVar37);
            do {
              puVar12 = (undefined8 *)(*plVar13 + uVar15 * 0x30);
              puVar28 = (undefined8 *)(lVar26 + uVar15 * 0x30);
              uVar34 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar34;
              uVar14 = *puVar12;
              uVar53 = puVar12[3];
              uVar52 = puVar12[2];
              puVar28[1] = puVar12[1];
              *puVar28 = uVar14;
              puVar28[3] = uVar53;
              puVar28[2] = uVar52;
              uVar14 = puVar12[4];
              puVar28[5] = puVar12[5];
              puVar28[4] = uVar14;
            } while (uVar34 < *(uint *)(param_1 + 0x1ef6));
          }
          FUN_18021c0c0(param_1[0x1ef4]);
          param_1[0x1ef4] = lVar26;
          *plVar13 = lVar26;
          *(uint *)((longlong)param_1 + 0xf7b4) = (uint)local_a18;
        }
      }
      fVar35 = *(float *)(param_1 + 0x1ef6);
      puVar11 = local_a20;
      if (*(float *)((longlong)param_1 + 0xf7b4) != fVar35) {
        fVar36 = (float)local_a28;
        while ((uint)fVar37 < (uint)fVar35) {
          uVar15 = (ulonglong)(uint)fVar35;
          fVar35 = (float)((int)fVar35 - 1);
          puVar12 = (undefined8 *)(*plVar13 + uVar15 * 0x30);
          puVar28 = (undefined8 *)(*plVar13 + (ulonglong)(uint)fVar35 * 0x30);
          uVar14 = *puVar28;
          uVar53 = puVar28[3];
          uVar52 = puVar28[2];
          puVar12[1] = puVar28[1];
          *puVar12 = uVar14;
          puVar12[3] = uVar53;
          puVar12[2] = uVar52;
          uVar14 = puVar28[4];
          puVar12[5] = puVar28[5];
          puVar12[4] = uVar14;
          fVar36 = local_a2c;
        }
        *(int *)(param_1 + 0x1ef6) = (int)param_1[0x1ef6] + 1;
        puVar29 = (ulonglong *)(*local_998 + (ulonglong)(uint)fVar36 * 0x30);
        puVar29[1] = local_870[1];
        *puVar29 = local_870[0];
        puVar29[3] = local_870[3];
        puVar29[2] = local_870[2];
        puVar29[4] = local_850;
        *(uint **)(*local_998 + (ulonglong)(uint)fVar36 * 0x30 + 0x28) = local_a10;
      }
    }
    else {
      local_a08 = CONCAT44(local_a08._4_4_,uVar23);
      lVar26 = param_1[0x1ef5];
      uVar27 = (ulonglong)uVar23;
      do {
        uVar30 = (int)uVar27 + uVar34 >> 1;
        uVar21 = (ulonglong)uVar30;
        lVar16 = uVar21 * 0x30;
        uVar17 = *(ulonglong *)(lVar26 + lVar16);
        lVar2 = lVar26 + lVar16;
        uVar22 = uVar15;
        uVar18 = uVar17;
        if ((((uVar17 == uVar15) &&
             (uVar18 = *(ulonglong *)(lVar2 + 8), uVar22 = uVar20, uVar18 == uVar20)) &&
            (uVar18 = *(ulonglong *)(lVar2 + 0x10), uVar22 = uVar25, uVar18 == uVar25)) &&
           ((uVar18 = *(ulonglong *)(lVar2 + 0x18), uVar22 = local_a28, uVar18 == local_a28 &&
            (uVar18 = *(ulonglong *)(lVar2 + 0x20), uVar22 = local_a18, uVar18 == local_a18))))
        break;
        uVar31 = uVar21;
        if (uVar18 <= uVar22) {
          uVar22 = uVar15;
          if ((((uVar17 == uVar15) &&
               (uVar17 = *(ulonglong *)(lVar26 + 8 + lVar16), uVar22 = uVar20, uVar17 == uVar20)) &&
              ((uVar17 = *(ulonglong *)(lVar2 + 0x10), uVar22 = uVar25, uVar17 == uVar25 &&
               ((uVar17 = *(ulonglong *)(lVar2 + 0x18), uVar22 = local_a28, uVar17 == local_a28 &&
                (uVar17 = *(ulonglong *)(lVar2 + 0x20), uVar22 = local_a18, uVar17 == local_a18)))))
              ) || (uVar22 <= uVar17)) break;
          uVar34 = uVar30 + 1;
          uVar21 = (ulonglong)uVar34;
          uVar31 = uVar27;
        }
        uVar27 = uVar31;
      } while ((uint)uVar31 != uVar34);
      if ((uint)uVar21 == uVar23) goto LAB_18014e514;
      uVar27 = 0;
      lVar26 = param_1[0x1ef5] + uVar21 * 0x30;
      do {
        if (*(ulonglong *)(lVar26 + uVar27 * 8) != local_870[uVar27]) goto LAB_18014e514;
        uVar34 = (int)uVar27 + 1;
        uVar27 = (ulonglong)uVar34;
      } while (uVar34 < 5);
      plVar13 = (longlong *)(lVar26 + 0x28);
      if (plVar13 == (longlong *)0x0) goto LAB_18014e514;
      puVar11 = (uint *)*plVar13;
    }
LAB_18014e884:
    plVar13 = (longlong *)FUN_180162b60(puVar11,local_9a0);
    puVar11 = local_980;
    if (plVar13 != (longlong *)0x0) {
      lStack_918 = plVar13[1];
      local_920 = *plVar13;
      lStack_908 = plVar13[3];
      lStack_910 = plVar13[2];
      lStack_8f8 = plVar13[5];
      local_900 = plVar13[4];
      lStack_8e8 = plVar13[7];
      local_8f0 = plVar13[6];
      lStack_8d8 = plVar13[9];
      local_8e0 = plVar13[8];
      local_8c8 = plVar13[0xb];
      lStack_8d0 = plVar13[10];
    }
  }
LAB_18014e8bc:
  plVar7 = local_9c0;
  if (local_920 == 0) {
    local_920 = *(longlong *)(param_1[0x1edf] + local_988 * 8 + 0x98);
    lVar26 = (ulonglong)local_a00 * 0x28;
    lStack_910 = *(longlong *)(lVar26 + 0x180224368);
    lStack_918 = *(longlong *)(lVar26 + 0x180224360);
    local_900 = *(longlong *)(lVar26 + 0x180224378);
    lStack_908 = *(longlong *)(lVar26 + 0x180224370);
    lStack_8f8 = *(longlong *)(lVar26 + 0x180224380);
    puVar11 = local_9a8;
  }
  local_a20 = (uint *)local_920;
  if ((((*puVar11 >> 2 & 1) != 0) && ((local_a00 & 0xfffffff7) == 0)) &&
     (*(char *)((longlong)local_9c0 + 0x693) != '\0')) {
    local_9e8 = *(float *)(local_9b8 + 0x6bd);
    fStack_9e4 = *(float *)((longlong)local_9b8 + 0x35e4);
    fVar35 = *(float *)((longlong)local_9b8 + 0x35d4);
    fVar36 = *(float *)((longlong)local_9b8 + 0x35c4);
    fVar41 = *(float *)(local_9b8 + 0x6bb);
    local_9e0 = *(float *)((longlong)local_9b8 + 0x35ec);
    fVar39 = *(float *)((longlong)local_9b8 + 0x35a4);
    fVar37 = *(float *)(local_9b8 + 0x6b5);
    fVar42 = *(float *)((longlong)local_9b8 + 0x35b4);
    local_9dc = *(float *)(local_9b8 + 0x6be);
    fVar38 = *(float *)(local_9b8 + 0x6b7);
    fVar44 = *(float *)(local_9b8 + 0x6b9);
    local_8b8 = local_9e8 * fVar42 + fStack_9e4 * fVar39 + local_9e0 * fVar36 + local_9dc * fVar35;
    fStack_9d4 = *(float *)((longlong)local_9b8 + 0x35f4);
    local_9d8 = *(float *)(local_9b8 + 0x6bf);
    local_9d0 = *(float *)((longlong)local_9b8 + 0x35fc);
    fVar47 = *(float *)(local_9b8 + 0x6c0);
    local_980 = (uint *)CONCAT44(local_980._4_4_,fVar47);
    local_8a8 = local_9d8 * fVar42 + fStack_9d4 * fVar39 + local_9d0 * fVar36 + fVar47 * fVar35;
    fVar45 = *(float *)((longlong)local_9b8 + 0x3604);
    local_988 = CONCAT44(local_988._4_4_,fVar45);
    local_9cc = *(float *)(local_9b8 + 0x6c1);
    fVar48 = *(float *)((longlong)local_9b8 + 0x360c);
    local_9a8 = (uint *)CONCAT44(local_9a8._4_4_,fVar48);
    fVar49 = *(float *)(local_9b8 + 0x6c2);
    local_a18 = CONCAT44(local_a18._4_4_,fVar49);
    local_898 = local_9cc * fVar42 + fVar45 * fVar39 + fVar48 * fVar36 + fVar49 * fVar35;
    fVar46 = *(float *)((longlong)local_9b8 + 0x3614);
    fVar50 = *(float *)(local_9b8 + 0x6c3);
    local_9a0 = CONCAT44(local_9a0._4_4_,fVar50);
    local_a2c = *(float *)((longlong)local_9b8 + 0x361c);
    local_998 = (longlong *)CONCAT44(local_998._4_4_,fVar46);
    fVar51 = *(float *)(local_9b8 + 0x6c4);
    local_a28 = CONCAT44((int)(local_a28 >> 0x20),fVar51);
    local_888 = fVar50 * fVar42 + fVar46 * fVar39 + local_a2c * fVar36 + fVar51 * fVar35;
    fVar35 = *(float *)(local_9b8 + 0x6ba);
    local_8b4 = local_9e8 * fVar38 + fStack_9e4 * fVar37 + local_9e0 * fVar44 + local_9dc * fVar41;
    local_8a4 = local_9d8 * fVar38 + fStack_9d4 * fVar37 + local_9d0 * fVar44 + fVar47 * fVar41;
    fVar40 = *(float *)((longlong)local_9b8 + 0x35cc);
    local_894 = local_9cc * fVar38 + fVar45 * fVar37 + fVar48 * fVar44 + fVar49 * fVar41;
    fVar42 = *(float *)((longlong)local_9b8 + 0x35bc);
    fVar39 = *(float *)((longlong)local_9b8 + 0x35ac);
    fVar43 = *(float *)(local_9b8 + 0x6b8);
    local_a08 = CONCAT44(local_a08._4_4_,fVar43);
    local_884 = fVar50 * fVar38 + fVar46 * fVar37 + local_a2c * fVar44 + fVar51 * fVar41;
    fVar38 = *(float *)(local_9b8 + 0x6b6);
    local_8b0 = local_9e8 * fVar42 + fStack_9e4 * fVar39 + local_9e0 * fVar40;
    fVar37 = *(float *)((longlong)local_9b8 + 0x35dc);
    local_a10 = (uint *)CONCAT44(local_a10._4_4_,local_8b0);
    fVar36 = *(float *)(local_9b8 + 0x6bc);
    local_8b0 = local_8b0 + local_9dc * fVar37;
    local_8a0 = local_9d8 * fVar42 + fStack_9d4 * fVar39 + local_9d0 * fVar40 + fVar47 * fVar37;
    local_890 = local_9cc * fVar42 + fVar45 * fVar39 + fVar48 * fVar40 + fVar49 * fVar37;
    local_880 = fVar50 * fVar42 + fVar46 * fVar39 + local_a2c * fVar40 + fVar51 * fVar37;
    local_8ac = local_9e8 * fVar43 + fStack_9e4 * fVar38 + local_9e0 * fVar35 + local_9dc * fVar36;
    local_89c = local_9d8 * fVar43 + fStack_9d4 * fVar38 + local_9d0 * fVar35 + fVar47 * fVar36;
    local_88c = local_9cc * fVar43 + fVar45 * fVar38 + fVar48 * fVar35 + fVar49 * fVar36;
    local_87c = fVar50 * fVar43 + fVar46 * fVar38 + local_a2c * fVar35 + fVar51 * fVar36;
    plVar13 = (longlong *)FUN_18012cd20(&local_8b8,param_1 + 0xd74,0);
    *(undefined1 *)((longlong)plVar7 + 0x693) = 0;
    *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
  }
  bVar8 = (local_a00 - 5 & 0xfffffff7) == 0;
  if (bVar8) {
    local_a08 = 0x128;
  }
  else {
    local_a08 = 0x120;
  }
  uVar20 = 0;
  cVar33 = *(char *)((longlong)local_9f0 + 0x66c);
  *(bool *)((longlong)local_9f0 + 0x66c) = bVar8;
  uVar34 = *(uint *)((longlong)param_1 + 0xf784);
  *(byte *)(local_9c0 + 0xd1) = bVar8 != (bool)cVar33 | *(byte *)(local_9c0 + 0xd1);
  uStack_978 = (undefined1)local_970;
  uVar15 = 0x8000000000000000;
  if (local_9fc != 0xff) {
    uVar15 = 0;
  }
  uVar15 = uVar15 | *param_3;
  uVar30 = 0;
  if (uVar34 != 0) {
    uVar24 = uVar34;
    do {
      uVar32 = uVar24 + uVar30 >> 1;
      uVar20 = (ulonglong)uVar32;
      uVar25 = *(ulonglong *)(param_1[0x1eef] + uVar20 * 0x20);
      if (uVar25 <= uVar15) {
        if (uVar15 <= uVar25) break;
        uVar30 = uVar32 + 1;
        uVar20 = (ulonglong)uVar30;
        uVar32 = uVar24;
      }
      uVar24 = uVar32;
    } while (uVar24 != uVar30);
  }
  uVar25 = uVar20 * 0x20;
  uVar30 = (uint)uVar20;
  local_980 = param_3;
  if ((uVar30 == uVar34) || (*(ulonglong *)(param_1[0x1eef] + uVar25) != uVar15)) {
    if (uVar34 == *(uint *)(param_1 + 0x1ef0)) {
      uVar34 = *(uint *)(param_1 + 0x1ef0) << 1;
      local_a28 = CONCAT44(0,uVar34);
      local_a18 = CONCAT44(local_a18._4_4_,uVar34);
      lVar26 = local_a28 << 5;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = local_a28;
      if (SUB168(auVar54 * ZEXT816(0x20),8) != 0) {
        lVar26 = -1;
      }
      local_a10 = (uint *)FUN_18021c090(lVar26);
      plVar13 = (longlong *)0x0;
      if (local_a10 != (uint *)0x0) {
        puVar11 = local_a10;
        uVar27 = local_a28;
        if (3 < (uint)local_a18) {
          do {
            uVar27 = uVar27 - 4;
            puVar11[2] = 0;
            puVar11[3] = 0;
            puVar11[4] = 0;
            *(undefined1 *)(puVar11 + 5) = 0;
            puVar11[10] = 0;
            puVar11[0xb] = 0;
            puVar11[0xc] = 0;
            *(undefined1 *)(puVar11 + 0xd) = 0;
            puVar11[0x12] = 0;
            puVar11[0x13] = 0;
            puVar11[0x14] = 0;
            *(undefined1 *)(puVar11 + 0x15) = 0;
            puVar11[0x1a] = 0;
            puVar11[0x1b] = 0;
            puVar11[0x1c] = 0;
            *(undefined1 *)(puVar11 + 0x1d) = 0;
            puVar11 = puVar11 + 0x20;
          } while (3 < uVar27);
        }
        for (; uVar27 != 0; uVar27 = uVar27 - 1) {
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[4] = 0;
          *(undefined1 *)(puVar11 + 5) = 0;
          puVar11 = puVar11 + 8;
        }
        uVar27 = 0;
        if ((int)param_1[0x1ef0] != 0) {
          do {
            uVar34 = (int)uVar27 + 1;
            puVar12 = (undefined8 *)(param_1[0x1eef] + uVar27 * 0x20);
            puVar11 = local_a10 + uVar27 * 8;
            uVar14 = *puVar12;
            uVar53 = puVar12[3];
            uVar52 = puVar12[2];
            *(undefined8 *)(puVar11 + 2) = puVar12[1];
            *(undefined8 *)puVar11 = uVar14;
            *(undefined8 *)(puVar11 + 6) = uVar53;
            *(undefined8 *)(puVar11 + 4) = uVar52;
            uVar27 = (ulonglong)uVar34;
            local_a28 = uVar25;
          } while (uVar34 < *(uint *)(param_1 + 0x1ef0));
        }
        plVar13 = (longlong *)FUN_18021c0c0(param_1[0x1eef]);
        param_1[0x1eef] = (longlong)local_a10;
        *(int *)(param_1 + 0x1ef0) = (int)param_1[0x1ef0] << 1;
      }
    }
    uVar34 = *(uint *)((longlong)param_1 + 0xf784);
    uVar27 = (ulonglong)uVar34;
    if (uVar30 < uVar34) {
      if (3 < uVar34 - uVar30) {
        do {
          iVar19 = (int)uVar27;
          puVar12 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar19 - 1) * 0x20);
          puVar28 = (undefined8 *)(param_1[0x1eef] + uVar27 * 0x20);
          uVar14 = *puVar12;
          uVar53 = puVar12[3];
          uVar52 = puVar12[2];
          puVar28[1] = puVar12[1];
          *puVar28 = uVar14;
          puVar28[3] = uVar53;
          puVar28[2] = uVar52;
          puVar12 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar19 - 2) * 0x20);
          puVar28 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar19 - 1) * 0x20);
          uVar14 = *puVar12;
          uVar53 = puVar12[3];
          uVar52 = puVar12[2];
          puVar28[1] = puVar12[1];
          *puVar28 = uVar14;
          puVar28[3] = uVar53;
          puVar28[2] = uVar52;
          uVar34 = iVar19 - 4;
          uVar27 = (ulonglong)uVar34;
          puVar12 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar19 - 3) * 0x20);
          puVar28 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar19 - 2) * 0x20);
          uVar14 = *puVar12;
          uVar53 = puVar12[3];
          uVar52 = puVar12[2];
          puVar28[1] = puVar12[1];
          *puVar28 = uVar14;
          puVar28[3] = uVar53;
          puVar28[2] = uVar52;
          puVar12 = (undefined8 *)(param_1[0x1eef] + uVar27 * 0x20);
          puVar28 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar19 - 3) * 0x20);
          uVar14 = *puVar12;
          uVar53 = puVar12[3];
          uVar52 = puVar12[2];
          puVar28[1] = puVar12[1];
          *puVar28 = uVar14;
          puVar28[3] = uVar53;
          puVar28[2] = uVar52;
        } while (uVar30 + 3 < uVar34);
        if (uVar34 <= uVar30) goto LAB_18014efe4;
      }
      do {
        uVar34 = (int)uVar27 - 1;
        puVar12 = (undefined8 *)(param_1[0x1eef] + uVar27 * 0x20);
        puVar28 = (undefined8 *)(param_1[0x1eef] + (ulonglong)uVar34 * 0x20);
        uVar14 = *puVar28;
        uVar53 = puVar28[3];
        uVar52 = puVar28[2];
        puVar12[1] = puVar28[1];
        *puVar12 = uVar14;
        puVar12[3] = uVar53;
        puVar12[2] = uVar52;
        uVar27 = (ulonglong)uVar34;
      } while (uVar30 < uVar34);
      uVar25 = uVar20 << 5;
    }
LAB_18014efe4:
    *(ulonglong *)(param_1[0x1eef] + uVar25) = uVar15;
    lVar26 = param_1[0x1eef];
    *(ulonglong *)(uVar25 + lVar26 + 0x10) = CONCAT71(uStack_977,uStack_978);
    *(uint **)(uVar25 + lVar26 + 8) = local_980;
    uVar10 = FUN_18016c968(plVar13,param_3,auStack_840,local_970);
    uVar14 = FUN_1801fcfc8(param_1[0x1ef1] + 0x1a00,auStack_840,uVar10);
    *(undefined8 *)(uVar25 + param_1[0x1eef] + 0x18) = uVar14;
    *(int *)((longlong)param_1 + 0xf784) = *(int *)((longlong)param_1 + 0xf784) + 1;
  }
  lVar26 = local_8f0;
  local_a10 = *(uint **)(uVar25 + param_1[0x1eef] + 0x18);
  if ((local_9f8 == 1) &&
     (((*(char *)((longlong)local_9f0 + 0x666) != '\0' && (param_3[1] != 0)) ||
      (*(char *)((longlong)local_9f0 + 0x667) != '\0')))) {
    cVar33 = '\x01';
    lVar26 = *(longlong *)(local_a08 + param_1[0x1edf]);
    local_8f0 = lVar26;
LAB_18014f0a0:
    if (local_a00 == 6) {
      local_8f0 = *(longlong *)(param_1[0x1edf] + 0x130);
      local_8c8 = DAT_1802242b0;
      lStack_8e8 = _DAT_180224290;
      local_8e0 = lRam0000000180224298;
      lStack_8d8 = _DAT_1802242a0;
      lStack_8d0 = lRam00000001802242a8;
LAB_18014f140:
      local_a20 = (uint *)local_920;
      lVar26 = local_8f0;
    }
    else {
      if (local_a00 == 7) {
        local_8f0 = *(longlong *)(param_1[0x1edf] + 0x138);
        local_8c8 = DAT_1802242d8;
        lStack_8e8 = _DAT_1802242b8;
        local_8e0 = lRam00000001802242c0;
        lStack_8d8 = _DAT_1802242c8;
        lStack_8d0 = lRam00000001802242d0;
        goto LAB_18014f140;
      }
      if (local_a00 == 0xe) {
        local_8f0 = *(longlong *)(param_1[0x1edf] + 0x140);
        local_8c8 = DAT_180224300;
        lStack_8e8 = _DAT_1802242e0;
        local_8e0 = lRam00000001802242e8;
        lStack_8d8 = _DAT_1802242f0;
        lStack_8d0 = lRam00000001802242f8;
        goto LAB_18014f140;
      }
      if (local_a00 == 0xf) {
        local_8f0 = *(longlong *)(param_1[0x1edf] + 0x148);
        local_8c8 = DAT_180224328;
        lStack_8e8 = _DAT_180224308;
        local_8e0 = lRam0000000180224310;
        lStack_8d8 = _DAT_180224318;
        lStack_8d0 = lRam0000000180224320;
        goto LAB_18014f140;
      }
    }
    if (cVar33 != '\0') {
      uVar34 = (uint)*(byte *)((longlong)local_9f0 + 0x669);
      goto LAB_18014f170;
    }
  }
  else {
    cVar33 = '\0';
    if (local_8f0 == 0) {
      local_8f0 = 0;
      goto LAB_18014f0a0;
    }
  }
  uVar34 = *(uint *)((longlong)param_1 + 0x6f3c);
LAB_18014f170:
  local_a28 = CONCAT44(local_a28._4_4_,uVar34);
  uVar30 = (0x1000 - *(int *)((longlong)param_1 + 0x74)) - (int)param_1[0xe];
  bVar8 = uVar30 < (uint)local_968;
  uVar24 = (0x1000 - (int)param_1[0x12]) - *(int *)((longlong)param_1 + 0x94);
  bVar9 = *(char *)((longlong)local_9f0 + 0x661) == '\0';
  puVar3 = &DAT_180240548;
  if (bVar9) {
    puVar3 = &DAT_180240568;
  }
  puVar4 = &DAT_180240508;
  if (bVar9) {
    puVar4 = &DAT_180240528;
  }
  if ((((((*(char *)((longlong)local_9f0 + 0x662) != '\0') ||
         (*(uint *)(param_1 + 0xd28) != local_9c4 || local_9c8 != 0)) ||
        (*(int *)((longlong)param_1 + 0x102c) != local_9b0)) ||
       (((int)param_1[0x1fd] != local_990 || (param_1[0x1ff7] != local_8c0)))) ||
      (((param_1[0x1fe7] != local_928 ||
        (((uint *)param_1[0x1f1e] != local_a20 || (param_1[0x1f22] != lVar26)))) ||
       ((char)param_1[0xecd] != cVar33)))) ||
     (((((*(uint *)((longlong)param_1 + 0x6f3c) != (uVar34 & 0xff) ||
         (*(uint *)((longlong)param_1 + 0x763c) != param_3[1])) ||
        (*(int *)((longlong)param_1 + 0xf94c) != *(int *)(puVar4 + (longlong)local_9f8 * 4))) ||
       ((*(int *)((longlong)param_1 + 0xffc4) != *(int *)(puVar3 + (longlong)local_9f8 * 4) ||
        (((*(int *)((longlong)param_1 + 0x94) != 0) != (param_9 != 0) || uVar30 < (uint)local_968)
         || uVar24 < param_9)))) || ((uint *)param_1[0x1f28] != local_a10)))) {
    local_968 = local_928;
    iVar19 = local_990;
    if (local_928 != param_1[0x1ee3]) {
      iVar19 = 0;
    }
    FUN_18014fa00(param_1,bVar8,uVar24 < param_9,iVar19);
    if (local_968 == param_1[0x1ee3]) {
      local_9b0 = *(int *)((longlong)param_1 + 0x7c);
    }
    if (*(char *)((longlong)local_9f0 + 0x662) != '\0') {
      *(undefined1 *)((longlong)local_9c0 + 0x689) = 1;
      *(byte *)((longlong)local_9c0 + 0x684) = *(byte *)((longlong)local_9c0 + 0x684) | 1;
    }
    if (local_9c8 != 0) {
      *(uint *)((longlong)local_9b8 + 0x2ea4) = (uint)*(byte *)((longlong)param_3 + 0x4d);
      *(uint *)((longlong)param_1 + 0x6eb4) = (uint)*local_960;
      *(uint *)((longlong)param_1 + 0x6ec4) = (uint)*local_958;
      *(uint *)((longlong)param_1 + 0x6ed4) = (uint)*local_950;
      *(uint *)((longlong)param_1 + 0x6ee4) = (uint)*local_948;
      *(uint *)((longlong)param_1 + 0x6ef4) = (uint)*local_940;
      *(uint *)((longlong)param_1 + 0x6f04) = (uint)*local_938;
      *(uint *)((longlong)param_1 + 0x6f14) = (uint)*local_930;
      *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
    }
    if (*(uint *)(param_1 + 0xd28) != local_9c4) {
      *(uint *)(param_1 + 0xd28) = local_9c4;
      *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
    }
    if ((int)param_1[0x1fd] != local_990) {
      *(int *)(param_1 + 0x1fd) = local_990;
      *(undefined1 *)((longlong)param_1 + 0xf68f) = 1;
    }
    if (param_1[0x1fe7] != local_928) {
      param_1[0x1fe7] = local_928;
      *(undefined1 *)((longlong)param_1 + 0xf68f) = 1;
    }
    if (*(int *)((longlong)param_1 + 0x102c) != local_9b0) {
      *(int *)((longlong)param_1 + 0x102c) = local_9b0;
      *(undefined1 *)((longlong)param_1 + 0xf68f) = 1;
    }
    if (param_1[0x1ff7] != local_8c0) {
      param_1[0x1ff7] = local_8c0;
      *(undefined1 *)(local_9c0 + 0xd2) = 1;
    }
    if ((uint *)param_1[0x1f28] != local_a10) {
      param_1[0x1f28] = (longlong)local_a10;
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if (param_1[0x1f22] != lVar26) {
      param_1[0x1f22] = lVar26;
      if (lVar26 == 0) {
        param_1[0x2027] = 0;
        param_1[0x2026] = 0;
        param_1[0x2029] = 0;
        param_1[0x2028] = 0;
        param_1[0x202a] = 0;
      }
      else {
        param_1[0x2027] = local_8e0;
        param_1[0x2026] = lStack_8e8;
        param_1[0x2029] = lStack_8d0;
        param_1[0x2028] = lStack_8d8;
        param_1[0x202a] = local_8c8;
      }
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if ((uint *)param_1[0x1f1e] != local_a20) {
      param_1[0x1f1e] = (longlong)local_a20;
      param_1[0x2022] = lStack_910;
      param_1[0x2021] = lStack_918;
      param_1[0x2024] = local_900;
      param_1[0x2023] = lStack_908;
      param_1[0x2025] = lStack_8f8;
      lVar26 = param_1[0x1f1a];
      param_1[0x1f1a] = 0;
      *(byte *)((longlong)local_9c0 + 0x6c2) = lVar26 != 0 | *(byte *)((longlong)local_9c0 + 0x6c2);
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if ((*(uint *)((longlong)param_1 + 0x763c) != param_3[1]) ||
       (*(char *)((longlong)local_9f0 + 0x662) != '\0')) {
      *(uint *)((longlong)param_1 + 0x763c) = param_3[1];
      *(undefined1 *)((longlong)local_9c0 + 0x68e) = 1;
    }
    if (*(int *)((longlong)param_1 + 0xffc4) != *(int *)(puVar3 + (longlong)local_9f8 * 4)) {
      *(int *)((longlong)param_1 + 0xffc4) = *(int *)(puVar3 + (longlong)local_9f8 * 4);
      *(undefined1 *)(param_1 + 0x2031) = 1;
    }
    if (*(int *)((longlong)param_1 + 0xf94c) != *(int *)(puVar4 + (longlong)local_9f8 * 4)) {
      *(int *)((longlong)param_1 + 0xf94c) = *(int *)(puVar4 + (longlong)local_9f8 * 4);
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if ((char)param_1[0xecd] != cVar33) {
      *(char *)(param_1 + 0xecd) = cVar33;
      *(undefined1 *)((longlong)param_1 + 0xf68d) = 1;
    }
    if (*(uint *)((longlong)param_1 + 0x6f3c) != (uint)(byte)local_a28) {
      *(uint *)((longlong)param_1 + 0x6f3c) = (uint)(byte)local_a28;
      *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
    }
    bVar6 = *(byte *)((longlong)local_9f0 + 0x662);
    *(byte *)((longlong)local_9c0 + 0x68c) = *(byte *)((longlong)local_9c0 + 0x68c) | bVar6;
    *(byte *)((longlong)local_9c0 + 0x68b) = *(byte *)((longlong)local_9c0 + 0x68b) | bVar6;
    *(byte *)((longlong)param_1 + 0xf68d) = *(byte *)((longlong)param_1 + 0xf68d) | bVar6;
    *(byte *)(local_9c0 + 0xd1) = *(byte *)(local_9c0 + 0xd1) | bVar6;
    if (bVar6 != 0) {
      *(undefined1 *)((longlong)local_9f0 + 0x662) = 0;
      FUN_180164000(param_1);
    }
  }
  return;
}

