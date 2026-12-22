/*
 * FUN_18002ecf0 at 18002ecf0
 * undefined FUN_18002ecf0(void)
 * Address ranges: 18002ecf0-180030987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ecf0(undefined8 param_1,undefined8 param_2,uint *param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  bool bVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  char cVar29;
  uint uVar30;
  undefined8 *puVar31;
  longlong lVar32;
  uint uVar33;
  uint uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  longlong lVar37;
  ulonglong uVar38;
  longlong extraout_x15;
  uint uVar39;
  uint uVar40;
  longlong *plVar41;
  uint uVar42;
  undefined8 *puVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  float fVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [12];
  
  auVar75 = FUN_1800013c0();
  lVar14 = auVar75._0_8_;
  lVar37 = extraout_x15 * -0x10;
  *(int *)(&stack0xffffffffffffffd0 + lVar37) = auVar75._8_4_;
  *(undefined8 *)(&stack0x00000070 + lVar37) = param_4;
  *(undefined8 *)(&stack0x00000078 + lVar37) = param_5;
  *(undefined4 *)(&stack0xfffffffffffffff0 + lVar37) = param_7;
  *(undefined4 *)(&stack0xfffffffffffffff4 + lVar37) = param_6;
  *(longlong *)(&stack0xffffffffffffffe0 + lVar37) = lVar14 + 0xf000;
  *(undefined4 *)(&stack0x00000030 + lVar37) = param_8;
  *(longlong *)(&stack0xffffffffffffffb0 + lVar37) = lVar14 + 0x7000;
  if ((char)param_3[7] == -1) {
    uVar40 = 0;
  }
  else {
    uVar40 = (uint)*(byte *)((longlong)param_3 + 0x1d);
  }
  uVar39 = *(uint *)(lVar14 + 0x764c);
  if (uVar39 < uVar40) {
    uVar40 = uVar39;
  }
  if (*(char *)((longlong)param_3 + 0x19) == '\0') {
    uVar19 = (ulonglong)*(byte *)((longlong)param_3 + 0x1a);
  }
  else {
    uVar19 = 0;
  }
  bVar11 = *(char *)((longlong)param_3 + 0x41) != -0x60;
  if (bVar11) {
    uVar42 = 2;
  }
  else {
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x42) << 0x14);
    uVar42 = 3;
  }
  uVar33 = (uint)!bVar11;
  if (*(char *)((longlong)param_3 + 0x49) == -0x5f) {
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x4a) << 0x18);
    uVar33 = uVar42;
  }
  if (*(char *)((longlong)param_3 + 0x31) == '0') {
    uVar33 = uVar33 | 4;
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x32) << 0xc);
  }
  if (*(char *)((longlong)param_3 + 0x51) == 'P') {
    uVar33 = uVar33 | 8;
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x52) << 0x1c);
  }
  if (*(char *)((longlong)param_3 + 0x59) == 'Q') {
    uVar17 = (ulonglong)*(byte *)((longlong)param_3 + 0x5a);
    uVar33 = uVar33 | 0x10;
  }
  else {
    uVar17 = 0;
  }
  if (*(char *)((longlong)param_3 + 0x61) == 'R') {
    uVar33 = uVar33 | 0x20;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x62) << 4);
  }
  if (*(char *)((longlong)param_3 + 0x69) == 'S') {
    uVar33 = uVar33 | 0x40;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x6a) << 8);
  }
  if (*(char *)((longlong)param_3 + 0x71) == 'T') {
    uVar33 = uVar33 | 0x80;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x72) << 0xc);
  }
  if (*(char *)((longlong)param_3 + 0x79) == 'U') {
    uVar33 = uVar33 | 0x100;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x7a) << 0x10);
  }
  if (*(char *)((longlong)param_3 + 0x81) == 'V') {
    uVar33 = uVar33 | 0x200;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x82) << 0x14);
  }
  if (*(char *)((longlong)param_3 + 0x89) == 'W') {
    uVar33 = uVar33 | 0x400;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x8a) << 0x18);
  }
  if (*(char *)((longlong)param_3 + 0x21) == '\x10') {
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x22) << 4);
    uVar33 = *(uint *)(&DAT_180223c40 + (ulonglong)uVar40 * 4) | uVar33;
  }
  if (*(char *)((longlong)param_3 + 0x91) == '\x01') {
    uVar33 = uVar33 | 0x10000;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x92) << 0x1c);
  }
  auVar74._8_8_ = uVar17;
  auVar74._0_8_ = lVar14;
  if (*(char *)((longlong)param_3 + 0x99) == '1') {
    uVar33 = uVar33 | 0x20000;
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x9a) << 4);
  }
  if (*(char *)((longlong)param_3 + 0x29) == ' ') {
    uVar33 = uVar33 | (uint)(*(int *)(lVar14 + 0x6f20) != 0 && uVar39 != 0) << 0xf;
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x2a) << 8);
  }
  if (*(char *)((longlong)param_3 + 0x39) == '@') {
    uVar33 = uVar33 | 0x80000;
    uVar19 = (ulonglong)((uint)uVar19 | (uint)*(byte *)((longlong)param_3 + 0x3a) << 0x10);
  }
  uVar40 = param_3[1];
  *(uint *)(&stack0xffffffffffffffcc + lVar37) = uVar33 | (uint)(uVar40 != 0) << 0x12;
  *(uint *)(&stack0xfffffffffffffff8 + lVar37) = (uint)(uVar39 == 0xff);
  if (((*(int *)(lVar14 + 0xf7e0) < 0xb000) ||
      (2 < *(int *)(&stack0xffffffffffffffd0 + lVar37) - 4U)) ||
     (bVar11 = true, *(float *)(lVar14 + 0xea8) < 2.0)) {
    bVar11 = false;
  }
  if (((*(uint *)(lVar14 + 0x696c) & 1) == 0) || (*(char *)(lVar14 + 0xeac) != '\0')) {
    uVar42 = *(uint *)(lVar14 + 0x6968);
  }
  else {
    uVar42 = (uint)*(float *)(lVar14 + 0x6f64);
  }
  if (((*(uint *)(lVar14 + 0x6ea4) == (uint)*(byte *)((longlong)param_3 + 0x4d)) &&
      (*(uint *)(lVar14 + 0x6eb4) == (uint)*(byte *)((longlong)param_3 + 0x55))) &&
     ((*(uint *)(lVar14 + 0x6ec4) == (uint)*(byte *)((longlong)param_3 + 0x5d) &&
      ((((*(uint *)(lVar14 + 0x6ed4) == (uint)*(byte *)((longlong)param_3 + 0x65) &&
         (*(uint *)(lVar14 + 0x6ee4) == (uint)*(byte *)((longlong)param_3 + 0x6d))) &&
        (*(uint *)(lVar14 + 0x6ef4) == (uint)*(byte *)((longlong)param_3 + 0x75))) &&
       (*(uint *)(lVar14 + 0x6f04) == (uint)*(byte *)((longlong)param_3 + 0x7d))))))) {
    bVar7 = *(byte *)((longlong)param_3 + 0x85);
    *(longlong *)(&stack0x00000060 + lVar37) = (longlong)param_3 + 0x7d;
    *(longlong *)(&stack0x00000058 + lVar37) = (longlong)param_3 + 0x75;
    *(longlong *)(&stack0x00000050 + lVar37) = (longlong)param_3 + 0x6d;
    *(longlong *)(&stack0x00000048 + lVar37) = (longlong)param_3 + 0x65;
    *(longlong *)(&stack0x00000040 + lVar37) = (longlong)param_3 + 0x5d;
    *(longlong *)(&stack0x00000038 + lVar37) = (longlong)param_3 + 0x55;
    uVar33 = *(uint *)(lVar14 + 0x6f14);
    *(undefined4 *)(&stack0xffffffffffffffc8 + lVar37) = 0;
    if (uVar33 != bVar7) goto LAB_18002f090;
    *(longlong *)(&stack0x00000068 + lVar37) = (longlong)param_3 + 0x85;
  }
  else {
LAB_18002f090:
    *(undefined4 *)(&stack0xffffffffffffffc8 + lVar37) = 1;
    *(longlong *)(&stack0x00000068 + lVar37) = (longlong)param_3 + 0x85;
    *(longlong *)(&stack0x00000060 + lVar37) = (longlong)param_3 + 0x7d;
    *(longlong *)(&stack0x00000058 + lVar37) = (longlong)param_3 + 0x75;
    *(longlong *)(&stack0x00000050 + lVar37) = (longlong)param_3 + 0x6d;
    *(longlong *)(&stack0x00000048 + lVar37) = (longlong)param_3 + 0x65;
    *(longlong *)(&stack0x00000040 + lVar37) = (longlong)param_3 + 0x5d;
    *(longlong *)(&stack0x00000038 + lVar37) = (longlong)param_3 + 0x55;
  }
  lVar21 = 0xf7a8;
  if (uVar40 == 0) {
    uVar40 = 0;
    if (*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x664) != '\0') {
      uVar40 = 8;
    }
  }
  else {
    if (((*(uint *)(lVar14 + 0x7654) >> 2 & 1) == 0) || (*(int *)(lVar14 + 0x7650) == 0)) {
      uVar40 = 2;
      uVar33 = 1;
    }
    else {
      uVar40 = 4;
      uVar33 = 3;
    }
    if (((*(longlong *)(lVar14 + 0xf7a8) == 0) && (*(char *)(lVar14 + 0xa8) != '\0')) &&
       ((*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x660) == '\0' &&
        (uVar34 = (*(uint *)(lVar14 + 0xf70) & 0xaaaaaaaa) >> 1 |
                  (*(uint *)(lVar14 + 0xf70) & 0x55555555) << 1,
        uVar34 = (uVar34 & 0xcccccccc) >> 2 | (uVar34 & 0x33333333) << 2,
        uVar34 = (uVar34 & 0xf0f0f0f0) >> 4 | (uVar34 & 0xf0f0f0f) << 4,
        uVar34 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8,
        (uint)LZCOUNT(uVar34 >> 0x10 | uVar34 << 0x10) < 5)))) {
      uVar40 = 5;
    }
    if (bVar11) {
      uVar40 = 7;
      uVar33 = 6;
    }
    if (*(char *)(lVar14 + 0x10) == '\0') {
      bVar12 = (&stack0x00001068)[lVar37] == '\0';
    }
    else {
      bVar12 = (char)param_3[0xb] == -1 || (&stack0x00001068)[lVar37] == '\0';
    }
    if (bVar12) {
      uVar40 = uVar33;
    }
    if (((*(uint *)(&stack0xffffffffffffffcc + lVar37) & 0xf800) == 0) &&
       (*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x664) == '\0')) {
      uVar40 = uVar40 | (uint)(uVar39 == 0xff) << 3;
    }
    else {
      uVar40 = uVar40 | 8;
    }
  }
  *(uint *)(&stack0xffffffffffffffac + lVar37) = uVar40;
  *(ulonglong *)(lVar14 + 0xfe0) = *(ulonglong *)(lVar14 + 0xfe0) & 0xfff7ffffffffffff;
  if (*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar37) + 0x6c5) != '\0') {
    auVar74 = FUN_180056620(lVar14);
  }
  puVar15 = auVar74._0_8_;
  *(undefined8 *)(&stack0x00000000 + lVar37) = 0;
  *(undefined8 *)(&stack0xffffffffffffffb8 + lVar37) = 0;
  *(undefined8 *)(&stack0xffffffffffffffc0 + lVar37) = 0;
  if (*(int *)(&stack0xffffffffffffffc8 + lVar37) != 0) {
    *(uint *)(lVar14 + 0xf7c) =
         (uint)*(byte *)((longlong)param_3 + 0x4d) |
         ((uint)**(byte **)(&stack0x00000038 + lVar37) |
         ((uint)**(byte **)(&stack0x00000040 + lVar37) |
         ((uint)**(byte **)(&stack0x00000048 + lVar37) |
         ((uint)**(byte **)(&stack0x00000050 + lVar37) |
         ((uint)**(byte **)(&stack0x00000058 + lVar37) |
         ((uint)**(byte **)(&stack0x00000060 + lVar37) |
         (uint)**(byte **)(&stack0x00000068 + lVar37) << 3) << 3) << 3) << 3) << 3) << 3) << 3;
  }
  if (*(longlong *)
       (*(longlong *)(lVar14 + 0xf6e0) + (ulonglong)*(uint *)(&stack0xffffffffffffffac + lVar37) * 8
       + 0x168) == 0) {
    uVar40 = *(uint *)(lVar14 + 0x696c);
    if (((uVar40 & 1) == 0) || (*(char *)(lVar14 + 0xeac) != '\0')) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0x800;
    }
    uVar33 = *(uint *)(lVar14 + 0x7650);
    if ((*(uint *)(lVar14 + 0x7654) & 4) == 0) {
      uVar33 = 0;
    }
    uVar26 = (ulonglong)uVar33;
    if (bVar11) {
      bVar11 = (uVar40 & 2) != 0;
      uVar38 = 0x100;
      if (bVar11) {
        uVar38 = 0x300;
      }
      if (((uVar40 >> 2 & 1) != 0) && (uVar38 = 0x500, bVar11)) {
        uVar38 = 0x700;
      }
      uVar26 = uVar26 | uVar38 | uVar17 | (ulonglong)uVar42 << 0xc;
    }
    *(ulonglong *)(&stack0xffffffffffffffc0 + lVar37) = uVar26;
    if (*(longlong *)(lVar14 + lVar21) == 0) {
      uVar26 = 0;
      uVar40 = (*(uint *)(lVar14 + 0xf70) & 0xaaaaaaaa) >> 1 |
               (*(uint *)(lVar14 + 0xf70) & 0x55555555) << 1;
      uVar40 = (uVar40 & 0xcccccccc) >> 2 | (uVar40 & 0x33333333) << 2;
      uVar40 = (uVar40 & 0xf0f0f0f0) >> 4 | (uVar40 & 0xf0f0f0f) << 4;
      uVar40 = (uVar40 & 0xff00ff00) >> 8 | (uVar40 & 0xff00ff) << 8;
      uVar17 = 0;
      uVar40 = (uint)LZCOUNT(uVar40 >> 0x10 | uVar40 << 0x10);
      if (uVar40 != 0) {
        do {
          if (((*(byte *)(lVar14 + uVar17 + 0xf58) | 0x80) & *(byte *)(lVar14 + uVar17 + 0xf68)) !=
              0 || ((*(byte *)(lVar14 + uVar17 + 0xf50) | 0x80) & *(byte *)(lVar14 + uVar17 + 0xf60)
                   ) != 0) {
            uVar26 = (ulonglong)((uint)(byte)(&DAT_180224d20)[uVar17] | (uint)uVar26);
          }
          uVar42 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar42;
        } while (uVar42 < uVar40);
      }
    }
    else {
      uVar26 = (ulonglong)*(byte *)(*(longlong *)(*(longlong *)(lVar14 + lVar21) + 8) + 0x126c);
    }
    puVar1 = (uint *)(lVar14 + 0xf78);
    uVar42 = *(uint *)(&stack0xffffffffffffffcc + lVar37);
    uVar40 = *(uint *)(lVar14 + 0xfbc) & 0x7fd00000 | (uint)(uVar39 == 0xff) << 0x15 |
             (uint)(byte)(&stack0x00001068)[lVar37] << 0x1f | uVar42 & 0xfffff;
    *(uint *)(lVar14 + 0xfbc) = uVar40;
    *(ulonglong *)(lVar14 + 0xfc0) = uVar19 & 0xffffffff | auVar74._8_8_ << 0x20;
    if ((uVar42 & 1) == 0) {
      uVar33 = *(uint *)(lVar14 + 0xfb4);
    }
    else {
      uVar33 = 0xffffffff;
    }
    if ((uVar42 & 2) == 0) {
      uVar42 = *(uint *)(lVar14 + 0xfb8);
    }
    else {
      uVar42 = 0xffffffff;
    }
    *(undefined4 *)(&stack0x00000010 + lVar37) = 0;
    uVar40 = (int)uVar40 >> 0x1f;
    uVar30 = (uint)uVar26;
    uVar34 = (&DAT_180246eb0)[uVar26];
    *(uint *)(&stack0xffffffffffffffa8 + lVar37) = uVar30;
    *(uint *)(lVar14 + 0xf8c) = uVar34;
    *(uint *)(lVar14 + 0xf94) = uVar34 | uVar30 << 0x18;
    *(uint *)(lVar14 + 0xf98) = uVar34;
    uVar34 = (uVar30 & 0xaaaaaaaa) >> 1 | (uVar30 & 0x55555555) << 1;
    uVar34 = (uVar34 & 0xcccccccc) >> 2 | (uVar34 & 0x33333333) << 2;
    lVar21 = LZCOUNT((uVar34 >> 4 | (uVar34 & 0xf0f0f0f) << 4) << 0x18);
    uVar30 = (uint)lVar21;
    uVar34 = 0;
    if ((1 - (uVar30 >> 5) & 0xff) != 0) {
      *(uint *)(&stack0xffffffffffffffa0 + lVar37) = uVar40;
      *(uint *)(&stack0xffffffffffffffe8 + lVar37) = uVar42;
      *(uint *)(&stack0xffffffffffffffd8 + lVar37) = uVar33;
      uVar40 = *puVar1;
      (&stack0xffffffffffffffa8)[((int)uVar30 >> 3) + lVar37] =
           (&stack0xffffffffffffffa8)[((int)uVar30 >> 3) + lVar37] &
           ((byte)(1 << (ulonglong)(uVar30 & 7)) ^ 0xff);
      while( true ) {
        (&stack0x00000010)[lVar37] =
             (&stack0x00000010)[lVar37] |
             (byte)(1 << (ulonglong)(uVar40 >> (ulonglong)((int)lVar21 * 3 & 0x1f) & 7));
        uVar42 = (*(uint *)(&stack0xffffffffffffffa8 + lVar37) & 0xaaaaaaaa) >> 1 |
                 (*(uint *)(&stack0xffffffffffffffa8 + lVar37) & 0x55555555) << 1;
        uVar42 = (uVar42 & 0xcccccccc) >> 2 | (uVar42 & 0x33333333) << 2;
        uVar42 = (uVar42 & 0xf0f0f0f0) >> 4 | (uVar42 & 0xf0f0f0f) << 4;
        uVar42 = (uVar42 & 0xff00ff00) >> 8 | (uVar42 & 0xff00ff) << 8;
        lVar21 = LZCOUNT(uVar42 >> 0x10 | uVar42 << 0x10);
        uVar42 = (uint)lVar21;
        if ((1 - (uVar42 >> 5) & 0xff) == 0) break;
        (&stack0xffffffffffffffa8)[((int)uVar42 >> 3) + lVar37] =
             (&stack0xffffffffffffffa8)[((int)uVar42 >> 3) + lVar37] &
             ((byte)(1 << (ulonglong)(uVar42 & 7)) ^ 0xff);
      }
      uVar33 = *(uint *)(&stack0xffffffffffffffd8 + lVar37);
      uVar42 = *(uint *)(&stack0xffffffffffffffe8 + lVar37);
      uVar40 = *(uint *)(&stack0xffffffffffffffa0 + lVar37);
      uVar34 = *(uint *)(&stack0x00000010 + lVar37);
    }
    uVar3 = *(uint *)(lVar14 + 0xf9c);
    uVar4 = *(uint *)(lVar14 + 4000);
    uVar6 = (&DAT_180246eb0)[uVar34];
    *(uint *)(lVar14 + 0xfb0) = uVar40;
    uVar24 = *(ulonglong *)(lVar14 + 0xfc0);
    uVar5 = *(uint *)(lVar14 + 0xfbc);
    uVar30 = uVar4 & uVar40;
    *(uint *)(lVar14 + 0xf90) = uVar6;
    *(ulonglong *)(&stack0x000000b0 + lVar37) = uVar24;
    uVar5 = (uVar34 << 3 | 0xfffff807) & uVar5;
    *(uint *)(lVar14 + 0xfbc) = uVar5;
    uVar33 = uVar40 & uVar42 & uVar33;
    *(uint *)(lVar14 + 0xfa8) = uVar30;
    *(uint *)(lVar14 + 0xfac) = uVar33;
    uVar19 = CONCAT44(*(uint *)(lVar14 + 0xf7c) & uVar6,
                      *(uint *)(lVar14 + 0xf8c) & *(uint *)(lVar14 + 0xf88) & *puVar1);
    uVar17 = CONCAT44(*(uint *)(lVar14 + 0xf98) & *(uint *)(lVar14 + 0xf84),
                      *(uint *)(lVar14 + 0xf94) & *(uint *)(lVar14 + 0xf80));
    uVar42 = *(uint *)(lVar14 + 0xfa4);
    *(ulonglong *)(&stack0x00000090 + lVar37) = uVar19;
    *(ulonglong *)(&stack0x00000098 + lVar37) = uVar17;
    uVar26 = CONCAT44(uVar42 & uVar33,uVar3 & uVar30);
    uVar38 = ((ulonglong)uVar40 | 0xc0000000) & (ulonglong)uVar4 | (ulonglong)uVar5 << 0x20;
    uVar42 = *(uint *)(lVar14 + 0xf7a0);
    *(ulonglong *)(&stack0x000000a0 + lVar37) = uVar26;
    *(ulonglong *)(&stack0x000000a8 + lVar37) = uVar38;
    uVar40 = 0;
    if (uVar42 == 0) {
LAB_18002f8fc:
      puVar43 = (undefined8 *)FUN_1800ffaf8(0x2f8);
      puVar15 = (undefined8 *)0x0;
      if (puVar43 == (undefined8 *)0x0) goto LAB_18002fb1c;
      uVar13 = *(undefined4 *)(lVar14 + 0xf788);
      uVar28 = *(undefined8 *)(lVar14 + 0xf780);
      uVar8 = *(undefined1 *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar37) + 0x78c);
      *puVar43 = &PTR_D3DPERF_GetStatus_18022d820;
      puVar43[1] = 0;
      *(undefined4 *)(puVar43 + 2) = 0;
      puVar43[3] = 0;
      puVar43[4] = &PTR_FUN_18022e0e8;
      uVar56 = *(undefined8 *)puVar1;
      uVar54 = *(undefined8 *)(lVar14 + 0xf90);
      uVar53 = *(undefined8 *)(lVar14 + 0xf88);
      puVar43[7] = *(undefined8 *)(lVar14 + 0xf80);
      puVar43[6] = uVar56;
      puVar43[9] = uVar54;
      puVar43[8] = uVar53;
      uVar56 = *(undefined8 *)(lVar14 + 0xf98);
      uVar54 = *(undefined8 *)(lVar14 + 0xfb0);
      uVar53 = *(undefined8 *)(lVar14 + 0xfa8);
      puVar43[0xb] = *(undefined8 *)(lVar14 + 4000);
      puVar43[10] = uVar56;
      puVar43[0xd] = uVar54;
      puVar43[0xc] = uVar53;
      uVar54 = *(undefined8 *)(lVar14 + 0xfc0);
      uVar53 = *(undefined8 *)(lVar14 + 0xfb8);
      puVar43[0x10] = 0;
      puVar43[0x11] = 0;
      puVar43[0x12] = 0;
      *(undefined1 *)(puVar43 + 0x5e) = uVar8;
      puVar43[0xf] = uVar54;
      puVar43[0xe] = uVar53;
      *puVar43 = &PTR_FUN_18022d830;
      puVar43[1] = uVar28;
      *(undefined4 *)(puVar43 + 2) = uVar13;
      puVar43[3] = puVar43 + 0x10;
      uVar42 = FUN_180037d00(lVar14 + 0xf790,&stack0x00000090 + lVar37);
      uVar40 = *(uint *)(lVar14 + 0xf7a0);
      if (uVar42 == uVar40) {
LAB_18002f9dc:
        uVar33 = *(uint *)(lVar14 + 0xf7a4);
        if (uVar33 == uVar40) {
          uVar40 = 0x10;
          if (uVar33 != 0) {
            uVar40 = uVar33 << 1;
          }
          lVar21 = thunk_FUN_1800ffaf8((ulonglong)uVar40 * 0x30);
          if (lVar21 != 0) {
            uVar19 = 0;
            if (*(int *)(lVar14 + 0xf7a0) != 0) {
              *(uint *)(&stack0xffffffffffffffe8 + lVar37) = uVar40;
              *(uint *)(&stack0xffffffffffffffa0 + lVar37) = uVar42;
              do {
                puVar15 = (undefined8 *)(*(longlong *)(lVar14 + 0xf798) + uVar19 * 0x30);
                puVar31 = (undefined8 *)(lVar21 + uVar19 * 0x30);
                uVar40 = (int)uVar19 + 1;
                uVar19 = (ulonglong)uVar40;
                uVar54 = *puVar15;
                uVar53 = puVar15[3];
                uVar28 = puVar15[2];
                puVar31[1] = puVar15[1];
                *puVar31 = uVar54;
                puVar31[3] = uVar53;
                puVar31[2] = uVar28;
                uVar28 = puVar15[4];
                puVar31[5] = puVar15[5];
                puVar31[4] = uVar28;
              } while (uVar40 < *(uint *)(lVar14 + 0xf7a0));
              uVar42 = *(uint *)(&stack0xffffffffffffffa0 + lVar37);
              uVar40 = *(uint *)(&stack0xffffffffffffffe8 + lVar37);
            }
            thunk_FUN_1800ffb38(*(undefined8 *)(lVar14 + 0xf790));
            *(longlong *)(lVar14 + 0xf790) = lVar21;
            *(longlong *)(lVar14 + 0xf798) = lVar21;
            *(uint *)(lVar14 + 0xf7a4) = uVar40;
          }
        }
        uVar40 = *(uint *)(lVar14 + 0xf7a0);
        if (*(uint *)(lVar14 + 0xf7a4) != uVar40) {
          while (uVar42 < uVar40) {
            uVar19 = (ulonglong)uVar40;
            uVar40 = uVar40 - 1;
            puVar15 = (undefined8 *)(*(longlong *)(lVar14 + 0xf798) + uVar19 * 0x30);
            puVar31 = (undefined8 *)(*(longlong *)(lVar14 + 0xf798) + (ulonglong)uVar40 * 0x30);
            uVar54 = *puVar31;
            uVar53 = puVar31[3];
            uVar28 = puVar31[2];
            puVar15[1] = puVar31[1];
            *puVar15 = uVar54;
            puVar15[3] = uVar53;
            puVar15[2] = uVar28;
            uVar28 = puVar31[4];
            puVar15[5] = puVar31[5];
            puVar15[4] = uVar28;
          }
          uVar57 = *(undefined8 *)(&stack0x00000098 + lVar37);
          uVar56 = *(undefined8 *)(&stack0x00000090 + lVar37);
          uVar54 = *(undefined8 *)(&stack0x000000a8 + lVar37);
          uVar53 = *(undefined8 *)(&stack0x000000a0 + lVar37);
          *(int *)(lVar14 + 0xf7a0) = *(int *)(lVar14 + 0xf7a0) + 1;
          puVar15 = (undefined8 *)(*(longlong *)(lVar14 + 0xf798) + (ulonglong)uVar42 * 0x30);
          uVar28 = *(undefined8 *)(&stack0x000000b0 + lVar37);
          puVar15[1] = uVar57;
          *puVar15 = uVar56;
          puVar15[3] = uVar54;
          puVar15[2] = uVar53;
          puVar15[4] = uVar28;
          *(undefined8 **)(*(longlong *)(lVar14 + 0xf798) + (ulonglong)uVar42 * 0x30 + 0x28) =
               puVar43;
        }
      }
      else {
        *(uint *)(&stack0xffffffffffffffa0 + lVar37) = uVar40;
        uVar19 = 0;
        lVar21 = *(longlong *)(lVar14 + 0xf798) + (ulonglong)uVar42 * 0x30;
        do {
          if (*(longlong *)(lVar21 + uVar19 * 8) !=
              *(longlong *)(&stack0x00000090 + uVar19 * 8 + lVar37)) {
            uVar40 = *(uint *)(&stack0xffffffffffffffa0 + lVar37);
            goto LAB_18002f9dc;
          }
          uVar40 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar40;
        } while (uVar40 < 5);
        *(undefined8 **)(lVar21 + 0x28) = puVar43;
      }
      puVar15 = (undefined8 *)
                FUN_1800373a8(puVar43,*(undefined8 *)(&stack0xffffffffffffffc0 + lVar37));
    }
    else {
      *(uint *)(&stack0xffffffffffffffa0 + lVar37) = uVar42;
      lVar21 = *(longlong *)(lVar14 + 0xf798);
      uVar35 = (ulonglong)uVar42;
      do {
        uVar42 = (int)uVar35 + uVar40 >> 1;
        uVar27 = (ulonglong)uVar42;
        lVar20 = uVar27 * 0x30;
        uVar22 = *(ulonglong *)(lVar21 + lVar20);
        lVar32 = lVar21 + lVar20;
        uVar18 = uVar19;
        uVar23 = uVar22;
        if ((((uVar22 == uVar19) &&
             (uVar23 = *(ulonglong *)(lVar32 + 8), uVar18 = uVar17, uVar23 == uVar17)) &&
            (uVar23 = *(ulonglong *)(lVar32 + 0x10), uVar18 = uVar26, uVar23 == uVar26)) &&
           ((uVar23 = *(ulonglong *)(lVar32 + 0x18), uVar18 = uVar38, uVar23 == uVar38 &&
            (uVar23 = *(ulonglong *)(lVar32 + 0x20), uVar18 = uVar24, uVar23 == uVar24)))) break;
        uVar36 = uVar27;
        if (uVar23 <= uVar18) {
          uVar18 = uVar19;
          if ((((uVar22 == uVar19) &&
               (uVar22 = *(ulonglong *)(lVar21 + 8 + lVar20), uVar18 = uVar17, uVar22 == uVar17)) &&
              ((uVar22 = *(ulonglong *)(lVar32 + 0x10), uVar18 = uVar26, uVar22 == uVar26 &&
               ((uVar22 = *(ulonglong *)(lVar32 + 0x18), uVar18 = uVar38, uVar22 == uVar38 &&
                (uVar22 = *(ulonglong *)(lVar32 + 0x20), uVar18 = uVar24, uVar22 == uVar24)))))) ||
             (uVar18 <= uVar22)) break;
          uVar40 = uVar42 + 1;
          uVar27 = (ulonglong)uVar40;
          uVar36 = uVar35;
        }
        uVar35 = uVar36;
      } while ((uint)uVar36 != uVar40);
      if ((int)uVar27 == *(int *)(&stack0xffffffffffffffa0 + lVar37)) goto LAB_18002f8fc;
      uVar19 = 0;
      lVar21 = *(longlong *)(lVar14 + 0xf798) + uVar27 * 0x30;
      do {
        if (*(longlong *)(lVar21 + uVar19 * 8) !=
            *(longlong *)(&stack0x00000090 + uVar19 * 8 + lVar37)) goto LAB_18002f8fc;
        uVar40 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar40;
      } while (uVar40 < 5);
      puVar43 = (undefined8 *)(lVar21 + 0x28);
      if (puVar43 == (undefined8 *)0x0) goto LAB_18002f8fc;
      puVar43 = (undefined8 *)*puVar43;
      uVar40 = 0;
      uVar42 = *(uint *)(puVar43[3] + 0x10);
      if (uVar42 == 0) {
LAB_18002f748:
        (**(code **)*puVar43)
                  (puVar43,&stack0x00000010 + lVar37,
                   *(undefined8 *)(&stack0xffffffffffffffc0 + lVar37));
        plVar41 = (longlong *)puVar43[3];
        uVar40 = 0;
        uVar19 = 0;
        uVar42 = *(uint *)(plVar41 + 2);
        if (uVar42 != 0) {
          uVar33 = uVar42;
          do {
            uVar34 = uVar33 + uVar40 >> 1;
            uVar19 = (ulonglong)uVar34;
            uVar17 = *(ulonglong *)(plVar41[1] + uVar19 * 0x20);
            if (uVar17 <= *(ulonglong *)(&stack0xffffffffffffffc0 + lVar37)) {
              if (*(ulonglong *)(&stack0xffffffffffffffc0 + lVar37) <= uVar17) break;
              uVar40 = uVar34 + 1;
              uVar19 = (ulonglong)uVar40;
              uVar34 = uVar33;
            }
            uVar33 = uVar34;
          } while (uVar33 != uVar40);
        }
        uVar17 = uVar19 * 0x20;
        if (((uint)uVar19 == uVar42) ||
           (lVar21 = uVar17 + plVar41[1],
           *(longlong *)(uVar17 + plVar41[1]) != *(longlong *)(&stack0xffffffffffffffc0 + lVar37)))
        {
          uVar40 = *(uint *)((longlong)plVar41 + 0x14);
          if (uVar40 == uVar42) {
            uVar42 = 0x10;
            if (uVar40 != 0) {
              uVar42 = uVar40 << 1;
            }
            *(uint *)(&stack0xffffffffffffffe8 + lVar37) = uVar42;
            lVar21 = thunk_FUN_1800ffaf8((ulonglong)uVar42 << 5);
            if (lVar21 != 0) {
              if ((int)plVar41[2] != 0) {
                *(ulonglong *)(&stack0xffffffffffffffd8 + lVar37) = uVar17;
                *(uint *)(&stack0xffffffffffffffa0 + lVar37) = (uint)uVar19;
                uVar19 = 0;
                do {
                  uVar40 = (int)uVar19 + 1;
                  puVar15 = (undefined8 *)(plVar41[1] + uVar19 * 0x20);
                  puVar43 = (undefined8 *)(lVar21 + uVar19 * 0x20);
                  uVar54 = *puVar15;
                  uVar53 = puVar15[3];
                  uVar28 = puVar15[2];
                  puVar43[1] = puVar15[1];
                  *puVar43 = uVar54;
                  puVar43[3] = uVar53;
                  puVar43[2] = uVar28;
                  uVar19 = (ulonglong)uVar40;
                } while (uVar40 < *(uint *)(plVar41 + 2));
                uVar19 = (ulonglong)*(uint *)(&stack0xffffffffffffffa0 + lVar37);
                uVar17 = *(ulonglong *)(&stack0xffffffffffffffd8 + lVar37);
              }
              thunk_FUN_1800ffb38(*plVar41);
              uVar13 = *(undefined4 *)(&stack0xffffffffffffffe8 + lVar37);
              *plVar41 = lVar21;
              plVar41[1] = lVar21;
              *(undefined4 *)((longlong)plVar41 + 0x14) = uVar13;
            }
          }
          uVar40 = *(uint *)(plVar41 + 2);
          if (*(uint *)((longlong)plVar41 + 0x14) != uVar40) {
            if ((uint)uVar19 < uVar40) {
              *(ulonglong *)(&stack0xffffffffffffffd8 + lVar37) = uVar17;
              uVar17 = (ulonglong)uVar40;
              do {
                uVar40 = (int)uVar17 - 1;
                puVar15 = (undefined8 *)(plVar41[1] + uVar17 * 0x20);
                puVar43 = (undefined8 *)(plVar41[1] + (ulonglong)uVar40 * 0x20);
                uVar54 = *puVar43;
                uVar53 = puVar43[3];
                uVar28 = puVar43[2];
                puVar15[1] = puVar43[1];
                *puVar15 = uVar54;
                puVar15[3] = uVar53;
                puVar15[2] = uVar28;
                uVar17 = (ulonglong)uVar40;
              } while ((uint)uVar19 < uVar40);
              uVar17 = *(ulonglong *)(&stack0xffffffffffffffd8 + lVar37);
            }
            uVar28 = *(undefined8 *)(&stack0xffffffffffffffc0 + lVar37);
            *(int *)(plVar41 + 2) = (int)plVar41[2] + 1;
            *(undefined8 *)(uVar17 + plVar41[1] + 8) = uVar28;
            lVar21 = plVar41[1];
            uVar53 = *(undefined8 *)(&stack0x00000010 + lVar37);
            *(undefined8 *)(uVar17 + lVar21 + 0x18) = *(undefined8 *)(&stack0x00000018 + lVar37);
            *(undefined8 *)(uVar17 + lVar21 + 0x10) = uVar53;
            *(undefined8 *)(uVar17 + plVar41[1]) = uVar28;
          }
          puVar15 = (undefined8 *)((uVar17 | 0x10) + plVar41[1]);
        }
        else {
          uVar28 = *(undefined8 *)(&stack0x00000010 + lVar37);
          *(undefined8 *)(lVar21 + 0x18) = *(undefined8 *)(&stack0x00000018 + lVar37);
          *(undefined8 *)(lVar21 + 0x10) = uVar28;
          puVar15 = (undefined8 *)((uVar17 | 0x10) + plVar41[1]);
        }
      }
      else {
        lVar21 = *(longlong *)(puVar43[3] + 8);
        uVar33 = uVar42;
        do {
          uVar34 = uVar33 + uVar40 >> 1;
          uVar19 = (ulonglong)uVar34;
          uVar17 = *(ulonglong *)(lVar21 + uVar19 * 0x20);
          if (uVar17 <= *(ulonglong *)(&stack0xffffffffffffffc0 + lVar37)) {
            if (*(ulonglong *)(&stack0xffffffffffffffc0 + lVar37) <= uVar17) break;
            uVar40 = uVar34 + 1;
            uVar19 = (ulonglong)uVar40;
            uVar34 = uVar33;
          }
          uVar33 = uVar34;
        } while (uVar33 != uVar40);
        if ((((uint)uVar19 == uVar42) ||
            (*(longlong *)(uVar19 * 0x20 + lVar21) !=
             *(longlong *)(&stack0xffffffffffffffc0 + lVar37))) ||
           (puVar15 = (undefined8 *)((uVar19 * 0x20 | 0x10) + lVar21), puVar15 == (undefined8 *)0x0)
           ) goto LAB_18002f748;
      }
    }
    if (puVar15 != (undefined8 *)0x0) {
      *(undefined8 *)(&stack0x00000000 + lVar37) = *puVar15;
      *(undefined8 *)(&stack0xffffffffffffffb8 + lVar37) = puVar15[1];
    }
  }
LAB_18002fb1c:
  if ((((*(uint *)(lVar14 + 0x7654) >> 2 & 1) != 0) &&
      ((*(uint *)(&stack0xffffffffffffffac + lVar37) & 0xfffffff7) == 0)) &&
     (lVar21 = *(longlong *)(&stack0xffffffffffffffe0 + lVar37), *(char *)(lVar21 + 0x693) != '\0'))
  {
    fVar72 = *(float *)(lVar14 + 0x75a4);
    fVar69 = *(float *)(lVar14 + 0x75b4);
    fVar44 = *(float *)(lVar14 + 0x75e8);
    fVar45 = *(float *)(lVar14 + 0x75e4);
    fVar50 = *(float *)(lVar14 + 0x75c4);
    fVar46 = *(float *)(lVar14 + 0x75ec);
    fVar48 = *(float *)(lVar14 + 0x75d4);
    fVar47 = *(float *)(lVar14 + 0x75f0);
    fVar67 = *(float *)(lVar14 + 0x75f8);
    fVar66 = *(float *)(lVar14 + 0x75f4);
    fVar65 = *(float *)(lVar14 + 0x75fc);
    fVar64 = *(float *)(lVar14 + 0x7600);
    fVar63 = *(float *)(lVar14 + 0x7608);
    fVar62 = *(float *)(lVar14 + 0x7604);
    fVar61 = *(float *)(lVar14 + 0x760c);
    fVar60 = *(float *)(lVar14 + 0x7610);
    *(float *)(&stack0x00000010 + lVar37) = fVar64;
    fVar70 = *(float *)(lVar14 + 0x75a8);
    fVar68 = *(float *)(lVar14 + 0x75b8);
    fVar51 = *(float *)(lVar14 + 0x75c8);
    fVar49 = *(float *)(lVar14 + 0x75d8);
    *(float *)(&stack0x000000c0 + lVar37) =
         fVar44 * fVar69 + fVar45 * fVar72 + fVar46 * fVar50 + fVar47 * fVar48;
    fVar58 = *(float *)(lVar14 + 0x7614);
    *(float *)(&stack0x000000d0 + lVar37) =
         fVar67 * fVar69 + fVar66 * fVar72 + fVar65 * fVar50 + fVar64 * fVar48;
    fVar59 = *(float *)(lVar14 + 0x7618);
    fVar55 = *(float *)(lVar14 + 0x761c);
    *(float *)(&stack0x000000e0 + lVar37) =
         fVar63 * fVar69 + fVar62 * fVar72 + fVar61 * fVar50 + fVar60 * fVar48;
    fVar52 = *(float *)(lVar14 + 0x7620);
    *(float *)(&stack0x000000f0 + lVar37) =
         fVar59 * fVar69 + fVar58 * fVar72 + fVar55 * fVar50 + fVar52 * fVar48;
    *(float *)(&stack0x000000c4 + lVar37) =
         fVar44 * fVar68 + fVar45 * fVar70 + fVar46 * fVar51 + fVar47 * fVar49;
    *(float *)(&stack0x000000d4 + lVar37) =
         fVar67 * fVar68 + fVar66 * fVar70 + fVar65 * fVar51 +
         *(float *)(&stack0x00000010 + lVar37) * fVar49;
    fVar64 = *(float *)(lVar14 + 0x75ac);
    fVar73 = *(float *)(lVar14 + 0x75cc);
    fVar72 = *(float *)(lVar14 + 0x75dc);
    *(float *)(&stack0x000000e4 + lVar37) =
         fVar63 * fVar68 + fVar62 * fVar70 + fVar61 * fVar51 + fVar60 * fVar49;
    fVar71 = *(float *)(lVar14 + 0x75d0);
    fVar69 = *(float *)(lVar14 + 0x75b0);
    fVar50 = *(float *)(lVar14 + 0x75c0);
    *(float *)(&stack0x000000f4 + lVar37) =
         fVar59 * fVar68 + fVar58 * fVar70 + fVar55 * fVar51 + fVar52 * fVar49;
    fVar48 = *(float *)(lVar14 + 0x75bc);
    *(float *)(&stack0xffffffffffffffa8 + lVar37) = fVar48;
    fVar48 = fVar44 * fVar48 + fVar45 * fVar64 + fVar46 * fVar73;
    fVar49 = *(float *)(lVar14 + 0x75e0);
    *(float *)(&stack0xffffffffffffffa0 + lVar37) = fVar48;
    *(float *)(&stack0x000000c8 + lVar37) = fVar48 + fVar47 * fVar72;
    *(float *)(&stack0xffffffffffffffa0 + lVar37) =
         fVar67 * *(float *)(&stack0xffffffffffffffa8 + lVar37);
    fVar48 = fVar67 * *(float *)(&stack0xffffffffffffffa8 + lVar37) + fVar66 * fVar64;
    *(float *)(&stack0xffffffffffffffa0 + lVar37) = fVar48;
    fVar48 = fVar48 + fVar65 * fVar73;
    *(float *)(&stack0xffffffffffffffa0 + lVar37) = fVar48;
    *(float *)(&stack0x000000d8 + lVar37) = fVar48 + *(float *)(&stack0x00000010 + lVar37) * fVar72;
    *(float *)(&stack0xffffffffffffffa0 + lVar37) =
         fVar63 * *(float *)(&stack0xffffffffffffffa8 + lVar37);
    fVar48 = fVar63 * *(float *)(&stack0xffffffffffffffa8 + lVar37) + fVar62 * fVar64;
    *(float *)(&stack0xffffffffffffffa0 + lVar37) = fVar48;
    fVar48 = fVar48 + fVar61 * fVar73;
    *(float *)(&stack0xffffffffffffffa0 + lVar37) = fVar48;
    *(float *)(&stack0x000000e8 + lVar37) = fVar48 + fVar60 * fVar72;
    *(float *)(&stack0x000000f8 + lVar37) =
         fVar59 * *(float *)(&stack0xffffffffffffffa8 + lVar37) + fVar58 * fVar64 + fVar55 * fVar73
         + fVar52 * fVar72;
    *(float *)(&stack0x000000cc + lVar37) =
         fVar44 * fVar50 + fVar45 * fVar69 + fVar46 * fVar71 + fVar47 * fVar49;
    *(float *)(&stack0x000000dc + lVar37) =
         fVar67 * fVar50 + fVar66 * fVar69 + fVar65 * fVar71 +
         *(float *)(&stack0x00000010 + lVar37) * fVar49;
    *(float *)(&stack0x000000ec + lVar37) =
         fVar63 * fVar50 + fVar62 * fVar69 + fVar61 * fVar71 + fVar60 * fVar49;
    *(float *)(&stack0x000000fc + lVar37) =
         fVar59 * fVar50 + fVar58 * fVar69 + fVar55 * fVar71 + fVar52 * fVar49;
    puVar15 = (undefined8 *)FUN_180023670(&stack0x000000c0 + lVar37,lVar14 + 0x6ba0,0);
    *(undefined1 *)(lVar21 + 0x693) = 0;
    *(undefined1 *)(lVar14 + 0xf691) = 1;
  }
  if (*(longlong *)(&stack0x00000000 + lVar37) == 0) {
    uVar19 = (ulonglong)*(uint *)(&stack0xffffffffffffffac + lVar37);
    *(undefined8 *)(&stack0x00000000 + lVar37) =
         *(undefined8 *)(*(longlong *)(lVar14 + 0xf6e0) + uVar19 * 8 + 0x168);
  }
  else {
    uVar19 = 0x10;
  }
  bVar11 = (*(int *)(&stack0xffffffffffffffac + lVar37) - 5U & 0xfffffff7) == 0;
  if (bVar11) {
    uVar28 = 0x1f8;
  }
  else {
    uVar28 = 0x1f0;
  }
  *(undefined8 *)(&stack0xffffffffffffffe8 + lVar37) = uVar28;
  uVar26 = 0;
  lVar21 = *(longlong *)(&stack0xffffffffffffffe0 + lVar37);
  cVar29 = *(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x66c);
  *(bool *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x66c) = bVar11;
  uVar40 = *(uint *)(lVar14 + 0xf75c);
  *(byte *)(lVar21 + 0x688) = bVar11 != (bool)cVar29 | *(byte *)(lVar21 + 0x688);
  uVar42 = *param_3;
  uVar17 = 0x8000000000000000;
  if (uVar39 != 0xff) {
    uVar17 = 0;
  }
  *(ulonglong *)(&stack0x00000010 + lVar37) = uVar19;
  uVar17 = uVar17 | uVar19 << 0x20 | (ulonglong)uVar42;
  uVar39 = 0;
  if (uVar40 != 0) {
    uVar42 = uVar40;
    do {
      uVar33 = uVar42 + uVar39 >> 1;
      uVar26 = (ulonglong)uVar33;
      uVar38 = *(ulonglong *)(*(longlong *)(lVar14 + 0xf750) + uVar26 * 0x20);
      if (uVar38 <= uVar17) {
        if (uVar17 <= uVar38) break;
        uVar39 = uVar33 + 1;
        uVar26 = (ulonglong)uVar39;
        uVar33 = uVar42;
      }
      uVar42 = uVar33;
    } while (uVar42 != uVar39);
  }
  lVar21 = uVar26 * 0x20;
  uVar39 = (uint)uVar26;
  if ((uVar39 == uVar40) || (*(ulonglong *)(*(longlong *)(lVar14 + 0xf750) + lVar21) != uVar17)) {
    if (uVar40 == *(uint *)(lVar14 + 0xf758)) {
      uVar40 = *(uint *)(lVar14 + 0xf758) << 1;
      uVar38 = CONCAT44(0,uVar40);
      *(uint *)(&stack0xffffffffffffffd8 + lVar37) = uVar40;
      *(ulonglong *)(&stack0xffffffffffffffa0 + lVar37) = uVar38;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar38;
      lVar32 = uVar38 << 5;
      if (SUB168(auVar10 * ZEXT816(0x20),8) != 0) {
        lVar32 = -1;
      }
      lVar32 = thunk_FUN_1800ffaf8(lVar32);
      puVar15 = (undefined8 *)0x0;
      if (lVar32 != 0) {
        uVar38 = *(ulonglong *)(&stack0xffffffffffffffa0 + lVar37);
        lVar20 = lVar32;
        if (3 < *(uint *)(&stack0xffffffffffffffd8 + lVar37)) {
          do {
            uVar38 = uVar38 - 4;
            *(undefined8 *)(lVar20 + 8) = 0;
            *(undefined4 *)(lVar20 + 0x10) = 0;
            *(undefined1 *)(lVar20 + 0x14) = 0;
            *(undefined8 *)(lVar20 + 0x28) = 0;
            *(undefined4 *)(lVar20 + 0x30) = 0;
            *(undefined1 *)(lVar20 + 0x34) = 0;
            *(undefined8 *)(lVar20 + 0x48) = 0;
            *(undefined4 *)(lVar20 + 0x50) = 0;
            *(undefined1 *)(lVar20 + 0x54) = 0;
            *(undefined8 *)(lVar20 + 0x68) = 0;
            *(undefined4 *)(lVar20 + 0x70) = 0;
            *(undefined1 *)(lVar20 + 0x74) = 0;
            lVar20 = lVar20 + 0x80;
          } while (3 < uVar38);
        }
        for (; uVar38 != 0; uVar38 = uVar38 - 1) {
          *(undefined8 *)(lVar20 + 8) = 0;
          *(undefined4 *)(lVar20 + 0x10) = 0;
          *(undefined1 *)(lVar20 + 0x14) = 0;
          lVar20 = lVar20 + 0x20;
        }
        uVar38 = 0;
        if (*(int *)(lVar14 + 0xf758) != 0) {
          do {
            uVar40 = (int)uVar38 + 1;
            puVar15 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + uVar38 * 0x20);
            puVar43 = (undefined8 *)(lVar32 + uVar38 * 0x20);
            uVar54 = *puVar15;
            uVar53 = puVar15[3];
            uVar28 = puVar15[2];
            puVar43[1] = puVar15[1];
            *puVar43 = uVar54;
            puVar43[3] = uVar53;
            puVar43[2] = uVar28;
            uVar38 = (ulonglong)uVar40;
          } while (uVar40 < *(uint *)(lVar14 + 0xf758));
        }
        puVar15 = (undefined8 *)thunk_FUN_1800ffb38(*(undefined8 *)(lVar14 + 0xf750));
        *(longlong *)(lVar14 + 0xf750) = lVar32;
        *(int *)(lVar14 + 0xf758) = *(int *)(lVar14 + 0xf758) << 1;
      }
    }
    uVar40 = *(uint *)(lVar14 + 0xf75c);
    uVar38 = (ulonglong)uVar40;
    if (uVar39 < uVar40) {
      if (3 < uVar40 - uVar39) {
        do {
          iVar25 = (int)uVar38;
          puVar43 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + (ulonglong)(iVar25 - 1) * 0x20);
          puVar31 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + uVar38 * 0x20);
          uVar54 = *puVar43;
          uVar53 = puVar43[3];
          uVar28 = puVar43[2];
          puVar31[1] = puVar43[1];
          *puVar31 = uVar54;
          puVar31[3] = uVar53;
          puVar31[2] = uVar28;
          puVar43 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + (ulonglong)(iVar25 - 2) * 0x20);
          puVar31 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + (ulonglong)(iVar25 - 1) * 0x20);
          uVar54 = *puVar43;
          uVar53 = puVar43[3];
          uVar28 = puVar43[2];
          puVar31[1] = puVar43[1];
          *puVar31 = uVar54;
          puVar31[3] = uVar53;
          puVar31[2] = uVar28;
          uVar40 = iVar25 - 4;
          uVar38 = (ulonglong)uVar40;
          puVar43 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + (ulonglong)(iVar25 - 3) * 0x20);
          puVar31 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + (ulonglong)(iVar25 - 2) * 0x20);
          uVar54 = *puVar43;
          uVar53 = puVar43[3];
          uVar28 = puVar43[2];
          puVar31[1] = puVar43[1];
          *puVar31 = uVar54;
          puVar31[3] = uVar53;
          puVar31[2] = uVar28;
          puVar43 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + uVar38 * 0x20);
          puVar31 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + (ulonglong)(iVar25 - 3) * 0x20);
          uVar54 = *puVar43;
          uVar53 = puVar43[3];
          uVar28 = puVar43[2];
          puVar31[1] = puVar43[1];
          *puVar31 = uVar54;
          puVar31[3] = uVar53;
          puVar31[2] = uVar28;
        } while (uVar39 + 3 < uVar40);
        if (uVar40 <= uVar39) goto LAB_1800300c4;
      }
      do {
        uVar40 = (int)uVar38 - 1;
        puVar43 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + uVar38 * 0x20);
        puVar31 = (undefined8 *)(*(longlong *)(lVar14 + 0xf750) + (ulonglong)uVar40 * 0x20);
        uVar54 = *puVar31;
        uVar53 = puVar31[3];
        uVar28 = puVar31[2];
        puVar43[1] = puVar31[1];
        *puVar43 = uVar54;
        puVar43[3] = uVar53;
        puVar43[2] = uVar28;
        uVar38 = (ulonglong)uVar40;
      } while (uVar39 < uVar40);
      lVar21 = uVar26 << 5;
    }
LAB_1800300c4:
    uVar8 = (&stack0xfffffffffffffff8)[lVar37];
    *(ulonglong *)(*(longlong *)(lVar14 + 0xf750) + lVar21) = uVar17;
    lVar32 = lVar21 + *(longlong *)(lVar14 + 0xf750);
    uVar9 = *(undefined2 *)(&stack0x00000085 + lVar37);
    *(uint **)(lVar32 + 8) = param_3;
    *(int *)(lVar32 + 0x10) = (int)uVar19;
    *(undefined1 *)(lVar32 + 0x14) = uVar8;
    *(undefined2 *)(lVar32 + 0x15) = uVar9;
    *(undefined1 *)(lVar32 + 0x17) = (&stack0x00000087)[lVar37];
    uVar13 = FUN_18005e600(puVar15,param_3,&stack0x000007f8 + lVar37);
    lVar32 = *(longlong *)(lVar14 + 0xf760);
    uVar40 = *(uint *)(lVar14 + 0xf768);
    *(undefined8 *)(&stack0xffffffffffffffa0 + lVar37) = 0;
    *(undefined4 *)(&stack0xfffffffffffffff8 + lVar37) = uVar13;
    lVar32 = lVar32 + (ulonglong)uVar40 * 0x18c0;
    uVar40 = param_3[1];
    *(longlong *)(&stack0xffffffffffffffd8 + lVar37) = lVar32;
    if (uVar40 == 0) {
      plVar41 = *(longlong **)(lVar32 + 0x6b0);
      (**(code **)(*plVar41 + 0x58))
                (plVar41,&stack0x000007f8 + lVar37,uVar13,
                 *(undefined8 *)
                  (*(longlong *)(lVar14 + 0xf770) + *(longlong *)(&stack0x00000010 + lVar37) * 8),
                 *(undefined4 *)
                  (*(longlong *)(lVar14 + 0xf778) + *(longlong *)(&stack0x00000010 + lVar37) * 4),
                 &stack0xffffffffffffffa0 + lVar37);
    }
    else {
      uVar17 = 0;
      uVar19 = 0;
      if (param_3[2] != 0) {
        do {
          uVar26 = (ulonglong)*(byte *)((longlong)param_3 + uVar19 + 0x214);
          uVar40 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar40;
          uVar17 = (ulonglong)*(byte *)((longlong)param_3 + uVar26 * 8 + 0x1a) <<
                   ((uVar26 & 0xf) << 2) | uVar17;
        } while (uVar40 < param_3[2]);
      }
      *(undefined8 *)(&stack0x00000020 + lVar37) = 0x200;
      (&stack0x00000028)[lVar37] = 1;
      puVar16 = (undefined4 *)thunk_FUN_1800ffaf8(0x200);
      *(undefined1 **)(&stack0x00000110 + lVar37) = &stack0x000005a0 + lVar37;
      *(undefined8 *)(&stack0x00000118 + lVar37) = 0;
      *(undefined4 **)(&stack0x00000010 + lVar37) = puVar16;
      *(undefined8 *)(&stack0x00000128 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000120 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001d4 + lVar37) = 0;
      *(undefined4 *)(&stack0x000001dc + lVar37) = 0;
      *(undefined8 *)(&stack0x00000178 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000170 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000188 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000180 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000198 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000190 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001a8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001a0 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001b8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001b0 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001c0 + lVar37) = 0;
      uVar28 = func_0x00018021cd00(&stack0x000002e0 + lVar37,0,0x2c0);
      uVar40 = 0;
      uVar19 = 0;
      do {
        uVar39 = uVar40 + 1;
        (&DAT_180246eb0)[uVar19] =
             (&DAT_1802250e0)[uVar19 & 0xf] | (&DAT_1802250e0)[uVar19 >> 4] << 0xc;
        uVar19 = uVar19 + 4;
        (&DAT_180246eb0)[uVar39] =
             (&DAT_1802250e0)[(ulonglong)uVar39 & 0xf] | (&DAT_1802250e0)[uVar39 >> 4] << 0xc;
        uVar39 = uVar40 + 2;
        (&DAT_180246eb0)[uVar39] =
             (&DAT_1802250e0)[(ulonglong)uVar39 & 0xf] | (&DAT_1802250e0)[uVar39 >> 4] << 0xc;
        uVar39 = uVar40 + 3;
        uVar40 = uVar40 + 4;
        (&DAT_180246eb0)[uVar39] =
             (&DAT_1802250e0)[(ulonglong)uVar39 & 0xf] | (&DAT_1802250e0)[uVar39 >> 4] << 0xc;
      } while (uVar40 < 0x100);
      *(ulonglong *)(&stack0x00000108 + lVar37) = uVar17;
      *(undefined8 *)(&stack0x000002c8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000002c0 + lVar37) = 0;
      *(undefined8 *)(&stack0x000002d8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000002d0 + lVar37) = 0;
      *(undefined1 **)(&stack0x000002c0 + lVar37) = &stack0x000000c0 + lVar37;
      *(undefined8 *)(&stack0x000001e8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001e0 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001f8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000001f0 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000208 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000200 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000218 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000210 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000228 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000220 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000238 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000230 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000248 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000240 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000258 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000250 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000268 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000260 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000278 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000270 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000288 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000280 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000298 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000290 + lVar37) = 0;
      *(undefined8 *)(&stack0x000002a8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000002a0 + lVar37) = 0;
      *(undefined8 *)(&stack0x000002b8 + lVar37) = 0;
      *(undefined8 *)(&stack0x000002b0 + lVar37) = 0;
      (&stack0x000002db)[lVar37] = 1;
      *(undefined8 *)(&stack0x00000138 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000130 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000148 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000140 + lVar37) = 0;
      *(undefined4 *)(&stack0x00000130 + lVar37) = 0x10040;
      *(undefined8 *)(&stack0x00000158 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000150 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000168 + lVar37) = 0;
      *(undefined8 *)(&stack0x00000160 + lVar37) = 0;
      *(undefined1 **)(&stack0x00000160 + lVar37) = &stack0x00000186 + lVar37;
      *(undefined2 *)(&stack0x00000168 + lVar37) = 0x40;
      *(undefined4 *)(&stack0x000001f0 + lVar37) = 0x410802;
      *(undefined8 *)(&stack0x000001c8 + lVar37) = 0x41040000110400;
      *(undefined4 *)(&stack0x000001d0 + lVar37) = 0x20000d00;
      *(undefined8 *)(&stack0x000001e8 + lVar37) = 0x11080000210800;
      *(undefined8 *)(&stack0x000001e0 + lVar37) = 0x31080000410800;
      if ((&stack0x000002db)[lVar37] != '\0') {
        cVar29 = '\0';
        uVar19 = 0;
        do {
          (&stack0x00000256)[uVar19 + lVar37] = cVar29;
          uVar40 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar40;
          cVar29 = cVar29 + '\x01';
        } while (uVar40 < 0x11);
      }
      *puVar16 = 0x43425844;
      *(undefined8 *)(puVar16 + 1) = 0;
      *(undefined8 *)(puVar16 + 3) = 0;
      *(undefined8 *)(puVar16 + 5) = 1;
      *(undefined8 *)(puVar16 + 7) = 1;
      *(undefined4 **)(&stack0x00000018 + lVar37) = puVar16 + 9;
      puVar16[8] = (int)(puVar16 + 9) - (int)puVar16;
      FUN_180074f78(uVar28,&stack0x00000010 + lVar37,&stack0x00000110 + lVar37,0);
      FUN_1800f1788(&stack0x00000010 + lVar37);
      lVar32 = *(longlong *)(&stack0x00000010 + lVar37);
      (**(code **)(**(longlong **)(*(longlong *)(&stack0xffffffffffffffd8 + lVar37) + 0x6b0) + 0x58)
      )(*(longlong **)(*(longlong *)(&stack0xffffffffffffffd8 + lVar37) + 0x6b0),
        &stack0x000007f8 + lVar37,*(undefined4 *)(&stack0xfffffffffffffff8 + lVar37),lVar32,
        *(longlong *)(&stack0x00000018 + lVar37) - lVar32,&stack0xffffffffffffffa0 + lVar37);
      thunk_FUN_1800ffb38(lVar32);
    }
    *(undefined8 *)(lVar21 + *(longlong *)(lVar14 + 0xf750) + 0x18) =
         *(undefined8 *)(&stack0xffffffffffffffa0 + lVar37);
    *(int *)(lVar14 + 0xf75c) = *(int *)(lVar14 + 0xf75c) + 1;
  }
  lVar21 = *(longlong *)(lVar21 + *(longlong *)(lVar14 + 0xf750) + 0x18);
  if ((*(int *)(&stack0xffffffffffffffd0 + lVar37) == 1) &&
     (((*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x666) != '\0' &&
       (param_3[1] != 0)) ||
      (*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x667) != '\0')))) {
    cVar29 = '\x01';
    *(undefined8 *)(&stack0xffffffffffffffb8 + lVar37) =
         *(undefined8 *)
          (*(longlong *)(&stack0xffffffffffffffe8 + lVar37) + *(longlong *)(lVar14 + 0xf6e0));
LAB_18003042c:
    iVar25 = *(int *)(&stack0xffffffffffffffac + lVar37);
    if (iVar25 == 6) {
      uVar28 = *(undefined8 *)(*(longlong *)(lVar14 + 0xf6e0) + 0x200);
LAB_18003047c:
      *(undefined8 *)(&stack0xffffffffffffffb8 + lVar37) = uVar28;
    }
    else {
      if (iVar25 == 7) {
        uVar28 = *(undefined8 *)(*(longlong *)(lVar14 + 0xf6e0) + 0x208);
        goto LAB_18003047c;
      }
      if (iVar25 == 0xe) {
        uVar28 = *(undefined8 *)(*(longlong *)(lVar14 + 0xf6e0) + 0x210);
        goto LAB_18003047c;
      }
      if (iVar25 == 0xf) {
        uVar28 = *(undefined8 *)(*(longlong *)(lVar14 + 0xf6e0) + 0x218);
        goto LAB_18003047c;
      }
    }
    if (cVar29 != '\0') {
      uVar40 = (uint)*(byte *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x669);
      goto LAB_180030498;
    }
  }
  else {
    cVar29 = '\0';
    if (*(longlong *)(&stack0xffffffffffffffb8 + lVar37) == 0) {
      *(undefined8 *)(&stack0xffffffffffffffb8 + lVar37) = 0;
      goto LAB_18003042c;
    }
  }
  uVar40 = *(uint *)(lVar14 + 0x6f3c);
LAB_180030498:
  uVar42 = (0x1000 - *(int *)(lVar14 + 0x74)) - *(int *)(lVar14 + 0x70);
  uVar33 = (0x1000 - *(int *)(lVar14 + 0x90)) - *(int *)(lVar14 + 0x94);
  uVar39 = *(uint *)(&stack0x00001060 + lVar37);
  puVar2 = &DAT_180242cd8;
  if (*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x661) == '\0') {
    puVar2 = &DAT_180242d30;
  }
  if ((((*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x662) != '\0') ||
       (*(int *)(lVar14 + 0x6940) != *(int *)(&stack0xffffffffffffffcc + lVar37) ||
        *(int *)(&stack0xffffffffffffffc8 + lVar37) != 0)) ||
      ((*(int *)(lVar14 + 0x102c) != *(int *)(&stack0xfffffffffffffff4 + lVar37) ||
       ((*(int *)(lVar14 + 0xfe8) != *(int *)(&stack0xfffffffffffffff0 + lVar37) ||
        (*(longlong *)(lVar14 + 0xfd58) != *(longlong *)(&stack0x00000078 + lVar37))))))) ||
     ((*(longlong *)(lVar14 + 0xfcd8) != *(longlong *)(&stack0x00000070 + lVar37) ||
      ((((((*(longlong *)(lVar14 + 0xfcc0) != *(longlong *)(&stack0x00000000 + lVar37) ||
           (*(longlong *)(lVar14 + 0xfcd0) != *(longlong *)(&stack0xffffffffffffffb8 + lVar37))) ||
          (*(char *)(lVar14 + 0x7668) != cVar29)) ||
         ((*(uint *)(lVar14 + 0x6f3c) != (uVar40 & 0xff) ||
          (*(uint *)(lVar14 + 0x763c) != param_3[1])))) ||
        (*(int *)(lVar14 + 0xfd80) !=
         *(int *)(puVar2 + (longlong)*(int *)(&stack0xffffffffffffffd0 + lVar37) * 4))) ||
       ((((*(int *)(lVar14 + 0x94) != 0) != (uVar39 != 0) ||
         uVar42 < *(uint *)(&stack0x00000030 + lVar37)) || uVar33 < uVar39 ||
        (*(longlong *)(lVar14 + 0xfcb8) != lVar21)))))))) {
    lVar32 = *(longlong *)(&stack0x00000070 + lVar37);
    uVar13 = *(undefined4 *)(&stack0xfffffffffffffff0 + lVar37);
    if (lVar32 != *(longlong *)(lVar14 + 0xf718)) {
      uVar13 = 0;
    }
    FUN_18002eae0(lVar14,uVar42 < *(uint *)(&stack0x00000030 + lVar37),uVar33 < uVar39,uVar13);
    if (lVar32 == *(longlong *)(lVar14 + 0xf718)) {
      *(undefined4 *)(&stack0xfffffffffffffff4 + lVar37) = *(undefined4 *)(lVar14 + 0x7c);
    }
    if (*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x662) != '\0') {
      lVar32 = *(longlong *)(&stack0xffffffffffffffe0 + lVar37);
      *(undefined1 *)(lVar32 + 0x689) = 1;
      *(byte *)(lVar32 + 0x684) = *(byte *)(lVar32 + 0x684) | 1;
    }
    if (*(int *)(&stack0xffffffffffffffc8 + lVar37) != 0) {
      *(uint *)(lVar14 + 0x6ea4) = (uint)*(byte *)((longlong)param_3 + 0x4d);
      *(uint *)(lVar14 + 0x6eb4) = (uint)**(byte **)(&stack0x00000038 + lVar37);
      *(uint *)(lVar14 + 0x6ec4) = (uint)**(byte **)(&stack0x00000040 + lVar37);
      *(uint *)(lVar14 + 0x6ed4) = (uint)**(byte **)(&stack0x00000048 + lVar37);
      *(uint *)(lVar14 + 0x6ee4) = (uint)**(byte **)(&stack0x00000050 + lVar37);
      *(uint *)(lVar14 + 0x6ef4) = (uint)**(byte **)(&stack0x00000058 + lVar37);
      *(uint *)(lVar14 + 0x6f04) = (uint)**(byte **)(&stack0x00000060 + lVar37);
      *(uint *)(lVar14 + 0x6f14) = (uint)**(byte **)(&stack0x00000068 + lVar37);
      *(undefined1 *)(lVar14 + 0xf691) = 1;
    }
    if (*(int *)(lVar14 + 0x6940) != *(int *)(&stack0xffffffffffffffcc + lVar37)) {
      *(int *)(lVar14 + 0x6940) = *(int *)(&stack0xffffffffffffffcc + lVar37);
      *(undefined1 *)(lVar14 + 0xf691) = 1;
    }
    if (*(int *)(lVar14 + 0xfe8) != *(int *)(&stack0xfffffffffffffff0 + lVar37)) {
      *(int *)(lVar14 + 0xfe8) = *(int *)(&stack0xfffffffffffffff0 + lVar37);
      *(undefined1 *)(lVar14 + 0xf68f) = 1;
    }
    if (*(longlong *)(lVar14 + 0xfcd8) != *(longlong *)(&stack0x00000070 + lVar37)) {
      *(longlong *)(lVar14 + 0xfcd8) = *(longlong *)(&stack0x00000070 + lVar37);
      *(undefined1 *)(lVar14 + 0xf68f) = 1;
    }
    if (*(int *)(lVar14 + 0x102c) != *(int *)(&stack0xfffffffffffffff4 + lVar37)) {
      *(int *)(lVar14 + 0x102c) = *(int *)(&stack0xfffffffffffffff4 + lVar37);
      *(undefined1 *)(lVar14 + 0xf68f) = 1;
    }
    if (*(longlong *)(lVar14 + 0xfd58) != *(longlong *)(&stack0x00000078 + lVar37)) {
      *(longlong *)(lVar14 + 0xfd58) = *(longlong *)(&stack0x00000078 + lVar37);
      *(undefined1 *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar37) + 0x690) = 1;
    }
    if (*(longlong *)(lVar14 + 0xfcb8) != lVar21) {
      *(longlong *)(lVar14 + 0xfcb8) = lVar21;
      *(undefined1 *)(lVar14 + 0x10588) = 1;
    }
    lVar32 = *(longlong *)(&stack0xffffffffffffffb8 + lVar37);
    lVar21 = *(longlong *)(lVar14 + 0xfcd0);
    if (lVar21 != lVar32) {
      *(longlong *)(lVar14 + 0xfcd0) = lVar32;
      *(undefined1 *)(lVar14 + 0x10588) = 1;
      lVar21 = lVar32;
    }
    if (*(longlong *)(lVar14 + 0xfcc0) != *(longlong *)(&stack0x00000000 + lVar37)) {
      *(longlong *)(lVar14 + 0xfcc0) = *(longlong *)(&stack0x00000000 + lVar37);
      if (((lVar21 == 0) || (lVar21 == *(longlong *)(*(longlong *)(lVar14 + 0xf6e0) + 0x1f0))) ||
         (bVar11 = true, lVar21 == *(longlong *)(*(longlong *)(lVar14 + 0xf6e0) + 0x1f8))) {
        bVar11 = false;
      }
      lVar32 = *(longlong *)(lVar14 + 0xf6e0);
      lVar21 = *(longlong *)(&stack0x00000000 + lVar37);
      if (((lVar21 == *(longlong *)(lVar32 + 0x188)) || (lVar21 == *(longlong *)(lVar32 + 0x180)))
         || ((lVar21 == *(longlong *)(lVar32 + 0x1c8) ||
             (lVar21 == *(longlong *)(lVar32 + 0x1c0) || bVar11)))) {
        *(undefined8 *)(&stack0xffffffffffffffc0 + lVar37) = 0xffffffffffffffff;
      }
      lVar32 = *(longlong *)(&stack0xffffffffffffffe0 + lVar37);
      *(uint *)(lVar14 + 0xfd84) = *(uint *)(&stack0xffffffffffffffc0 + lVar37) & 0x3f;
      lVar21 = *(longlong *)(lVar14 + 0xf7d0);
      *(undefined8 *)(lVar14 + 0xf7d0) = 0;
      *(byte *)(lVar32 + 0x6c2) = lVar21 != 0 | *(byte *)(lVar32 + 0x6c2);
      *(undefined1 *)(lVar14 + 0x10588) = 1;
    }
    if ((*(uint *)(lVar14 + 0x763c) != param_3[1]) ||
       (*(char *)(*(longlong *)(&stack0xffffffffffffffb0 + lVar37) + 0x662) != '\0')) {
      lVar21 = *(longlong *)(&stack0xffffffffffffffe0 + lVar37);
      *(uint *)(lVar14 + 0x763c) = param_3[1];
      *(undefined1 *)(lVar21 + 0x68e) = 1;
    }
    if (*(int *)(lVar14 + 0xfd80) !=
        *(int *)(puVar2 + (longlong)*(int *)(&stack0xffffffffffffffd0 + lVar37) * 4)) {
      *(int *)(lVar14 + 0xfd80) =
           *(int *)(puVar2 + (longlong)*(int *)(&stack0xffffffffffffffd0 + lVar37) * 4);
      *(undefined1 *)(lVar14 + 0x10588) = 1;
    }
    if (*(char *)(lVar14 + 0x7668) != cVar29) {
      *(char *)(lVar14 + 0x7668) = cVar29;
      *(undefined1 *)(lVar14 + 0xf68d) = 1;
    }
    if (*(uint *)(lVar14 + 0x6f3c) != (uVar40 & 0xff)) {
      *(uint *)(lVar14 + 0x6f3c) = uVar40 & 0xff;
      *(undefined1 *)(lVar14 + 0xf691) = 1;
    }
    lVar21 = *(longlong *)(&stack0xffffffffffffffe0 + lVar37);
    lVar37 = *(longlong *)(&stack0xffffffffffffffb0 + lVar37);
    bVar7 = *(byte *)(lVar37 + 0x662);
    *(byte *)(lVar21 + 0x68c) = *(byte *)(lVar21 + 0x68c) | bVar7;
    *(byte *)(lVar21 + 0x68b) = *(byte *)(lVar21 + 0x68b) | bVar7;
    *(byte *)(lVar14 + 0xf68d) = *(byte *)(lVar14 + 0xf68d) | bVar7;
    *(byte *)(lVar21 + 0x688) = *(byte *)(lVar21 + 0x688) | bVar7;
    if (bVar7 != 0) {
      *(undefined1 *)(lVar37 + 0x662) = 0;
      FUN_180056530(lVar14);
    }
  }
  return;
}

