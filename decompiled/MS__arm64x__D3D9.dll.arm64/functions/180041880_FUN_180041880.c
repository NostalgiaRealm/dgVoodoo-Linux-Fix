/*
 * FUN_180041880 at 180041880
 * undefined FUN_180041880(void)
 * Address ranges: 180041880-180043263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041880(longlong *param_1,int param_2,uint *param_3,longlong param_4,longlong param_5,
                  int param_6,int param_7,uint param_8,uint param_9,byte param_10)

{
  uint *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 uVar4;
  byte bVar5;
  longlong *plVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined8 *puVar26;
  ulonglong *puVar27;
  ulonglong uVar28;
  longlong lVar29;
  uint uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  uint uVar33;
  char cVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  float fVar46;
  undefined8 uVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  float local_9fc;
  uint *local_9f8;
  uint local_9f0;
  undefined8 local_9e8;
  int local_9e0;
  int local_9dc;
  uint local_9d8;
  longlong *local_9d0;
  int local_9c8;
  int local_9c4;
  ulonglong local_9c0;
  ulonglong local_9b8;
  uint *local_9b0;
  ulonglong local_9a8;
  undefined4 local_99f;
  undefined2 local_99b;
  undefined1 local_999;
  byte *local_998;
  byte *local_990;
  byte *local_988;
  byte *local_980;
  byte *local_978;
  byte *local_970;
  byte *local_968;
  longlong local_960;
  uint local_958;
  uint local_954;
  uint *local_950;
  longlong local_940;
  longlong lStack_938;
  longlong lStack_930;
  longlong lStack_928;
  longlong local_920;
  longlong lStack_918;
  longlong local_910;
  longlong lStack_908;
  longlong local_900;
  longlong lStack_8f8;
  longlong lStack_8f0;
  longlong local_8e8;
  uint *local_8e0;
  longlong local_8d8;
  longlong *local_8d0;
  float local_8c8;
  float local_8c4;
  float local_8c0;
  float local_8bc;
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
  ulonglong local_880 [4];
  ulonglong local_860;
  undefined1 auStack_850 [2048];
  
  local_9e0 = param_2;
  local_960 = param_4;
  local_8d8 = param_5;
  local_9d0 = param_1 + 0x1e00;
  local_9c8 = param_7;
  local_9c4 = param_6;
  local_954 = param_8;
  if ((char)param_3[7] == -1) {
    uVar35 = 0;
  }
  else {
    uVar35 = (uint)*(byte *)((longlong)param_3 + 0x1d);
  }
  uVar33 = *(uint *)((longlong)param_1 + 0x764c);
  if (uVar33 < uVar35) {
    uVar35 = uVar33;
  }
  if (*(char *)((longlong)param_3 + 0x19) == '\0') {
    uVar15 = (ulonglong)*(byte *)((longlong)param_3 + 0x1a);
  }
  else {
    uVar15 = 0;
  }
  bVar7 = *(char *)((longlong)param_3 + 0x41) != -0x60;
  if (bVar7) {
    uVar22 = 2;
  }
  else {
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x42) << 0x14);
    uVar22 = 3;
  }
  uVar30 = (uint)!bVar7;
  if (*(char *)((longlong)param_3 + 0x49) == -0x5f) {
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x4a) << 0x18);
    uVar30 = uVar22;
  }
  if (*(char *)((longlong)param_3 + 0x31) == '0') {
    uVar30 = uVar30 | 4;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x32) << 0xc);
  }
  if (*(char *)((longlong)param_3 + 0x51) == 'P') {
    uVar30 = uVar30 | 8;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x52) << 0x1c);
  }
  if (*(char *)((longlong)param_3 + 0x59) == 'Q') {
    uVar14 = (ulonglong)*(byte *)((longlong)param_3 + 0x5a);
    uVar30 = uVar30 | 0x10;
  }
  else {
    uVar14 = 0;
  }
  if (*(char *)((longlong)param_3 + 0x61) == 'R') {
    uVar30 = uVar30 | 0x20;
    uVar14 = (ulonglong)((uint)uVar14 | (uint)*(byte *)((longlong)param_3 + 0x62) << 4);
  }
  if (*(char *)((longlong)param_3 + 0x69) == 'S') {
    uVar30 = uVar30 | 0x40;
    uVar14 = (ulonglong)((uint)uVar14 | (uint)*(byte *)((longlong)param_3 + 0x6a) << 8);
  }
  if (*(char *)((longlong)param_3 + 0x71) == 'T') {
    uVar30 = uVar30 | 0x80;
    uVar14 = (ulonglong)((uint)uVar14 | (uint)*(byte *)((longlong)param_3 + 0x72) << 0xc);
  }
  if (*(char *)((longlong)param_3 + 0x79) == 'U') {
    uVar30 = uVar30 | 0x100;
    uVar14 = (ulonglong)((uint)uVar14 | (uint)*(byte *)((longlong)param_3 + 0x7a) << 0x10);
  }
  if (*(char *)((longlong)param_3 + 0x81) == 'V') {
    uVar30 = uVar30 | 0x200;
    uVar14 = (ulonglong)((uint)uVar14 | (uint)*(byte *)((longlong)param_3 + 0x82) << 0x14);
  }
  if (*(char *)((longlong)param_3 + 0x89) == 'W') {
    uVar30 = uVar30 | 0x400;
    uVar14 = (ulonglong)((uint)uVar14 | (uint)*(byte *)((longlong)param_3 + 0x8a) << 0x18);
  }
  if (*(char *)((longlong)param_3 + 0x21) == '\x10') {
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x22) << 4);
    uVar30 = *(uint *)(&DAT_180223c40 + (ulonglong)uVar35 * 4) | uVar30;
  }
  if (*(char *)((longlong)param_3 + 0x91) == '\x01') {
    uVar30 = uVar30 | 0x10000;
    uVar14 = (ulonglong)((uint)uVar14 | (uint)*(byte *)((longlong)param_3 + 0x92) << 0x1c);
  }
  if (*(char *)((longlong)param_3 + 0x99) == '1') {
    uVar30 = uVar30 | 0x20000;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x9a) << 4);
  }
  if (*(char *)((longlong)param_3 + 0x29) == ' ') {
    uVar30 = uVar30 | (uint)((int)param_1[0xde4] != 0 && uVar33 != 0) << 0xf;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x2a) << 8);
  }
  if (*(char *)((longlong)param_3 + 0x39) == '@') {
    uVar30 = uVar30 | 0x80000;
    uVar15 = (ulonglong)((uint)uVar15 | (uint)*(byte *)((longlong)param_3 + 0x3a) << 0x10);
  }
  local_9d8 = uVar30 | (uint)(param_3[1] != 0) << 0x12;
  local_958 = (uint)(uVar33 == 0xff);
  if ((2 < param_2 - 4U) || (bVar7 = true, *(float *)(param_1 + 0x1d5) < 2.0)) {
    bVar7 = false;
  }
  if (((*(uint *)((longlong)param_1 + 0x696c) & 1) == 0) ||
     (*(char *)((longlong)param_1 + 0xeac) != '\0')) {
    uVar35 = *(uint *)(param_1 + 0xd2d);
  }
  else {
    uVar35 = (uint)*(float *)((longlong)param_1 + 0x6f64);
  }
  if (((((*(uint *)((longlong)param_1 + 0x6ea4) == (uint)*(byte *)((longlong)param_3 + 0x4d)) &&
        (*(uint *)((longlong)param_1 + 0x6eb4) == (uint)*(byte *)((longlong)param_3 + 0x55))) &&
       (*(uint *)((longlong)param_1 + 0x6ec4) == (uint)*(byte *)((longlong)param_3 + 0x5d))) &&
      ((*(uint *)((longlong)param_1 + 0x6ed4) == (uint)*(byte *)((longlong)param_3 + 0x65) &&
       (*(uint *)((longlong)param_1 + 0x6ee4) == (uint)*(byte *)((longlong)param_3 + 0x6d))))) &&
     ((*(uint *)((longlong)param_1 + 0x6ef4) == (uint)*(byte *)((longlong)param_3 + 0x75) &&
      (*(uint *)((longlong)param_1 + 0x6f04) == (uint)*(byte *)((longlong)param_3 + 0x7d))))) {
    local_970 = (byte *)((longlong)param_3 + 0x7d);
    local_978 = (byte *)((longlong)param_3 + 0x75);
    local_980 = (byte *)((longlong)param_3 + 0x6d);
    local_988 = (byte *)((longlong)param_3 + 0x65);
    local_990 = (byte *)((longlong)param_3 + 0x5d);
    local_998 = (byte *)((longlong)param_3 + 0x55);
    local_9dc = 0;
    if (*(uint *)((longlong)param_1 + 0x6f14) != (uint)*(byte *)((longlong)param_3 + 0x85))
    goto LAB_180041c0c;
    local_968 = (byte *)((longlong)param_3 + 0x85);
  }
  else {
LAB_180041c0c:
    local_9dc = 1;
    local_968 = (byte *)((longlong)param_3 + 0x85);
    local_970 = (byte *)((longlong)param_3 + 0x7d);
    local_978 = (byte *)((longlong)param_3 + 0x75);
    local_980 = (byte *)((longlong)param_3 + 0x6d);
    local_988 = (byte *)((longlong)param_3 + 0x65);
    local_990 = (byte *)((longlong)param_3 + 0x5d);
    local_998 = (byte *)((longlong)param_3 + 0x55);
  }
  lVar16 = 0x7654;
  if (param_3[1] == 0) {
    local_9f0 = 0;
    if (*(char *)((longlong)param_1 + 0x7664) != '\0') {
      local_9f0 = 8;
    }
  }
  else {
    if (((*(uint *)((longlong)param_1 + 0x7654) >> 2 & 1) == 0) || ((int)param_1[0xeca] == 0)) {
      local_9f0 = 2;
      uVar22 = 1;
    }
    else {
      local_9f0 = 4;
      uVar22 = 3;
    }
    if ((((param_1[0x1efc] == 0) && ((char)param_1[0x15] != '\0')) && ((char)param_1[0xecc] == '\0')
        ) && (uVar24 = (*(uint *)(param_1 + 0x1ee) & 0xaaaaaaaa) >> 1 |
                       (*(uint *)(param_1 + 0x1ee) & 0x55555555) << 1,
             uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2,
             uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4,
             uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8,
             (uint)LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10) < 5)) {
      local_9f0 = 5;
    }
    if (bVar7) {
      local_9f0 = 7;
      uVar22 = 6;
    }
    if ((char)param_1[2] == '\0') {
      bVar8 = param_10 == 0;
    }
    else {
      bVar8 = (char)param_3[0xb] == -1 || param_10 == 0;
    }
    if (bVar8) {
      local_9f0 = uVar22;
    }
    if (((uVar30 & 0xf800) == 0) && (*(char *)((longlong)param_1 + 0x7664) == '\0')) {
      local_9f0 = local_9f0 | (uint)(uVar33 == 0xff) << 3;
    }
    else {
      local_9f0 = local_9f0 | 8;
    }
  }
  local_9b0 = (uint *)((longlong)param_1 + 0x7654);
  param_1[0x1fc] = param_1[0x1fc] & 0xfff7ffffffffffff;
  plVar12 = param_1;
  if (*(char *)((longlong)param_1 + 0xf6c5) != '\0') {
    auVar63 = FUN_180056620(param_1);
    uVar14 = auVar63._8_8_;
    plVar12 = auVar63._0_8_;
  }
  lStack_938 = 0;
  local_940 = 0;
  lStack_928 = 0;
  lStack_930 = 0;
  lStack_918 = 0;
  local_920 = 0;
  lStack_908 = 0;
  local_910 = 0;
  lStack_8f8 = 0;
  local_900 = 0;
  local_8e8 = 0;
  lStack_8f0 = 0;
  if (local_9dc != 0) {
    *(uint *)((longlong)param_1 + 0xf7c) =
         (uint)*(byte *)((longlong)param_3 + 0x4d) |
         ((uint)*local_998 |
         ((uint)*local_990 |
         ((uint)*local_988 |
         ((uint)*local_980 |
         ((uint)*local_978 | ((uint)*local_970 | (uint)*local_968 << 3) << 3) << 3) << 3) << 3) << 3
         ) << 3;
  }
  local_9a8 = (ulonglong)local_9f0;
  puVar10 = local_9b0;
  if (*(longlong *)(param_1[0x1edf] + (ulonglong)local_9f0 * 8 + 0x98) == 0) {
    uVar22 = *(uint *)((longlong)param_1 + 0x696c);
    if (((uVar22 & 1) == 0) || (*(char *)((longlong)param_1 + 0xeac) != '\0')) {
      uVar19 = 0;
    }
    else {
      uVar19 = 0x800;
    }
    local_950 = (uint *)((longlong)param_1 + lVar16);
    uVar30 = *(uint *)(param_1 + 0xeca);
    if ((*(uint *)((longlong)param_1 + lVar16) & 4) == 0) {
      uVar30 = 0;
    }
    local_9b8 = (ulonglong)uVar30;
    if (bVar7) {
      bVar7 = (uVar22 & 2) != 0;
      uVar25 = 0x100;
      if (bVar7) {
        uVar25 = 0x300;
      }
      if (((uVar22 >> 2 & 1) != 0) && (uVar25 = 0x500, bVar7)) {
        uVar25 = 0x700;
      }
      local_9b8 = uVar30 | uVar25 | uVar19 | (ulonglong)uVar35 << 0xc;
    }
    if (param_1[0x1efc] == 0) {
      uVar25 = 0;
      uVar35 = (*(uint *)(param_1 + 0x1ee) & 0xaaaaaaaa) >> 1 |
               (*(uint *)(param_1 + 0x1ee) & 0x55555555) << 1;
      uVar35 = (uVar35 & 0xcccccccc) >> 2 | (uVar35 & 0x33333333) << 2;
      uVar35 = (uVar35 & 0xf0f0f0f0) >> 4 | (uVar35 & 0xf0f0f0f) << 4;
      uVar35 = (uVar35 & 0xff00ff00) >> 8 | (uVar35 & 0xff00ff) << 8;
      uVar19 = 0;
      uVar35 = (uint)LZCOUNT(uVar35 >> 0x10 | uVar35 << 0x10);
      if (uVar35 != 0) {
        do {
          if (((*(byte *)((longlong)param_1 + uVar19 + 0xf58) | 0x80) &
              *(byte *)((longlong)param_1 + uVar19 + 0xf68)) != 0 ||
              ((*(byte *)((longlong)param_1 + uVar19 + 0xf50) | 0x80) &
              *(byte *)((longlong)param_1 + uVar19 + 0xf60)) != 0) {
            uVar25 = (ulonglong)((uint)(byte)(&DAT_180224d20)[uVar19] | (uint)uVar25);
          }
          uVar22 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar22;
        } while (uVar22 < uVar35);
      }
    }
    else {
      uVar25 = (ulonglong)*(byte *)(*(longlong *)(param_1[0x1efc] + 8) + 0x126c);
    }
    uVar35 = *(uint *)((longlong)param_1 + 0xfbc) & 0x7fd00000 | (uint)(uVar33 == 0xff) << 0x15 |
             (uint)param_10 << 0x1f | local_9d8 & 0xfffff;
    *(uint *)((longlong)param_1 + 0xfbc) = uVar35;
    param_1[0x1f8] = uVar15 & 0xffffffff | uVar14 << 0x20;
    local_9f8 = (uint *)(param_1 + 0x1ef);
    if ((local_9d8 & 1) == 0) {
      uVar22 = *(uint *)((longlong)param_1 + 0xfb4);
    }
    else {
      uVar22 = 0xffffffff;
    }
    if ((local_9d8 & 2) == 0) {
      uVar30 = *(uint *)(param_1 + 0x1f7);
    }
    else {
      uVar30 = 0xffffffff;
    }
    local_9e8 = local_9e8 & 0xffffffff00000000;
    uVar35 = (int)uVar35 >> 0x1f;
    local_9fc = (float)uVar25;
    uVar24 = (&DAT_180246eb0)[uVar25];
    *(uint *)((longlong)param_1 + 0xf8c) = uVar24;
    *(uint *)((longlong)param_1 + 0xf94) = uVar24 | (int)local_9fc << 0x18;
    *(uint *)(param_1 + 499) = uVar24;
    uVar24 = ((uint)local_9fc & 0xaaaaaaaa) >> 1 | ((uint)local_9fc & 0x55555555) << 1;
    uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
    lVar16 = LZCOUNT((uVar24 >> 4 | (uVar24 & 0xf0f0f0f) << 4) << 0x18);
    uVar23 = (uint)lVar16;
    uVar24 = 0;
    if ((1 - (uVar23 >> 5) & 0xff) != 0) {
      local_9c0 = CONCAT44(local_9c0._4_4_,uVar22);
      *(byte *)((longlong)&local_9fc + (longlong)((int)uVar23 >> 3)) =
           *(byte *)((longlong)&local_9fc + (longlong)((int)uVar23 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
      uVar22 = *local_9f8;
      while( true ) {
        local_9e8 = CONCAT71(local_9e8._1_7_,
                             (byte)local_9e8 |
                             (byte)(1 << (ulonglong)
                                         (uVar22 >> (ulonglong)((int)lVar16 * 3 & 0x1f) & 7)));
        uVar24 = ((uint)local_9fc & 0xaaaaaaaa) >> 1 | ((uint)local_9fc & 0x55555555) << 1;
        uVar24 = (uVar24 & 0xcccccccc) >> 2 | (uVar24 & 0x33333333) << 2;
        uVar24 = (uVar24 & 0xf0f0f0f0) >> 4 | (uVar24 & 0xf0f0f0f) << 4;
        uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
        lVar16 = LZCOUNT(uVar24 >> 0x10 | uVar24 << 0x10);
        uVar24 = (uint)lVar16;
        if ((1 - (uVar24 >> 5) & 0xff) == 0) break;
        *(byte *)((longlong)&local_9fc + (longlong)((int)uVar24 >> 3)) =
             *(byte *)((longlong)&local_9fc + (longlong)((int)uVar24 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar24 & 7)) ^ 0xff);
      }
      uVar22 = (uint)local_9c0;
      uVar24 = (uint)local_9e8;
    }
    uVar23 = (&DAT_180246eb0)[uVar24];
    *(uint *)(param_1 + 0x1f6) = uVar35;
    *(uint *)(param_1 + 0x1f2) = uVar23;
    uVar24 = *(uint *)((longlong)param_1 + 0xfbc) & (uVar24 << 3 | 0xfffff807);
    *(uint *)((longlong)param_1 + 0xfbc) = uVar24;
    uVar22 = uVar35 & uVar30 & uVar22;
    uVar30 = *(uint *)(param_1 + 500) & uVar35;
    *(uint *)(param_1 + 0x1f5) = uVar30;
    *(uint *)((longlong)param_1 + 0xfac) = uVar22;
    local_9c0 = CONCAT44(*(uint *)((longlong)param_1 + 0xf7c) & uVar23,
                         *(uint *)((longlong)param_1 + 0xf8c) & *(uint *)(param_1 + 0x1f1) &
                         *local_9f8);
    uVar23 = *(uint *)(param_1 + 0x1ef6);
    uVar15 = CONCAT44(*(uint *)(param_1 + 499) & *(uint *)((longlong)param_1 + 0xf84),
                      *(uint *)((longlong)param_1 + 0xf94) & *(uint *)(param_1 + 0x1f0));
    local_880[0] = local_9c0;
    local_880[1] = uVar15;
    uVar14 = CONCAT44(*(uint *)((longlong)param_1 + 0xfa4) & uVar22,
                      *(uint *)((longlong)param_1 + 0xf9c) & uVar30);
    local_9e8 = param_1[0x1f8];
    uVar19 = ((ulonglong)uVar35 | 0xc0000000) & (ulonglong)*(uint *)(param_1 + 500) |
             (ulonglong)uVar24 << 0x20;
    local_880[2] = uVar14;
    local_880[3] = uVar19;
    uVar35 = 0;
    local_860 = local_9e8;
    if (uVar23 == 0) {
LAB_180042268:
      puVar10 = (uint *)FUN_1800ffaf8(0x2f8);
      if (puVar10 == (uint *)0x0) {
        plVar12 = (longlong *)0x0;
        puVar10 = local_950;
        goto LAB_180042608;
      }
      uVar35 = *(uint *)(param_1 + 0x1ef3);
      lVar16 = param_1[0x1ef2];
      uVar4 = *(undefined1 *)((longlong)local_9d0 + 0x79c);
      *(undefined ***)puVar10 = &PTR_D3DPERF_GetStatus_18022d820;
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[4] = 0;
      puVar10[6] = 0;
      puVar10[7] = 0;
      *(undefined ***)(puVar10 + 8) = &PTR_FUN_18022e0e8;
      uVar47 = *(undefined8 *)local_9f8;
      uVar45 = *(undefined8 *)(local_9f8 + 6);
      uVar13 = *(undefined8 *)(local_9f8 + 4);
      *(undefined8 *)(puVar10 + 0xe) = *(undefined8 *)(local_9f8 + 2);
      *(undefined8 *)(puVar10 + 0xc) = uVar47;
      *(undefined8 *)(puVar10 + 0x12) = uVar45;
      *(undefined8 *)(puVar10 + 0x10) = uVar13;
      uVar47 = *(undefined8 *)(local_9f8 + 8);
      uVar45 = *(undefined8 *)(local_9f8 + 0xe);
      uVar13 = *(undefined8 *)(local_9f8 + 0xc);
      *(undefined8 *)(puVar10 + 0x16) = *(undefined8 *)(local_9f8 + 10);
      *(undefined8 *)(puVar10 + 0x14) = uVar47;
      *(undefined8 *)(puVar10 + 0x1a) = uVar45;
      *(undefined8 *)(puVar10 + 0x18) = uVar13;
      uVar45 = *(undefined8 *)(local_9f8 + 0x12);
      uVar13 = *(undefined8 *)(local_9f8 + 0x10);
      puVar10[4] = uVar35;
      puVar1 = puVar10 + 0x20;
      *(undefined ***)puVar10 = &PTR_FUN_18022dd40;
      *(longlong *)(puVar10 + 2) = lVar16;
      puVar1[0] = 0;
      puVar1[1] = 0;
      *(undefined8 *)(puVar10 + 0x1e) = uVar45;
      *(undefined8 *)(puVar10 + 0x1c) = uVar13;
      plVar12 = param_1 + 0x1ef5;
      puVar10[0x22] = 0;
      puVar10[0x23] = 0;
      puVar10[0x24] = 0;
      puVar10[0x25] = 0;
      fVar36 = 0.0;
      *(undefined1 *)(puVar10 + 0xbc) = uVar4;
      *(uint **)(puVar10 + 6) = puVar1;
      fVar37 = *(float *)(param_1 + 0x1ef6);
      local_8d0 = plVar12;
      if (fVar37 == 0.0) {
        fVar38 = 0.0;
        local_9e8 = (ulonglong)local_9e8._4_4_ << 0x20;
      }
      else {
        lVar16 = *plVar12;
        fVar39 = fVar37;
        do {
          fVar38 = (float)((uint)((int)fVar39 + (int)fVar36) >> 1);
          lVar17 = (ulonglong)(uint)fVar38 * 0x30;
          uVar32 = *(ulonglong *)(lVar16 + lVar17);
          lVar29 = lVar16 + lVar17;
          uVar25 = local_9c0;
          uVar21 = uVar32;
          if ((((uVar32 == local_9c0) &&
               (uVar21 = *(ulonglong *)(lVar29 + 8), uVar25 = uVar15, uVar21 == uVar15)) &&
              (uVar21 = *(ulonglong *)(lVar29 + 0x10), uVar25 = uVar14, uVar21 == uVar14)) &&
             ((uVar21 = *(ulonglong *)(lVar29 + 0x18), uVar25 = uVar19, uVar21 == uVar19 &&
              (uVar21 = *(ulonglong *)(lVar29 + 0x20), uVar25 = local_9e8, uVar21 == local_9e8))))
          break;
          fVar40 = fVar38;
          if (uVar21 <= uVar25) {
            uVar25 = local_9c0;
            if ((((uVar32 == local_9c0) &&
                 (uVar32 = *(ulonglong *)(lVar16 + 8 + lVar17), uVar25 = uVar15, uVar32 == uVar15))
                && ((uVar32 = *(ulonglong *)(lVar29 + 0x10), uVar25 = uVar14, uVar32 == uVar14 &&
                    ((uVar32 = *(ulonglong *)(lVar29 + 0x18), uVar25 = uVar19, uVar32 == uVar19 &&
                     (uVar32 = *(ulonglong *)(lVar29 + 0x20), uVar25 = local_9e8,
                     uVar32 == local_9e8)))))) || (uVar25 <= uVar32)) break;
            fVar36 = (float)((int)fVar38 + 1);
            fVar38 = fVar36;
            fVar40 = fVar39;
          }
          fVar39 = fVar40;
        } while (fVar40 != fVar36);
        local_9f8 = puVar10;
        local_9e8 = CONCAT44(local_9e8._4_4_,fVar38);
        local_8e0 = puVar10;
        local_9fc = fVar37;
        if (fVar38 != fVar37) {
          local_9c0 = CONCAT44(local_9c0._4_4_,fVar38);
          uVar15 = 0;
          lVar16 = *plVar12 + (ulonglong)(uint)fVar38 * 0x30;
          do {
            if (*(ulonglong *)(lVar16 + uVar15 * 8) != local_880[uVar15]) goto LAB_1800424b0;
            uVar35 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar35;
          } while (uVar35 < 5);
          *(uint **)(lVar16 + 0x28) = puVar10;
          puVar10 = local_8e0;
          goto LAB_1800425d0;
        }
      }
      local_9c0 = CONCAT44(local_9c0._4_4_,(uint)local_9e8);
LAB_1800424b0:
      fVar36 = *(float *)((longlong)param_1 + 0xf7b4);
      local_9f8 = puVar10;
      local_8e0 = puVar10;
      if (fVar36 == fVar37) {
        local_9fc = 2.24208e-44;
        if (fVar36 != 0.0) {
          local_9fc = (float)((int)fVar36 << 1);
        }
        lVar16 = thunk_FUN_1800ffaf8((ulonglong)(uint)local_9fc * 0x30);
        if (lVar16 != 0) {
          uVar15 = 0;
          if ((int)param_1[0x1ef6] != 0) {
            do {
              puVar11 = (undefined8 *)(*plVar12 + uVar15 * 0x30);
              puVar26 = (undefined8 *)(lVar16 + uVar15 * 0x30);
              uVar35 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar35;
              uVar47 = *puVar11;
              uVar45 = puVar11[3];
              uVar13 = puVar11[2];
              puVar26[1] = puVar11[1];
              *puVar26 = uVar47;
              puVar26[3] = uVar45;
              puVar26[2] = uVar13;
              uVar13 = puVar11[4];
              puVar26[5] = puVar11[5];
              puVar26[4] = uVar13;
            } while (uVar35 < *(uint *)(param_1 + 0x1ef6));
          }
          thunk_FUN_1800ffb38(param_1[0x1ef4]);
          param_1[0x1ef4] = lVar16;
          *plVar12 = lVar16;
          *(float *)((longlong)param_1 + 0xf7b4) = local_9fc;
        }
      }
      fVar36 = *(float *)(param_1 + 0x1ef6);
      puVar10 = local_8e0;
      if (*(float *)((longlong)param_1 + 0xf7b4) != fVar36) {
        uVar35 = (uint)local_9c0;
        if ((uint)fVar38 < (uint)fVar36) {
          do {
            uVar15 = (ulonglong)(uint)fVar36;
            fVar36 = (float)((int)fVar36 - 1);
            puVar11 = (undefined8 *)(*plVar12 + uVar15 * 0x30);
            puVar26 = (undefined8 *)(*plVar12 + (ulonglong)(uint)fVar36 * 0x30);
            uVar47 = *puVar26;
            uVar45 = puVar26[3];
            uVar13 = puVar26[2];
            puVar11[1] = puVar26[1];
            *puVar11 = uVar47;
            puVar11[3] = uVar45;
            puVar11[2] = uVar13;
            uVar13 = puVar26[4];
            puVar11[5] = puVar26[5];
            puVar11[4] = uVar13;
          } while ((uint)fVar38 < (uint)fVar36);
          uVar35 = (uint)local_9e8;
        }
        *(int *)(param_1 + 0x1ef6) = (int)param_1[0x1ef6] + 1;
        puVar27 = (ulonglong *)(*local_8d0 + (ulonglong)uVar35 * 0x30);
        puVar27[1] = local_880[1];
        *puVar27 = local_880[0];
        puVar27[3] = local_880[3];
        puVar27[2] = local_880[2];
        puVar27[4] = local_860;
        *(uint **)(*local_8d0 + (ulonglong)uVar35 * 0x30 + 0x28) = local_9f8;
      }
    }
    else {
      lVar16 = param_1[0x1ef5];
      uVar25 = (ulonglong)uVar23;
      do {
        uVar22 = (int)uVar25 + uVar35 >> 1;
        uVar20 = (ulonglong)uVar22;
        lVar17 = uVar20 * 0x30;
        uVar31 = *(ulonglong *)(lVar16 + lVar17);
        lVar29 = lVar16 + lVar17;
        uVar21 = local_9c0;
        uVar32 = uVar31;
        if ((((uVar31 == local_9c0) &&
             (uVar32 = *(ulonglong *)(lVar29 + 8), uVar21 = uVar15, uVar32 == uVar15)) &&
            (uVar32 = *(ulonglong *)(lVar29 + 0x10), uVar21 = uVar14, uVar32 == uVar14)) &&
           ((uVar32 = *(ulonglong *)(lVar29 + 0x18), uVar21 = uVar19, uVar32 == uVar19 &&
            (uVar32 = *(ulonglong *)(lVar29 + 0x20), uVar21 = local_9e8, uVar32 == local_9e8))))
        break;
        uVar28 = uVar20;
        if (uVar32 <= uVar21) {
          uVar21 = local_9c0;
          if ((((uVar31 == local_9c0) &&
               (uVar31 = *(ulonglong *)(lVar16 + 8 + lVar17), uVar21 = uVar15, uVar31 == uVar15)) &&
              ((uVar31 = *(ulonglong *)(lVar29 + 0x10), uVar21 = uVar14, uVar31 == uVar14 &&
               ((uVar31 = *(ulonglong *)(lVar29 + 0x18), uVar21 = uVar19, uVar31 == uVar19 &&
                (uVar31 = *(ulonglong *)(lVar29 + 0x20), uVar21 = local_9e8, uVar31 == local_9e8))))
              )) || (uVar21 <= uVar31)) break;
          uVar35 = uVar22 + 1;
          uVar20 = (ulonglong)uVar35;
          uVar28 = uVar25;
        }
        uVar25 = uVar28;
      } while ((uint)uVar28 != uVar35);
      if ((uint)uVar20 == uVar23) goto LAB_180042268;
      uVar25 = 0;
      lVar16 = param_1[0x1ef5] + uVar20 * 0x30;
      do {
        if (*(ulonglong *)(lVar16 + uVar25 * 8) != local_880[uVar25]) goto LAB_180042268;
        uVar35 = (int)uVar25 + 1;
        uVar25 = (ulonglong)uVar35;
      } while (uVar35 < 5);
      puVar11 = (undefined8 *)(lVar16 + 0x28);
      if (puVar11 == (undefined8 *)0x0) goto LAB_180042268;
      puVar10 = (uint *)*puVar11;
    }
LAB_1800425d0:
    plVar12 = (longlong *)FUN_180055100(puVar10,local_9b8);
    puVar10 = local_950;
    if (plVar12 != (longlong *)0x0) {
      lStack_938 = plVar12[1];
      local_940 = *plVar12;
      lStack_928 = plVar12[3];
      lStack_930 = plVar12[2];
      lStack_918 = plVar12[5];
      local_920 = plVar12[4];
      lStack_908 = plVar12[7];
      local_910 = plVar12[6];
      lStack_8f8 = plVar12[9];
      local_900 = plVar12[8];
      local_8e8 = plVar12[0xb];
      lStack_8f0 = plVar12[10];
    }
  }
LAB_180042608:
  plVar6 = local_9d0;
  if (local_940 == 0) {
    local_940 = *(longlong *)(param_1[0x1edf] + local_9a8 * 8 + 0x98);
    lVar16 = (ulonglong)local_9f0 * 0x28;
    lStack_930 = *(longlong *)(lVar16 + 0x180229828);
    lStack_938 = *(longlong *)(lVar16 + 0x180229820);
    local_920 = *(longlong *)(lVar16 + 0x180229838);
    lStack_928 = *(longlong *)(lVar16 + 0x180229830);
    lStack_918 = *(longlong *)(lVar16 + 0x180229840);
    puVar10 = local_9b0;
  }
  local_9f8 = (uint *)local_940;
  if ((((*puVar10 >> 2 & 1) != 0) && ((local_9f0 & 0xfffffff7) == 0)) &&
     (*(char *)((longlong)local_9d0 + 0x693) != '\0')) {
    fVar61 = *(float *)((longlong)param_1 + 0x75a4);
    fVar58 = *(float *)((longlong)param_1 + 0x75b4);
    fVar36 = *(float *)(param_1 + 0xebd);
    fVar37 = *(float *)((longlong)param_1 + 0x75e4);
    fVar42 = *(float *)((longlong)param_1 + 0x75c4);
    fVar38 = *(float *)((longlong)param_1 + 0x75ec);
    fVar40 = *(float *)((longlong)param_1 + 0x75d4);
    fVar39 = *(float *)(param_1 + 0xebe);
    fVar56 = *(float *)(param_1 + 0xebf);
    fVar55 = *(float *)((longlong)param_1 + 0x75f4);
    fVar54 = *(float *)((longlong)param_1 + 0x75fc);
    local_9fc = *(float *)(param_1 + 0xec0);
    fVar53 = *(float *)(param_1 + 0xec1);
    fVar52 = *(float *)((longlong)param_1 + 0x7604);
    fVar51 = *(float *)((longlong)param_1 + 0x760c);
    fVar50 = *(float *)(param_1 + 0xec2);
    fVar59 = *(float *)(param_1 + 0xeb5);
    fVar57 = *(float *)(param_1 + 0xeb7);
    fVar43 = *(float *)(param_1 + 0xeb9);
    fVar41 = *(float *)(param_1 + 0xebb);
    local_8c8 = fVar36 * fVar58 + fVar37 * fVar61 + fVar38 * fVar42 + fVar39 * fVar40;
    local_8b8 = fVar56 * fVar58 + fVar55 * fVar61 + fVar54 * fVar42 + local_9fc * fVar40;
    fVar48 = *(float *)((longlong)param_1 + 0x7614);
    fVar49 = *(float *)(param_1 + 0xec3);
    local_8a8 = fVar53 * fVar58 + fVar52 * fVar61 + fVar51 * fVar42 + fVar50 * fVar40;
    fVar46 = *(float *)((longlong)param_1 + 0x761c);
    fVar44 = *(float *)(param_1 + 0xec4);
    local_898 = fVar49 * fVar58 + fVar48 * fVar61 + fVar46 * fVar42 + fVar44 * fVar40;
    local_8c4 = fVar36 * fVar57 + fVar37 * fVar59 + fVar38 * fVar43 + fVar39 * fVar41;
    local_8b4 = fVar56 * fVar57 + fVar55 * fVar59 + fVar54 * fVar43 + local_9fc * fVar41;
    local_8a4 = fVar53 * fVar57 + fVar52 * fVar59 + fVar51 * fVar43 + fVar50 * fVar41;
    fVar42 = *(float *)((longlong)param_1 + 0x75ac);
    fVar62 = *(float *)((longlong)param_1 + 0x75cc);
    fVar61 = *(float *)((longlong)param_1 + 0x75dc);
    fVar60 = *(float *)(param_1 + 0xeba);
    fVar58 = *(float *)(param_1 + 0xeb6);
    fVar40 = *(float *)(param_1 + 0xeb8);
    local_894 = fVar49 * fVar57 + fVar48 * fVar59 + fVar46 * fVar43 + fVar44 * fVar41;
    fVar41 = *(float *)((longlong)param_1 + 0x75bc);
    local_9e8 = CONCAT44(local_9e8._4_4_,fVar41);
    fVar43 = *(float *)(param_1 + 0xebc);
    local_8c0 = fVar36 * fVar41 + fVar37 * fVar42 + fVar38 * fVar62 + fVar39 * fVar61;
    local_8b0 = fVar56 * fVar41 + fVar55 * fVar42 + fVar54 * fVar62 + local_9fc * fVar61;
    local_8a0 = fVar53 * fVar41 + fVar52 * fVar42 + fVar51 * fVar62 + fVar50 * fVar61;
    local_890 = fVar49 * fVar41 + fVar48 * fVar42 + fVar46 * fVar62 + fVar44 * fVar61;
    local_8bc = fVar36 * fVar40 + fVar37 * fVar58 + fVar38 * fVar60 + fVar39 * fVar43;
    local_8ac = fVar56 * fVar40 + fVar55 * fVar58 + fVar54 * fVar60 + local_9fc * fVar43;
    local_89c = fVar53 * fVar40 + fVar52 * fVar58 + fVar51 * fVar60 + fVar50 * fVar43;
    local_88c = fVar49 * fVar40 + fVar48 * fVar58 + fVar46 * fVar60 + fVar44 * fVar43;
    plVar12 = (longlong *)FUN_180023670(&local_8c8,param_1 + 0xd74,0);
    *(undefined1 *)((longlong)plVar6 + 0x693) = 0;
    *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
  }
  bVar7 = (local_9f0 - 5 & 0xfffffff7) == 0;
  if (bVar7) {
    local_9b0 = (uint *)0x128;
  }
  else {
    local_9b0 = (uint *)0x120;
  }
  cVar34 = *(char *)((longlong)param_1 + 0x766c);
  *(bool *)((longlong)param_1 + 0x766c) = bVar7;
  uVar35 = *(uint *)((longlong)param_1 + 0xf784);
  *(byte *)(local_9d0 + 0xd1) = bVar7 != (bool)cVar34 | *(byte *)(local_9d0 + 0xd1);
  uVar15 = 0x8000000000000000;
  if (uVar33 != 0xff) {
    uVar15 = 0;
  }
  uVar14 = 0;
  uVar15 = uVar15 | *param_3;
  uVar33 = 0;
  if (uVar35 != 0) {
    uVar22 = uVar35;
    do {
      uVar30 = uVar22 + uVar33 >> 1;
      uVar14 = (ulonglong)uVar30;
      uVar19 = *(ulonglong *)(param_1[0x1eef] + uVar14 * 0x20);
      if (uVar19 <= uVar15) {
        if (uVar15 <= uVar19) break;
        uVar33 = uVar30 + 1;
        uVar14 = (ulonglong)uVar33;
        uVar30 = uVar22;
      }
      uVar22 = uVar30;
    } while (uVar22 != uVar33);
  }
  lVar16 = uVar14 * 0x20;
  uVar33 = (uint)uVar14;
  if ((uVar33 == uVar35) || (*(ulonglong *)(param_1[0x1eef] + lVar16) != uVar15)) {
    if (uVar35 == *(uint *)(param_1 + 0x1ef0)) {
      uVar35 = *(uint *)(param_1 + 0x1ef0) << 1;
      local_9a8 = CONCAT44(0,uVar35);
      local_9b8 = CONCAT44(local_9b8._4_4_,uVar35);
      auVar63._8_8_ = 0;
      auVar63._0_8_ = local_9a8;
      lVar29 = local_9a8 << 5;
      if (SUB168(auVar63 * ZEXT816(0x20),8) != 0) {
        lVar29 = -1;
      }
      lVar29 = thunk_FUN_1800ffaf8(lVar29);
      plVar12 = (longlong *)0x0;
      if (lVar29 != 0) {
        lVar17 = lVar29;
        uVar19 = local_9a8;
        if (3 < (uint)local_9b8) {
          do {
            uVar19 = uVar19 - 4;
            *(undefined8 *)(lVar17 + 8) = 0;
            *(undefined4 *)(lVar17 + 0x10) = 0;
            *(undefined1 *)(lVar17 + 0x14) = 0;
            *(undefined8 *)(lVar17 + 0x28) = 0;
            *(undefined4 *)(lVar17 + 0x30) = 0;
            *(undefined1 *)(lVar17 + 0x34) = 0;
            *(undefined8 *)(lVar17 + 0x48) = 0;
            *(undefined4 *)(lVar17 + 0x50) = 0;
            *(undefined1 *)(lVar17 + 0x54) = 0;
            *(undefined8 *)(lVar17 + 0x68) = 0;
            *(undefined4 *)(lVar17 + 0x70) = 0;
            *(undefined1 *)(lVar17 + 0x74) = 0;
            lVar17 = lVar17 + 0x80;
          } while (3 < uVar19);
        }
        for (; uVar19 != 0; uVar19 = uVar19 - 1) {
          *(undefined8 *)(lVar17 + 8) = 0;
          *(undefined4 *)(lVar17 + 0x10) = 0;
          *(undefined1 *)(lVar17 + 0x14) = 0;
          lVar17 = lVar17 + 0x20;
        }
        uVar19 = 0;
        if ((int)param_1[0x1ef0] != 0) {
          do {
            uVar35 = (int)uVar19 + 1;
            puVar11 = (undefined8 *)(param_1[0x1eef] + uVar19 * 0x20);
            puVar26 = (undefined8 *)(lVar29 + uVar19 * 0x20);
            uVar47 = *puVar11;
            uVar45 = puVar11[3];
            uVar13 = puVar11[2];
            puVar26[1] = puVar11[1];
            *puVar26 = uVar47;
            puVar26[3] = uVar45;
            puVar26[2] = uVar13;
            uVar19 = (ulonglong)uVar35;
          } while (uVar35 < *(uint *)(param_1 + 0x1ef0));
        }
        plVar12 = (longlong *)thunk_FUN_1800ffb38(param_1[0x1eef]);
        param_1[0x1eef] = lVar29;
        *(int *)(param_1 + 0x1ef0) = (int)param_1[0x1ef0] << 1;
      }
    }
    uVar35 = *(uint *)((longlong)param_1 + 0xf784);
    uVar19 = (ulonglong)uVar35;
    if (uVar33 < uVar35) {
      if (3 < uVar35 - uVar33) {
        do {
          iVar18 = (int)uVar19;
          puVar11 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar18 - 1) * 0x20);
          puVar26 = (undefined8 *)(param_1[0x1eef] + uVar19 * 0x20);
          uVar47 = *puVar11;
          uVar45 = puVar11[3];
          uVar13 = puVar11[2];
          puVar26[1] = puVar11[1];
          *puVar26 = uVar47;
          puVar26[3] = uVar45;
          puVar26[2] = uVar13;
          puVar11 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar18 - 2) * 0x20);
          puVar26 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar18 - 1) * 0x20);
          uVar47 = *puVar11;
          uVar45 = puVar11[3];
          uVar13 = puVar11[2];
          puVar26[1] = puVar11[1];
          *puVar26 = uVar47;
          puVar26[3] = uVar45;
          puVar26[2] = uVar13;
          uVar35 = iVar18 - 4;
          uVar19 = (ulonglong)uVar35;
          puVar11 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar18 - 3) * 0x20);
          puVar26 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar18 - 2) * 0x20);
          uVar47 = *puVar11;
          uVar45 = puVar11[3];
          uVar13 = puVar11[2];
          puVar26[1] = puVar11[1];
          *puVar26 = uVar47;
          puVar26[3] = uVar45;
          puVar26[2] = uVar13;
          puVar11 = (undefined8 *)(param_1[0x1eef] + uVar19 * 0x20);
          puVar26 = (undefined8 *)(param_1[0x1eef] + (ulonglong)(iVar18 - 3) * 0x20);
          uVar47 = *puVar11;
          uVar45 = puVar11[3];
          uVar13 = puVar11[2];
          puVar26[1] = puVar11[1];
          *puVar26 = uVar47;
          puVar26[3] = uVar45;
          puVar26[2] = uVar13;
        } while (uVar33 + 3 < uVar35);
        if (uVar35 <= uVar33) goto LAB_180042bd0;
      }
      do {
        uVar35 = (int)uVar19 - 1;
        puVar11 = (undefined8 *)(param_1[0x1eef] + uVar19 * 0x20);
        puVar26 = (undefined8 *)(param_1[0x1eef] + (ulonglong)uVar35 * 0x20);
        uVar47 = *puVar26;
        uVar45 = puVar26[3];
        uVar13 = puVar26[2];
        puVar11[1] = puVar26[1];
        *puVar11 = uVar47;
        puVar11[3] = uVar45;
        puVar11[2] = uVar13;
        uVar19 = (ulonglong)uVar35;
      } while (uVar33 < uVar35);
      lVar16 = uVar14 << 5;
    }
LAB_180042bd0:
    *(ulonglong *)(param_1[0x1eef] + lVar16) = uVar15;
    lVar29 = lVar16 + param_1[0x1eef];
    *(uint **)(lVar29 + 8) = param_3;
    *(undefined1 *)(lVar29 + 0x10) = (undefined1)local_958;
    *(undefined4 *)(lVar29 + 0x11) = local_99f;
    *(undefined2 *)(lVar29 + 0x15) = local_99b;
    *(undefined1 *)(lVar29 + 0x17) = local_999;
    uVar9 = FUN_18005e600(plVar12,param_3,auStack_850);
    uVar13 = FUN_1800e8d80(param_1[0x1ef1] + 0x1a00,auStack_850,uVar9);
    *(undefined8 *)(lVar16 + param_1[0x1eef] + 0x18) = uVar13;
    *(int *)((longlong)param_1 + 0xf784) = *(int *)((longlong)param_1 + 0xf784) + 1;
  }
  lVar29 = local_910;
  local_9b8 = *(longlong *)(lVar16 + param_1[0x1eef] + 0x18);
  if ((local_9e0 == 1) &&
     (((*(char *)((longlong)param_1 + 0x7666) != '\0' && (param_3[1] != 0)) ||
      (*(char *)((longlong)param_1 + 0x7667) != '\0')))) {
    cVar34 = '\x01';
    lVar29 = *(longlong *)((longlong)local_9b0 + param_1[0x1edf]);
    local_910 = lVar29;
LAB_180042c9c:
    if (local_9f0 == 6) {
      local_910 = *(longlong *)(param_1[0x1edf] + 0x130);
      local_8e8 = DAT_180229b40;
      lStack_8f8 = _DAT_180229b30;
      lStack_8f0 = lRam0000000180229b38;
      lStack_908 = _DAT_180229b20;
      local_900 = lRam0000000180229b28;
LAB_180042d40:
      local_9f8 = (uint *)local_940;
      lVar29 = local_910;
    }
    else {
      if (local_9f0 == 7) {
        local_910 = *(longlong *)(param_1[0x1edf] + 0x138);
        local_8e8 = DAT_180229b68;
        lStack_8f8 = _DAT_180229b58;
        lStack_8f0 = lRam0000000180229b60;
        lStack_908 = _DAT_180229b48;
        local_900 = lRam0000000180229b50;
        goto LAB_180042d40;
      }
      if (local_9f0 == 0xe) {
        local_910 = *(longlong *)(param_1[0x1edf] + 0x140);
        local_8e8 = DAT_180229b90;
        lStack_8f8 = _DAT_180229b80;
        lStack_8f0 = lRam0000000180229b88;
        lStack_908 = _DAT_180229b70;
        local_900 = lRam0000000180229b78;
        goto LAB_180042d40;
      }
      if (local_9f0 == 0xf) {
        local_910 = *(longlong *)(param_1[0x1edf] + 0x148);
        local_8e8 = DAT_180229bb8;
        lStack_8f8 = _DAT_180229ba8;
        lStack_8f0 = lRam0000000180229bb0;
        lStack_908 = _DAT_180229b98;
        local_900 = lRam0000000180229ba0;
        goto LAB_180042d40;
      }
    }
    if (cVar34 != '\0') {
      uVar35 = (uint)*(byte *)((longlong)param_1 + 0x7669);
      goto LAB_180042d6c;
    }
  }
  else {
    cVar34 = '\0';
    if (local_910 == 0) {
      local_910 = 0;
      goto LAB_180042c9c;
    }
  }
  uVar35 = *(uint *)((longlong)param_1 + 0x6f3c);
LAB_180042d6c:
  uVar33 = (0x1000 - *(int *)((longlong)param_1 + 0x74)) - (int)param_1[0xe];
  uVar22 = (0x1000 - (int)param_1[0x12]) - *(int *)((longlong)param_1 + 0x94);
  bVar7 = *(char *)((longlong)param_1 + 0x7661) == '\0';
  puVar2 = &DAT_180242e28;
  if (bVar7) {
    puVar2 = &DAT_180242de8;
  }
  puVar3 = &DAT_180242dc8;
  if (bVar7) {
    puVar3 = &DAT_180242e08;
  }
  if ((((((*(char *)((longlong)param_1 + 0x7662) != '\0') ||
         (*(uint *)(param_1 + 0xd28) != local_9d8 || local_9dc != 0)) ||
        (*(int *)((longlong)param_1 + 0x102c) != local_9c4)) ||
       (((int)param_1[0x1fd] != local_9c8 || (param_1[0x1ff7] != local_8d8)))) ||
      (((param_1[0x1fe7] != local_960 ||
        (((uint *)param_1[0x1f1e] != local_9f8 || (param_1[0x1f22] != lVar29)))) ||
       ((char)param_1[0xecd] != cVar34)))) ||
     (((((*(uint *)((longlong)param_1 + 0x6f3c) != (uVar35 & 0xff) ||
         (*(uint *)((longlong)param_1 + 0x763c) != param_3[1])) ||
        (*(int *)((longlong)param_1 + 0xf94c) != *(int *)(puVar3 + (longlong)local_9e0 * 4))) ||
       ((*(int *)((longlong)param_1 + 0xffc4) != *(int *)(puVar2 + (longlong)local_9e0 * 4) ||
        (((*(int *)((longlong)param_1 + 0x94) != 0) != (param_9 != 0) || uVar33 < local_954) ||
         uVar22 < param_9)))) || (param_1[0x1f28] != local_9b8)))) {
    local_9a8 = local_960;
    iVar18 = local_9c8;
    if (local_960 != param_1[0x1ee3]) {
      iVar18 = 0;
    }
    FUN_1800435d0(param_1,uVar33 < local_954,uVar22 < param_9,iVar18);
    if (local_9a8 == param_1[0x1ee3]) {
      local_9c4 = *(int *)((longlong)param_1 + 0x7c);
    }
    if (*(char *)((longlong)param_1 + 0x7662) != '\0') {
      *(undefined1 *)((longlong)local_9d0 + 0x689) = 1;
      *(byte *)((longlong)local_9d0 + 0x684) = *(byte *)((longlong)local_9d0 + 0x684) | 1;
    }
    if (local_9dc != 0) {
      *(uint *)((longlong)param_1 + 0x6ea4) = (uint)*(byte *)((longlong)param_3 + 0x4d);
      *(uint *)((longlong)param_1 + 0x6eb4) = (uint)*local_998;
      *(uint *)((longlong)param_1 + 0x6ec4) = (uint)*local_990;
      *(uint *)((longlong)param_1 + 0x6ed4) = (uint)*local_988;
      *(uint *)((longlong)param_1 + 0x6ee4) = (uint)*local_980;
      *(uint *)((longlong)param_1 + 0x6ef4) = (uint)*local_978;
      *(uint *)((longlong)param_1 + 0x6f04) = (uint)*local_970;
      *(uint *)((longlong)param_1 + 0x6f14) = (uint)*local_968;
      *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
    }
    if (*(uint *)(param_1 + 0xd28) != local_9d8) {
      *(uint *)(param_1 + 0xd28) = local_9d8;
      *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
    }
    if ((int)param_1[0x1fd] != local_9c8) {
      *(int *)(param_1 + 0x1fd) = local_9c8;
      *(undefined1 *)((longlong)param_1 + 0xf68f) = 1;
    }
    if (param_1[0x1fe7] != local_960) {
      param_1[0x1fe7] = local_960;
      *(undefined1 *)((longlong)param_1 + 0xf68f) = 1;
    }
    if (*(int *)((longlong)param_1 + 0x102c) != local_9c4) {
      *(int *)((longlong)param_1 + 0x102c) = local_9c4;
      *(undefined1 *)((longlong)param_1 + 0xf68f) = 1;
    }
    if (param_1[0x1ff7] != local_8d8) {
      param_1[0x1ff7] = local_8d8;
      *(undefined1 *)(local_9d0 + 0xd2) = 1;
    }
    if (param_1[0x1f28] != local_9b8) {
      param_1[0x1f28] = local_9b8;
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if (param_1[0x1f22] != lVar29) {
      param_1[0x1f22] = lVar29;
      if (lVar29 == 0) {
        param_1[0x2027] = 0;
        param_1[0x2026] = 0;
        param_1[0x2029] = 0;
        param_1[0x2028] = 0;
        param_1[0x202a] = 0;
      }
      else {
        param_1[0x2027] = local_900;
        param_1[0x2026] = lStack_908;
        param_1[0x2029] = lStack_8f0;
        param_1[0x2028] = lStack_8f8;
        param_1[0x202a] = local_8e8;
      }
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if ((uint *)param_1[0x1f1e] != local_9f8) {
      param_1[0x1f1e] = (longlong)local_9f8;
      param_1[0x2022] = lStack_930;
      param_1[0x2021] = lStack_938;
      param_1[0x2024] = local_920;
      param_1[0x2023] = lStack_928;
      param_1[0x2025] = lStack_918;
      lVar16 = param_1[0x1f1a];
      param_1[0x1f1a] = 0;
      *(byte *)((longlong)local_9d0 + 0x6c2) = lVar16 != 0 | *(byte *)((longlong)local_9d0 + 0x6c2);
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if ((*(uint *)((longlong)param_1 + 0x763c) != param_3[1]) ||
       (*(char *)((longlong)param_1 + 0x7662) != '\0')) {
      *(uint *)((longlong)param_1 + 0x763c) = param_3[1];
      *(undefined1 *)((longlong)local_9d0 + 0x68e) = 1;
    }
    if (*(int *)((longlong)param_1 + 0xffc4) != *(int *)(puVar2 + (longlong)local_9e0 * 4)) {
      *(int *)((longlong)param_1 + 0xffc4) = *(int *)(puVar2 + (longlong)local_9e0 * 4);
      *(undefined1 *)(param_1 + 0x2031) = 1;
    }
    if (*(int *)((longlong)param_1 + 0xf94c) != *(int *)(puVar3 + (longlong)local_9e0 * 4)) {
      *(int *)((longlong)param_1 + 0xf94c) = *(int *)(puVar3 + (longlong)local_9e0 * 4);
      *(undefined1 *)((longlong)param_1 + 0x10189) = 1;
    }
    if ((char)param_1[0xecd] != cVar34) {
      *(char *)(param_1 + 0xecd) = cVar34;
      *(undefined1 *)((longlong)param_1 + 0xf68d) = 1;
    }
    if (*(uint *)((longlong)param_1 + 0x6f3c) != (uVar35 & 0xff)) {
      *(uint *)((longlong)param_1 + 0x6f3c) = uVar35 & 0xff;
      *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
    }
    bVar5 = *(byte *)((longlong)param_1 + 0x7662);
    *(byte *)((longlong)local_9d0 + 0x68c) = *(byte *)((longlong)local_9d0 + 0x68c) | bVar5;
    *(byte *)((longlong)local_9d0 + 0x68b) = *(byte *)((longlong)local_9d0 + 0x68b) | bVar5;
    *(byte *)((longlong)param_1 + 0xf68d) = *(byte *)((longlong)param_1 + 0xf68d) | bVar5;
    *(byte *)(local_9d0 + 0xd1) = *(byte *)(local_9d0 + 0xd1) | bVar5;
    if (bVar5 != 0) {
      *(undefined1 *)((longlong)param_1 + 0x7662) = 0;
      FUN_180056530(param_1);
    }
  }
  return;
}

