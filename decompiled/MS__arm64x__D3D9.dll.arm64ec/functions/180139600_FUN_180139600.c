/*
 * FUN_180139600 at 180139600
 * undefined FUN_180139600(void)
 * Address ranges: 180139600-18013b4db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180139600(undefined8 param_1,undefined8 param_2,uint *param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 auVar9 [16];
  bool bVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  char cVar26;
  undefined8 *puVar27;
  uint uVar28;
  undefined4 *puVar29;
  uint uVar30;
  longlong lVar31;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar32;
  ulonglong uVar33;
  longlong extraout_x15;
  uint uVar34;
  uint uVar35;
  longlong *plVar36;
  uint uVar37;
  ulonglong uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined4 uVar45;
  float fVar46;
  undefined4 uVar47;
  float fVar48;
  undefined8 uVar49;
  float fVar50;
  float fVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [12];
  longlong lStack_8;
  
  auVar55 = FUN_180101f10();
  lVar12 = auVar55._0_8_;
  lVar32 = extraout_x15 * -0x10;
  *(int *)(&stack0x00000034 + lVar32) = auVar55._8_4_;
  *(undefined8 *)(&stack0x000000c0 + lVar32) = param_4;
  *(undefined8 *)(&stack0x00000108 + lVar32) = param_5;
  *(longlong *)(&stack0x00000048 + lVar32) = lVar12 + 0xf000;
  *(undefined4 *)(&stack0x00000060 + lVar32) = param_7;
  *(undefined4 *)(&stack0x00000064 + lVar32) = param_6;
  *(longlong *)(&stack0xffffffffffffffd0 + lVar32) = lVar12 + 0xc000;
  *(undefined4 *)(&stack0x00000080 + lVar32) = param_8;
  *(longlong *)(&stack0xffffffffffffffb8 + lVar32) = lVar12 + 0x8000;
  *(longlong *)(&stack0xffffffffffffffe0 + lVar32) = lVar12 + 0x7000;
  (&lStack_8)[extraout_x15 * -2] = lVar12 + 0x4000;
  if ((char)param_3[7] == -1) {
    uVar35 = 0;
  }
  else {
    uVar35 = (uint)*(byte *)((longlong)param_3 + 0x1d);
  }
  uVar37 = *(uint *)((&lStack_8)[extraout_x15 * -2] + 0x364c);
  if (uVar37 < uVar35) {
    uVar35 = uVar37;
  }
  if (*(char *)((longlong)param_3 + 0x19) == '\0') {
    uVar28 = (uint)*(byte *)((longlong)param_3 + 0x1a);
  }
  else {
    uVar28 = 0;
  }
  bVar10 = *(char *)((longlong)param_3 + 0x41) != -0x60;
  if (bVar10) {
    uVar34 = 2;
  }
  else {
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x42) << 0x14;
    uVar34 = 3;
  }
  uVar30 = (uint)!bVar10;
  if (*(char *)((longlong)param_3 + 0x49) == -0x5f) {
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x4a) << 0x18;
    uVar30 = uVar34;
  }
  if (*(char *)((longlong)param_3 + 0x31) == '0') {
    uVar30 = uVar30 | 4;
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x32) << 0xc;
  }
  if (*(char *)((longlong)param_3 + 0x51) == 'P') {
    uVar30 = uVar30 | 8;
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x52) << 0x1c;
  }
  if (*(char *)((longlong)param_3 + 0x59) == 'Q') {
    uVar17 = (ulonglong)*(byte *)((longlong)param_3 + 0x5a);
    uVar30 = uVar30 | 0x10;
  }
  else {
    uVar17 = 0;
  }
  if (*(char *)((longlong)param_3 + 0x61) == 'R') {
    uVar30 = uVar30 | 0x20;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x62) << 4);
  }
  if (*(char *)((longlong)param_3 + 0x69) == 'S') {
    uVar30 = uVar30 | 0x40;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x6a) << 8);
  }
  if (*(char *)((longlong)param_3 + 0x71) == 'T') {
    uVar30 = uVar30 | 0x80;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x72) << 0xc);
  }
  if (*(char *)((longlong)param_3 + 0x79) == 'U') {
    uVar30 = uVar30 | 0x100;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x7a) << 0x10);
  }
  if (*(char *)((longlong)param_3 + 0x81) == 'V') {
    uVar30 = uVar30 | 0x200;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x82) << 0x14);
  }
  if (*(char *)((longlong)param_3 + 0x89) == 'W') {
    uVar30 = uVar30 | 0x400;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x8a) << 0x18);
  }
  if (*(char *)((longlong)param_3 + 0x21) == '\x10') {
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x22) << 4;
    uVar30 = *(uint *)(&DAT_180223c40 + (ulonglong)uVar35 * 4) | uVar30;
  }
  if (*(char *)((longlong)param_3 + 0x91) == '\x01') {
    uVar30 = uVar30 | 0x10000;
    uVar17 = (ulonglong)((uint)uVar17 | (uint)*(byte *)((longlong)param_3 + 0x92) << 0x1c);
  }
  auVar54._8_8_ = uVar17;
  auVar54._0_8_ = lVar12;
  if (*(char *)((longlong)param_3 + 0x99) == '1') {
    uVar30 = uVar30 | 0x20000;
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x9a) << 4;
  }
  if (*(char *)((longlong)param_3 + 0x29) == ' ') {
    uVar30 = uVar30 | (uint)(*(int *)((&lStack_8)[extraout_x15 * -2] + 0x2f20) != 0 && uVar37 != 0)
                      << 0xf;
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x2a) << 8;
  }
  if (*(char *)((longlong)param_3 + 0x39) == '@') {
    uVar30 = uVar30 | 0x80000;
    uVar28 = uVar28 | (uint)*(byte *)((longlong)param_3 + 0x3a) << 0x10;
  }
  uVar35 = param_3[1];
  *(uint *)(&stack0x00000030 + lVar32) = uVar30 | (uint)(uVar35 != 0) << 0x12;
  *(uint *)(&stack0x00000068 + lVar32) = (uint)(uVar37 == 0xff);
  if (((*(int *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x37e0) < 0xb000) ||
      (2 < *(int *)(&stack0x00000034 + lVar32) - 4U)) ||
     (bVar10 = true, *(float *)(lVar12 + 0xea8) < 2.0)) {
    bVar10 = false;
  }
  if (((*(uint *)((&lStack_8)[extraout_x15 * -2] + 0x296c) & 1) == 0) ||
     (*(char *)(lVar12 + 0xeac) != '\0')) {
    uVar34 = *(uint *)((&lStack_8)[extraout_x15 * -2] + 0x2968);
  }
  else {
    uVar34 = (uint)*(float *)((&lStack_8)[extraout_x15 * -2] + 0x2f64);
  }
  if (((*(uint *)((&lStack_8)[extraout_x15 * -2] + 0x2ea4) ==
        (uint)*(byte *)((longlong)param_3 + 0x4d)) &&
      (*(uint *)(lVar12 + 0x6eb4) == (uint)*(byte *)((longlong)param_3 + 0x55))) &&
     ((*(uint *)(lVar12 + 0x6ec4) == (uint)*(byte *)((longlong)param_3 + 0x5d) &&
      ((((*(uint *)(lVar12 + 0x6ed4) == (uint)*(byte *)((longlong)param_3 + 0x65) &&
         (*(uint *)(lVar12 + 0x6ee4) == (uint)*(byte *)((longlong)param_3 + 0x6d))) &&
        (*(uint *)(lVar12 + 0x6ef4) == (uint)*(byte *)((longlong)param_3 + 0x75))) &&
       (*(uint *)(lVar12 + 0x6f04) == (uint)*(byte *)((longlong)param_3 + 0x7d))))))) {
    bVar7 = *(byte *)((longlong)param_3 + 0x85);
    *(longlong *)(&stack0x000000b0 + lVar32) = (longlong)param_3 + 0x7d;
    *(longlong *)(&stack0x000000a8 + lVar32) = (longlong)param_3 + 0x75;
    *(longlong *)(&stack0x000000a0 + lVar32) = (longlong)param_3 + 0x6d;
    *(longlong *)(&stack0x00000098 + lVar32) = (longlong)param_3 + 0x65;
    *(longlong *)(&stack0x00000090 + lVar32) = (longlong)param_3 + 0x5d;
    *(longlong *)(&stack0x00000088 + lVar32) = (longlong)param_3 + 0x55;
    uVar30 = *(uint *)(lVar12 + 0x6f14);
    *(undefined4 *)(&stack0x0000002c + lVar32) = 0;
    if (uVar30 != bVar7) goto LAB_1801399c8;
    *(longlong *)(&stack0x000000b8 + lVar32) = (longlong)param_3 + 0x85;
  }
  else {
LAB_1801399c8:
    *(undefined4 *)(&stack0x0000002c + lVar32) = 1;
    *(longlong *)(&stack0x000000b8 + lVar32) = (longlong)param_3 + 0x85;
    *(longlong *)(&stack0x000000b0 + lVar32) = (longlong)param_3 + 0x7d;
    *(longlong *)(&stack0x000000a8 + lVar32) = (longlong)param_3 + 0x75;
    *(longlong *)(&stack0x000000a0 + lVar32) = (longlong)param_3 + 0x6d;
    *(longlong *)(&stack0x00000098 + lVar32) = (longlong)param_3 + 0x65;
    *(longlong *)(&stack0x00000090 + lVar32) = (longlong)param_3 + 0x5d;
    *(longlong *)(&stack0x00000088 + lVar32) = (longlong)param_3 + 0x55;
  }
  if (uVar35 == 0) {
    uVar35 = 0;
    if (*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x664) != '\0') {
      uVar35 = 8;
    }
  }
  else {
    if (((*(uint *)((&lStack_8)[extraout_x15 * -2] + 0x3654) >> 2 & 1) == 0) ||
       (*(int *)(lVar12 + 0x7650) == 0)) {
      uVar35 = 2;
      uVar30 = 1;
    }
    else {
      uVar35 = 4;
      uVar30 = 3;
    }
    if (((*(longlong *)(lVar12 + 0xf7a8) == 0) && (*(char *)(lVar12 + 0xa8) != '\0')) &&
       ((*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x660) == '\0' &&
        (uVar21 = (*(uint *)(lVar12 + 0xf70) & 0xaaaaaaaa) >> 1 |
                  (*(uint *)(lVar12 + 0xf70) & 0x55555555) << 1,
        uVar21 = (uVar21 & 0xcccccccc) >> 2 | (uVar21 & 0x33333333) << 2,
        uVar21 = (uVar21 & 0xf0f0f0f0) >> 4 | (uVar21 & 0xf0f0f0f) << 4,
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8,
        (uint)LZCOUNT(uVar21 >> 0x10 | uVar21 << 0x10) < 5)))) {
      uVar35 = 5;
    }
    if (bVar10) {
      uVar35 = 7;
      uVar30 = 6;
    }
    if (*(char *)(lVar12 + 0x10) == '\0') {
      bVar11 = (&stack0x000010d8)[lVar32] == '\0';
    }
    else {
      bVar11 = (char)param_3[0xb] == -1 || (&stack0x000010d8)[lVar32] == '\0';
    }
    if (bVar11) {
      uVar35 = uVar30;
    }
    if (((*(uint *)(&stack0x00000030 + lVar32) & 0xf800) == 0) &&
       (*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x664) == '\0')) {
      uVar35 = uVar35 | (uint)(uVar37 == 0xff) << 3;
    }
    else {
      uVar35 = uVar35 | 8;
    }
  }
  *(uint *)(&stack0xffffffffffffffdc + lVar32) = uVar35;
  *(ulonglong *)(lVar12 + 0xfe0) = *(ulonglong *)(lVar12 + 0xfe0) & 0xfff7ffffffffffff;
  if (*(char *)(*(longlong *)(&stack0x00000048 + lVar32) + 0x6c5) != '\0') {
    auVar54 = FUN_1801641d0(lVar12);
  }
  puVar15 = auVar54._0_8_;
  *(undefined8 *)(&stack0x00000000 + lVar32) = 0;
  *(undefined8 *)(&stack0x00000070 + lVar32) = 0;
  *(undefined8 *)(&stack0xfffffffffffffff0 + lVar32) = 0;
  if (*(int *)(&stack0x0000002c + lVar32) != 0) {
    *(uint *)(lVar12 + 0xf7c) =
         (uint)*(byte *)((longlong)param_3 + 0x4d) |
         ((uint)**(byte **)(&stack0x00000088 + lVar32) |
         ((uint)**(byte **)(&stack0x00000090 + lVar32) |
         ((uint)**(byte **)(&stack0x00000098 + lVar32) |
         ((uint)**(byte **)(&stack0x000000a0 + lVar32) |
         ((uint)**(byte **)(&stack0x000000a8 + lVar32) |
         ((uint)**(byte **)(&stack0x000000b0 + lVar32) |
         (uint)**(byte **)(&stack0x000000b8 + lVar32) << 3) << 3) << 3) << 3) << 3) << 3) << 3;
  }
  lVar23 = *(longlong *)
            (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) +
             (ulonglong)*(uint *)(&stack0xffffffffffffffdc + lVar32) * 8 + 0x168);
  *(undefined **)(&stack0x00000078 + lVar32) = __hybrid_os_arm64x_dispatch_icall;
  if (lVar23 == 0) {
    uVar35 = *(uint *)((&lStack_8)[extraout_x15 * -2] + 0x296c);
    if (((uVar35 & 1) == 0) || (*(char *)(lVar12 + 0xeac) != '\0')) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0x800;
    }
    uVar30 = *(uint *)(lVar12 + 0x7650);
    if ((*(uint *)((&lStack_8)[extraout_x15 * -2] + 0x3654) & 4) == 0) {
      uVar30 = 0;
    }
    uVar24 = (ulonglong)uVar30;
    if (bVar10) {
      bVar10 = (uVar35 & 2) != 0;
      uVar33 = 0x100;
      if (bVar10) {
        uVar33 = 0x300;
      }
      if (((uVar35 >> 2 & 1) != 0) && (uVar33 = 0x500, bVar10)) {
        uVar33 = 0x700;
      }
      uVar24 = uVar24 | uVar33 | uVar17 | (ulonglong)uVar34 << 0xc;
    }
    *(ulonglong *)(&stack0x00000000 + lVar32) = uVar24;
    if (*(longlong *)(lVar12 + 0xf7a8) == 0) {
      uVar24 = 0;
      uVar35 = (*(uint *)(lVar12 + 0xf70) & 0xaaaaaaaa) >> 1 |
               (*(uint *)(lVar12 + 0xf70) & 0x55555555) << 1;
      uVar35 = (uVar35 & 0xcccccccc) >> 2 | (uVar35 & 0x33333333) << 2;
      uVar35 = (uVar35 & 0xf0f0f0f0) >> 4 | (uVar35 & 0xf0f0f0f) << 4;
      uVar35 = (uVar35 & 0xff00ff00) >> 8 | (uVar35 & 0xff00ff) << 8;
      uVar17 = 0;
      uVar35 = (uint)LZCOUNT(uVar35 >> 0x10 | uVar35 << 0x10);
      if (uVar35 != 0) {
        do {
          if (((*(byte *)(lVar12 + uVar17 + 0xf58) | 0x80) & *(byte *)(lVar12 + uVar17 + 0xf68)) !=
              0 || ((*(byte *)(lVar12 + uVar17 + 0xf50) | 0x80) & *(byte *)(lVar12 + uVar17 + 0xf60)
                   ) != 0) {
            uVar24 = (ulonglong)((uint)(byte)(&DAT_180224d20)[uVar17] | (uint)uVar24);
          }
          uVar34 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar34;
        } while (uVar34 < uVar35);
      }
    }
    else {
      uVar24 = (ulonglong)*(byte *)(*(longlong *)(*(longlong *)(lVar12 + 0xf7a8) + 8) + 0x126c);
    }
    puVar1 = (uint *)(lVar12 + 0xf78);
    uVar34 = *(uint *)(&stack0x00000030 + lVar32);
    uVar35 = *(uint *)(lVar12 + 0xfbc) & 0x7fd00000 | (uint)(uVar37 == 0xff) << 0x15 |
             (uint)(byte)(&stack0x000010d8)[lVar32] << 0x1f | uVar34 & 0xfffff;
    *(uint *)(lVar12 + 0xfbc) = uVar35;
    *(ulonglong *)(lVar12 + 0xfc0) = (ulonglong)uVar28 | auVar54._8_8_ << 0x20;
    if ((uVar34 & 1) == 0) {
      uVar28 = *(uint *)(lVar12 + 0xfb4);
    }
    else {
      uVar28 = 0xffffffff;
    }
    if ((uVar34 & 2) == 0) {
      uVar34 = *(uint *)(lVar12 + 0xfb8);
    }
    else {
      uVar34 = 0xffffffff;
    }
    *(undefined4 *)(&stack0xffffffffffffffb0 + lVar32) = 0;
    uVar35 = (int)uVar35 >> 0x1f;
    uVar21 = (uint)uVar24;
    uVar30 = (&DAT_1802469c0)[uVar24];
    *(uint *)(&stack0xffffffffffffffc0 + lVar32) = uVar21;
    *(uint *)(lVar12 + 0xf8c) = uVar30;
    *(uint *)(lVar12 + 0xf94) = uVar30 | uVar21 << 0x18;
    *(uint *)(lVar12 + 0xf98) = uVar30;
    uVar30 = (uVar21 & 0xaaaaaaaa) >> 1 | (uVar21 & 0x55555555) << 1;
    uVar30 = (uVar30 & 0xcccccccc) >> 2 | (uVar30 & 0x33333333) << 2;
    lVar23 = LZCOUNT((uVar30 >> 4 | (uVar30 & 0xf0f0f0f) << 4) << 0x18);
    uVar21 = (uint)lVar23;
    uVar30 = 0;
    if ((1 - (uVar21 >> 5) & 0xff) != 0) {
      *(uint *)(&stack0xffffffffffffffd8 + lVar32) = uVar35;
      *(uint *)(&stack0x00000050 + lVar32) = uVar34;
      *(uint *)(&stack0xffffffffffffffc8 + lVar32) = uVar28;
      uVar35 = *puVar1;
      (&stack0xffffffffffffffc0)[((int)uVar21 >> 3) + lVar32] =
           (&stack0xffffffffffffffc0)[((int)uVar21 >> 3) + lVar32] &
           ((byte)(1 << (ulonglong)(uVar21 & 7)) ^ 0xff);
      while( true ) {
        (&stack0xffffffffffffffb0)[lVar32] =
             (&stack0xffffffffffffffb0)[lVar32] |
             (byte)(1 << (ulonglong)(uVar35 >> (ulonglong)((int)lVar23 * 3 & 0x1f) & 7));
        uVar28 = (*(uint *)(&stack0xffffffffffffffc0 + lVar32) & 0xaaaaaaaa) >> 1 |
                 (*(uint *)(&stack0xffffffffffffffc0 + lVar32) & 0x55555555) << 1;
        uVar28 = (uVar28 & 0xcccccccc) >> 2 | (uVar28 & 0x33333333) << 2;
        uVar28 = (uVar28 & 0xf0f0f0f0) >> 4 | (uVar28 & 0xf0f0f0f) << 4;
        uVar28 = (uVar28 & 0xff00ff00) >> 8 | (uVar28 & 0xff00ff) << 8;
        lVar23 = LZCOUNT(uVar28 >> 0x10 | uVar28 << 0x10);
        uVar28 = (uint)lVar23;
        if ((1 - (uVar28 >> 5) & 0xff) == 0) break;
        (&stack0xffffffffffffffc0)[((int)uVar28 >> 3) + lVar32] =
             (&stack0xffffffffffffffc0)[((int)uVar28 >> 3) + lVar32] &
             ((byte)(1 << (ulonglong)(uVar28 & 7)) ^ 0xff);
      }
      uVar28 = *(uint *)(&stack0xffffffffffffffc8 + lVar32);
      uVar34 = *(uint *)(&stack0x00000050 + lVar32);
      uVar35 = *(uint *)(&stack0xffffffffffffffd8 + lVar32);
      uVar30 = *(uint *)(&stack0xffffffffffffffb0 + lVar32);
    }
    uVar4 = *(uint *)(lVar12 + 0xf9c);
    uVar5 = *(uint *)(lVar12 + 4000);
    uVar6 = (&DAT_1802469c0)[uVar30];
    *(uint *)(lVar12 + 0xfb0) = uVar35;
    uVar21 = uVar5 & uVar35;
    *(uint *)(lVar12 + 0xf90) = uVar6;
    uVar30 = (uVar30 << 3 | 0xfffff807) & *(uint *)(lVar12 + 0xfbc);
    *(uint *)(lVar12 + 0xfbc) = uVar30;
    uVar28 = uVar35 & uVar34 & uVar28;
    *(uint *)(lVar12 + 0xfa8) = uVar21;
    *(uint *)(lVar12 + 0xfac) = uVar28;
    uVar17 = CONCAT44(*(uint *)(lVar12 + 0xf7c) & uVar6,
                      *(uint *)(lVar12 + 0xf8c) & *(uint *)(lVar12 + 0xf88) & *puVar1);
    uVar34 = *(uint *)(lVar12 + 0xfa4);
    uVar24 = CONCAT44(*(uint *)(lVar12 + 0xf98) & *(uint *)(lVar12 + 0xf84),
                      *(uint *)(lVar12 + 0xf94) & *(uint *)(lVar12 + 0xf80));
    *(ulonglong *)(&stack0x00000110 + lVar32) = uVar17;
    *(ulonglong *)(&stack0x00000118 + lVar32) = uVar24;
    uVar33 = CONCAT44(uVar34 & uVar28,uVar4 & uVar21);
    uVar20 = *(ulonglong *)(lVar12 + 0xfc0);
    uVar2 = ((ulonglong)uVar35 | 0xc0000000) & (ulonglong)uVar5 | (ulonglong)uVar30 << 0x20;
    *(ulonglong *)(&stack0x00000120 + lVar32) = uVar33;
    *(ulonglong *)(&stack0x00000128 + lVar32) = uVar2;
    uVar35 = 0;
    uVar28 = *(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x37a0);
    *(ulonglong *)(&stack0x00000130 + lVar32) = uVar20;
    if (uVar28 == 0) {
LAB_18013a278:
      puVar14 = (undefined8 *)FUN_18021c090(0x2f8);
      puVar15 = (undefined8 *)0x0;
      if (puVar14 == (undefined8 *)0x0) goto LAB_18013a4b8;
      lVar23 = *(longlong *)(&stack0xffffffffffffffd0 + lVar32);
      uVar8 = *(undefined1 *)(*(longlong *)(&stack0x00000048 + lVar32) + 0x78c);
      uVar45 = *(undefined4 *)(lVar23 + 0x3788);
      uVar25 = *(undefined8 *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x7780);
      *puVar14 = &PTR_D3DPERF_GetStatus_native_1802240f0;
      puVar14[1] = 0;
      *(undefined4 *)(puVar14 + 2) = 0;
      puVar14[3] = 0;
      puVar14[4] = &PTR_FUN_180225490;
      uVar16 = *(undefined8 *)puVar1;
      uVar52 = *(undefined8 *)(lVar12 + 0xf90);
      uVar49 = *(undefined8 *)(lVar12 + 0xf88);
      puVar14[7] = *(undefined8 *)(lVar12 + 0xf80);
      puVar14[6] = uVar16;
      puVar14[9] = uVar52;
      puVar14[8] = uVar49;
      uVar16 = *(undefined8 *)(lVar12 + 0xf98);
      uVar52 = *(undefined8 *)(lVar12 + 0xfb0);
      uVar49 = *(undefined8 *)(lVar12 + 0xfa8);
      puVar14[0xb] = *(undefined8 *)(lVar12 + 4000);
      puVar14[10] = uVar16;
      puVar14[0xd] = uVar52;
      puVar14[0xc] = uVar49;
      uVar49 = *(undefined8 *)(lVar12 + 0xfc0);
      uVar16 = *(undefined8 *)(lVar12 + 0xfb8);
      puVar14[0x10] = 0;
      puVar14[0x11] = 0;
      puVar14[0x12] = 0;
      *(undefined1 *)(puVar14 + 0x5e) = uVar8;
      puVar14[0xf] = uVar49;
      puVar14[0xe] = uVar16;
      *puVar14 = &PTR_FUN_180224100;
      puVar14[1] = uVar25;
      *(undefined4 *)(puVar14 + 2) = uVar45;
      puVar14[3] = puVar14 + 0x10;
      uVar28 = FUN_180143398(lVar12 + 0xf790,&stack0x00000110 + lVar32);
      uVar35 = *(uint *)(lVar23 + 0x37a0);
      if (uVar28 == uVar35) {
LAB_18013a360:
        lVar23 = *(longlong *)(&stack0xffffffffffffffd0 + lVar32);
        uVar34 = *(uint *)(lVar23 + 0x37a4);
        if (uVar34 == uVar35) {
          uVar35 = 0x10;
          if (uVar34 != 0) {
            uVar35 = uVar34 << 1;
          }
          *(uint *)(&stack0xffffffffffffffb0 + lVar32) = uVar35;
          lVar31 = FUN_18021c090((ulonglong)uVar35 * 0x30);
          if (lVar31 != 0) {
            uVar17 = 0;
            if (*(int *)(lVar23 + 0x37a0) != 0) {
              *(uint *)(&stack0xffffffffffffffc8 + lVar32) = uVar28;
              do {
                puVar15 = (undefined8 *)(*(longlong *)(lVar12 + 0xf798) + uVar17 * 0x30);
                puVar27 = (undefined8 *)(lVar31 + uVar17 * 0x30);
                uVar35 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar35;
                uVar25 = *puVar15;
                uVar49 = puVar15[3];
                uVar16 = puVar15[2];
                puVar27[1] = puVar15[1];
                *puVar27 = uVar25;
                puVar27[3] = uVar49;
                puVar27[2] = uVar16;
                uVar25 = puVar15[4];
                puVar27[5] = puVar15[5];
                puVar27[4] = uVar25;
              } while (uVar35 < *(uint *)(lVar23 + 0x37a0));
              uVar28 = *(uint *)(&stack0xffffffffffffffc8 + lVar32);
            }
            lVar13 = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
            FUN_18021c0c0(*(undefined8 *)(lVar13 + 0x7790));
            lVar23 = *(longlong *)(&stack0xffffffffffffffd0 + lVar32);
            *(longlong *)(lVar12 + 0xf798) = lVar31;
            uVar45 = *(undefined4 *)(&stack0xffffffffffffffb0 + lVar32);
            *(longlong *)(lVar13 + 0x7790) = lVar31;
            *(undefined4 *)(lVar23 + 0x37a4) = uVar45;
          }
        }
        uVar35 = *(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x37a0);
        if (*(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x37a4) != uVar35) {
          while (uVar28 < uVar35) {
            uVar17 = (ulonglong)uVar35;
            uVar35 = uVar35 - 1;
            puVar15 = (undefined8 *)(*(longlong *)(lVar12 + 0xf798) + uVar17 * 0x30);
            puVar27 = (undefined8 *)(*(longlong *)(lVar12 + 0xf798) + (ulonglong)uVar35 * 0x30);
            uVar25 = *puVar27;
            uVar49 = puVar27[3];
            uVar16 = puVar27[2];
            puVar15[1] = puVar27[1];
            *puVar15 = uVar25;
            puVar15[3] = uVar49;
            puVar15[2] = uVar16;
            uVar25 = puVar27[4];
            puVar15[5] = puVar27[5];
            puVar15[4] = uVar25;
          }
          uVar49 = *(undefined8 *)(&stack0x00000118 + lVar32);
          uVar16 = *(undefined8 *)(&stack0x00000110 + lVar32);
          uVar53 = *(undefined8 *)(&stack0x00000128 + lVar32);
          uVar52 = *(undefined8 *)(&stack0x00000120 + lVar32);
          *(int *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x37a0) =
               *(int *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x37a0) + 1;
          puVar15 = (undefined8 *)(*(longlong *)(lVar12 + 0xf798) + (ulonglong)uVar28 * 0x30);
          uVar25 = *(undefined8 *)(&stack0x00000130 + lVar32);
          puVar15[1] = uVar49;
          *puVar15 = uVar16;
          puVar15[3] = uVar53;
          puVar15[2] = uVar52;
          puVar15[4] = uVar25;
          *(undefined8 **)(*(longlong *)(lVar12 + 0xf798) + (ulonglong)uVar28 * 0x30 + 0x28) =
               puVar14;
        }
      }
      else {
        *(uint *)(&stack0xffffffffffffffc8 + lVar32) = uVar35;
        uVar17 = 0;
        lVar23 = *(longlong *)(lVar12 + 0xf798) + (ulonglong)uVar28 * 0x30;
        do {
          if (*(longlong *)(lVar23 + uVar17 * 8) !=
              *(longlong *)(&stack0x00000110 + uVar17 * 8 + lVar32)) {
            uVar35 = *(uint *)(&stack0xffffffffffffffc8 + lVar32);
            goto LAB_18013a360;
          }
          uVar35 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar35;
        } while (uVar35 < 5);
        *(undefined8 **)(lVar23 + 0x28) = puVar14;
      }
      puVar15 = (undefined8 *)FUN_1801429f0(puVar14,*(undefined8 *)(&stack0x00000000 + lVar32));
    }
    else {
      *(uint *)(&stack0xffffffffffffffb0 + lVar32) = uVar28;
      lVar23 = *(longlong *)(lVar12 + 0xf798);
      *(uint *)(&stack0xffffffffffffffc8 + lVar32) = uVar37;
      do {
        uVar34 = uVar28 + uVar35 >> 1;
        lVar13 = (ulonglong)uVar34 * 0x30;
        uVar18 = *(ulonglong *)(lVar23 + lVar13);
        lVar31 = lVar23 + lVar13;
        uVar19 = uVar18;
        uVar38 = uVar17;
        if ((((uVar18 == uVar17) &&
             (uVar19 = *(ulonglong *)(lVar31 + 8), uVar38 = uVar24, uVar19 == uVar24)) &&
            (uVar19 = *(ulonglong *)(lVar31 + 0x10), uVar38 = uVar33, uVar19 == uVar33)) &&
           ((uVar19 = *(ulonglong *)(lVar31 + 0x18), uVar38 = uVar2, uVar19 == uVar2 &&
            (uVar19 = *(ulonglong *)(lVar31 + 0x20), uVar38 = uVar20, uVar19 == uVar20)))) break;
        uVar37 = uVar34;
        if (uVar19 <= uVar38) {
          uVar19 = uVar17;
          if ((((uVar18 == uVar17) &&
               (uVar18 = *(ulonglong *)(lVar23 + 8 + lVar13), uVar19 = uVar24, uVar18 == uVar24)) &&
              ((uVar18 = *(ulonglong *)(lVar31 + 0x10), uVar19 = uVar33, uVar18 == uVar33 &&
               ((uVar18 = *(ulonglong *)(lVar31 + 0x18), uVar19 = uVar2, uVar18 == uVar2 &&
                (uVar18 = *(ulonglong *)(lVar31 + 0x20), uVar19 = uVar20, uVar18 == uVar20)))))) ||
             (uVar19 <= uVar18)) break;
          uVar35 = uVar34 + 1;
          uVar34 = uVar35;
          uVar37 = uVar28;
        }
        uVar28 = uVar37;
      } while (uVar28 != uVar35);
      uVar37 = *(uint *)(&stack0xffffffffffffffc8 + lVar32);
      if (uVar34 == *(uint *)(&stack0xffffffffffffffb0 + lVar32)) goto LAB_18013a278;
      uVar17 = 0;
      lVar23 = *(longlong *)(lVar12 + 0xf798) + (ulonglong)uVar34 * 0x30;
      do {
        if (*(longlong *)(lVar23 + uVar17 * 8) !=
            *(longlong *)(&stack0x00000110 + uVar17 * 8 + lVar32)) goto LAB_18013a278;
        uVar35 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar35;
      } while (uVar35 < 5);
      plVar36 = (longlong *)(lVar23 + 0x28);
      if (plVar36 == (longlong *)0x0) goto LAB_18013a278;
      lVar23 = *plVar36;
      uVar35 = 0;
      uVar28 = *(uint *)(*(longlong *)(lVar23 + 0x18) + 0x10);
      if (uVar28 == 0) {
LAB_18013a0b4:
        (**(code **)(&stack0x00000078 + lVar32))();
        (*extraout_x11)(lVar23,&stack0x00000050 + lVar32,*(undefined8 *)(&stack0x00000000 + lVar32))
        ;
        plVar36 = *(longlong **)(lVar23 + 0x18);
        uVar35 = 0;
        uVar17 = 0;
        uVar28 = *(uint *)(plVar36 + 2);
        if (uVar28 != 0) {
          uVar34 = uVar28;
          do {
            uVar30 = uVar34 + uVar35 >> 1;
            uVar17 = (ulonglong)uVar30;
            uVar24 = *(ulonglong *)(plVar36[1] + uVar17 * 0x20);
            if (uVar24 <= *(ulonglong *)(&stack0x00000000 + lVar32)) {
              if (*(ulonglong *)(&stack0x00000000 + lVar32) <= uVar24) break;
              uVar35 = uVar30 + 1;
              uVar17 = (ulonglong)uVar35;
              uVar30 = uVar34;
            }
            uVar34 = uVar30;
          } while (uVar34 != uVar35);
        }
        uVar24 = uVar17 * 0x20;
        if (((uint)uVar17 == uVar28) ||
           (lVar23 = uVar24 + plVar36[1],
           *(longlong *)(uVar24 + plVar36[1]) != *(longlong *)(&stack0x00000000 + lVar32))) {
          uVar35 = *(uint *)((longlong)plVar36 + 0x14);
          if (uVar35 == uVar28) {
            uVar28 = 0x10;
            if (uVar35 != 0) {
              uVar28 = uVar35 << 1;
            }
            *(uint *)(&stack0xffffffffffffffb0 + lVar32) = uVar28;
            lVar23 = FUN_18021c090((ulonglong)uVar28 << 5);
            if (lVar23 != 0) {
              if ((int)plVar36[2] != 0) {
                *(ulonglong *)(&stack0xffffffffffffffe8 + lVar32) = uVar24;
                *(uint *)(&stack0xffffffffffffffc8 + lVar32) = (uint)uVar17;
                uVar17 = 0;
                do {
                  uVar35 = (int)uVar17 + 1;
                  puVar15 = (undefined8 *)(plVar36[1] + uVar17 * 0x20);
                  puVar14 = (undefined8 *)(lVar23 + uVar17 * 0x20);
                  uVar25 = *puVar15;
                  uVar49 = puVar15[3];
                  uVar16 = puVar15[2];
                  puVar14[1] = puVar15[1];
                  *puVar14 = uVar25;
                  puVar14[3] = uVar49;
                  puVar14[2] = uVar16;
                  uVar17 = (ulonglong)uVar35;
                } while (uVar35 < *(uint *)(plVar36 + 2));
                uVar17 = (ulonglong)*(uint *)(&stack0xffffffffffffffc8 + lVar32);
                uVar24 = *(ulonglong *)(&stack0xffffffffffffffe8 + lVar32);
              }
              FUN_18021c0c0(*plVar36);
              uVar45 = *(undefined4 *)(&stack0xffffffffffffffb0 + lVar32);
              *plVar36 = lVar23;
              plVar36[1] = lVar23;
              *(undefined4 *)((longlong)plVar36 + 0x14) = uVar45;
            }
          }
          uVar35 = *(uint *)(plVar36 + 2);
          if (*(uint *)((longlong)plVar36 + 0x14) != uVar35) {
            if ((uint)uVar17 < uVar35) {
              *(ulonglong *)(&stack0xffffffffffffffe8 + lVar32) = uVar24;
              uVar24 = (ulonglong)uVar35;
              do {
                uVar35 = (int)uVar24 - 1;
                puVar15 = (undefined8 *)(plVar36[1] + uVar24 * 0x20);
                puVar14 = (undefined8 *)(plVar36[1] + (ulonglong)uVar35 * 0x20);
                uVar25 = *puVar14;
                uVar49 = puVar14[3];
                uVar16 = puVar14[2];
                puVar15[1] = puVar14[1];
                *puVar15 = uVar25;
                puVar15[3] = uVar49;
                puVar15[2] = uVar16;
                uVar24 = (ulonglong)uVar35;
              } while ((uint)uVar17 < uVar35);
              uVar24 = *(ulonglong *)(&stack0xffffffffffffffe8 + lVar32);
            }
            uVar25 = *(undefined8 *)(&stack0x00000000 + lVar32);
            *(int *)(plVar36 + 2) = (int)plVar36[2] + 1;
            *(undefined8 *)(uVar24 + plVar36[1] + 8) = uVar25;
            lVar23 = plVar36[1];
            uVar16 = *(undefined8 *)(&stack0x00000050 + lVar32);
            *(undefined8 *)(uVar24 + lVar23 + 0x18) = *(undefined8 *)(&stack0x00000058 + lVar32);
            *(undefined8 *)(uVar24 + lVar23 + 0x10) = uVar16;
            *(undefined8 *)(uVar24 + plVar36[1]) = uVar25;
          }
          puVar15 = (undefined8 *)((uVar24 | 0x10) + plVar36[1]);
        }
        else {
          uVar25 = *(undefined8 *)(&stack0x00000050 + lVar32);
          *(undefined8 *)(lVar23 + 0x18) = *(undefined8 *)(&stack0x00000058 + lVar32);
          *(undefined8 *)(lVar23 + 0x10) = uVar25;
          puVar15 = (undefined8 *)((uVar24 | 0x10) + plVar36[1]);
        }
      }
      else {
        lVar31 = *(longlong *)(*(longlong *)(lVar23 + 0x18) + 8);
        uVar34 = uVar28;
        do {
          uVar30 = uVar34 + uVar35 >> 1;
          uVar17 = (ulonglong)uVar30;
          uVar24 = *(ulonglong *)(lVar31 + uVar17 * 0x20);
          if (uVar24 <= *(ulonglong *)(&stack0x00000000 + lVar32)) {
            if (*(ulonglong *)(&stack0x00000000 + lVar32) <= uVar24) break;
            uVar35 = uVar30 + 1;
            uVar17 = (ulonglong)uVar35;
            uVar30 = uVar34;
          }
          uVar34 = uVar30;
        } while (uVar34 != uVar35);
        if ((((uint)uVar17 == uVar28) ||
            (*(longlong *)(uVar17 * 0x20 + lVar31) != *(longlong *)(&stack0x00000000 + lVar32))) ||
           (puVar15 = (undefined8 *)((uVar17 * 0x20 | 0x10) + lVar31), puVar15 == (undefined8 *)0x0)
           ) goto LAB_18013a0b4;
      }
    }
    if (puVar15 != (undefined8 *)0x0) {
      *(undefined8 *)(&stack0x00000070 + lVar32) = *puVar15;
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar32) = puVar15[1];
    }
  }
LAB_18013a4b8:
  lVar23 = (&lStack_8)[extraout_x15 * -2];
  if ((((*(uint *)(lVar23 + 0x3654) >> 2 & 1) != 0) &&
      ((*(uint *)(&stack0xffffffffffffffdc + lVar32) & 0xfffffff7) == 0)) &&
     (lVar31 = *(longlong *)(&stack0x00000048 + lVar32), *(char *)(lVar31 + 0x693) != '\0')) {
    uVar47 = *(undefined4 *)(lVar23 + 0x35e4);
    fVar39 = *(float *)(lVar23 + 0x35d4);
    uVar45 = *(undefined4 *)(lVar23 + 0x35d8);
    fVar40 = *(float *)(lVar23 + 0x35c4);
    *(undefined4 *)(&stack0x0000003c + lVar32) = *(undefined4 *)(lVar23 + 0x35e8);
    *(undefined4 *)(&stack0x00000040 + lVar32) = uVar47;
    fVar44 = *(float *)(lVar23 + 0x35a4);
    fVar42 = *(float *)(lVar23 + 0x35a8);
    fVar43 = *(float *)(lVar23 + 0x35b8);
    *(undefined4 *)(&stack0x00000008 + lVar32) = *(undefined4 *)(lVar23 + 0x35ec);
    fVar50 = *(float *)(lVar23 + 0x35f0);
    *(float *)(&stack0x0000000c + lVar32) = fVar50;
    *(float *)(&stack0xffffffffffffffd8 + lVar32) = fVar50 * fVar39;
    *(undefined4 *)(&stack0xffffffffffffffc4 + lVar32) = *(undefined4 *)(lVar23 + 0x35c8);
    *(undefined4 *)(&stack0xffffffffffffffc8 + lVar32) = uVar45;
    fVar46 = *(float *)(lVar23 + 0x35b4);
    *(float *)(&stack0x00000050 + lVar32) = *(float *)(&stack0x00000008 + lVar32) * fVar40;
    *(float *)(&stack0xffffffffffffffb0 + lVar32) = *(float *)(&stack0x00000040 + lVar32) * fVar44;
    uVar45 = *(undefined4 *)(lVar23 + 0x35f4);
    *(float *)(&stack0x000000c8 + lVar32) =
         *(float *)(&stack0x0000003c + lVar32) * fVar46 +
         *(float *)(&stack0x00000040 + lVar32) * fVar44 + *(float *)(&stack0x00000050 + lVar32) +
         *(float *)(&stack0xffffffffffffffd8 + lVar32);
    *(undefined4 *)(&stack0x00000038 + lVar32) = *(undefined4 *)(lVar23 + 0x35f8);
    uVar47 = *(undefined4 *)(lVar23 + 0x35fc);
    *(undefined4 *)(&stack0x00000010 + lVar32) = uVar45;
    *(undefined4 *)(&stack0x00000014 + lVar32) = uVar47;
    fVar50 = *(float *)(lVar23 + 0x3600);
    *(float *)(&stack0xffffffffffffffd8 + lVar32) = fVar50;
    *(float *)(&stack0x00000050 + lVar32) = fVar50 * fVar39;
    *(float *)(&stack0xffffffffffffffb0 + lVar32) = *(float *)(&stack0x00000014 + lVar32) * fVar40;
    uVar45 = *(undefined4 *)(lVar23 + 0x3604);
    *(float *)(&stack0x000000d8 + lVar32) =
         *(float *)(&stack0x00000038 + lVar32) * fVar46 +
         *(float *)(&stack0x00000010 + lVar32) * fVar44 +
         *(float *)(&stack0xffffffffffffffb0 + lVar32) + *(float *)(&stack0x00000050 + lVar32);
    *(undefined4 *)(&stack0x00000018 + lVar32) = *(undefined4 *)(lVar23 + 0x3608);
    *(undefined4 *)(&stack0x0000001c + lVar32) = uVar45;
    *(undefined4 *)(&stack0x00000020 + lVar32) = *(undefined4 *)(lVar23 + 0x360c);
    fVar50 = *(float *)(lVar23 + 0x3610);
    *(float *)(&stack0x00000050 + lVar32) = fVar50;
    *(float *)(&stack0xffffffffffffffc0 + lVar32) = fVar50 * fVar39;
    *(float *)(&stack0xffffffffffffffb0 + lVar32) = *(float *)(&stack0x00000020 + lVar32) * fVar40;
    fVar48 = *(float *)(lVar23 + 0x3614);
    *(float *)(&stack0x000000e8 + lVar32) =
         *(float *)(&stack0x00000018 + lVar32) * fVar46 +
         *(float *)(&stack0x0000001c + lVar32) * fVar44 +
         *(float *)(&stack0xffffffffffffffb0 + lVar32) +
         *(float *)(&stack0xffffffffffffffc0 + lVar32);
    *(undefined4 *)(&stack0x00000024 + lVar32) = *(undefined4 *)(lVar23 + 0x3618);
    *(float *)(&stack0x00000028 + lVar32) = fVar48;
    *(undefined4 *)(&stack0xffffffffffffffc0 + lVar32) = *(undefined4 *)(lVar23 + 0x361c);
    fVar51 = *(float *)(lVar23 + 0x3620);
    *(float *)(&stack0xffffffffffffffb0 + lVar32) = fVar51;
    fVar41 = *(float *)(lVar23 + 0x35e0);
    fVar50 = *(float *)(lVar23 + 0x35d0);
    *(float *)(&stack0x000000f8 + lVar32) =
         *(float *)(&stack0x00000024 + lVar32) * fVar46 + fVar48 * fVar44 +
         *(float *)(&stack0xffffffffffffffc0 + lVar32) * fVar40 + fVar51 * fVar39;
    fVar39 = *(float *)(&stack0xffffffffffffffc8 + lVar32);
    *(float *)(&stack0x000000cc + lVar32) =
         *(float *)(&stack0x0000003c + lVar32) * fVar43 +
         *(float *)(&stack0x00000040 + lVar32) * fVar42 +
         *(float *)(&stack0x00000008 + lVar32) * *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0x0000000c + lVar32) * fVar39;
    *(float *)(&stack0x000000dc + lVar32) =
         *(float *)(&stack0x00000038 + lVar32) * fVar43 +
         *(float *)(&stack0x00000010 + lVar32) * fVar42 +
         *(float *)(&stack0x00000014 + lVar32) * *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0xffffffffffffffd8 + lVar32) * fVar39;
    fVar44 = *(float *)(lVar23 + 0x35cc);
    *(float *)(&stack0x000000ec + lVar32) =
         *(float *)(&stack0x00000018 + lVar32) * fVar43 +
         *(float *)(&stack0x0000001c + lVar32) * fVar42 +
         *(float *)(&stack0x00000020 + lVar32) * *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0x00000050 + lVar32) * fVar39;
    fVar40 = *(float *)(lVar23 + 0x35bc);
    fVar39 = *(float *)(lVar23 + 0x35ac);
    fVar46 = *(float *)(&stack0xffffffffffffffc8 + lVar32);
    *(undefined4 *)(&stack0xffffffffffffffc8 + lVar32) = *(undefined4 *)(lVar23 + 0x35c0);
    *(float *)(&stack0x000000fc + lVar32) =
         *(float *)(&stack0x00000024 + lVar32) * fVar43 +
         *(float *)(&stack0x00000028 + lVar32) * fVar42 +
         *(float *)(&stack0xffffffffffffffc0 + lVar32) *
         *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0xffffffffffffffb0 + lVar32) * fVar46;
    *(undefined4 *)(&stack0xffffffffffffffc4 + lVar32) = *(undefined4 *)(lVar23 + 0x35b0);
    fVar42 = *(float *)(lVar23 + 0x35dc);
    fVar43 = *(float *)(&stack0x0000003c + lVar32) * fVar40 +
             *(float *)(&stack0x00000040 + lVar32) * fVar39 +
             *(float *)(&stack0x00000008 + lVar32) * fVar44;
    *(float *)(&stack0xffffffffffffffe8 + lVar32) = fVar43;
    *(float *)(&stack0x000000d0 + lVar32) = fVar43 + *(float *)(&stack0x0000000c + lVar32) * fVar42;
    *(float *)(&stack0x000000e0 + lVar32) =
         *(float *)(&stack0x00000038 + lVar32) * fVar40 +
         *(float *)(&stack0x00000010 + lVar32) * fVar39 +
         *(float *)(&stack0x00000014 + lVar32) * fVar44 +
         *(float *)(&stack0xffffffffffffffd8 + lVar32) * fVar42;
    *(float *)(&stack0x000000f0 + lVar32) =
         *(float *)(&stack0x00000018 + lVar32) * fVar40 +
         *(float *)(&stack0x0000001c + lVar32) * fVar39 +
         *(float *)(&stack0x00000020 + lVar32) * fVar44 +
         *(float *)(&stack0x00000050 + lVar32) * fVar42;
    fVar43 = *(float *)(&stack0xffffffffffffffc8 + lVar32);
    *(float *)(&stack0x00000100 + lVar32) =
         *(float *)(&stack0x00000024 + lVar32) * fVar40 +
         *(float *)(&stack0x00000028 + lVar32) * fVar39 +
         *(float *)(&stack0xffffffffffffffc0 + lVar32) * fVar44 +
         *(float *)(&stack0xffffffffffffffb0 + lVar32) * fVar42;
    *(float *)(&stack0x000000d4 + lVar32) =
         *(float *)(&stack0x0000003c + lVar32) * fVar43 +
         *(float *)(&stack0x00000040 + lVar32) * *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0x00000008 + lVar32) * fVar50 +
         *(float *)(&stack0x0000000c + lVar32) * fVar41;
    *(float *)(&stack0x000000e4 + lVar32) =
         *(float *)(&stack0x00000038 + lVar32) * fVar43 +
         *(float *)(&stack0x00000010 + lVar32) * *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0x00000014 + lVar32) * fVar50 +
         *(float *)(&stack0xffffffffffffffd8 + lVar32) * fVar41;
    *(float *)(&stack0x000000f4 + lVar32) =
         *(float *)(&stack0x00000018 + lVar32) * fVar43 +
         *(float *)(&stack0x0000001c + lVar32) * *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0x00000020 + lVar32) * fVar50 +
         *(float *)(&stack0x00000050 + lVar32) * fVar41;
    *(float *)(&stack0x00000104 + lVar32) =
         *(float *)(&stack0x00000024 + lVar32) * *(float *)(&stack0xffffffffffffffc8 + lVar32) +
         *(float *)(&stack0x00000028 + lVar32) * *(float *)(&stack0xffffffffffffffc4 + lVar32) +
         *(float *)(&stack0xffffffffffffffc0 + lVar32) * fVar50 +
         *(float *)(&stack0xffffffffffffffb0 + lVar32) * fVar41;
    puVar15 = (undefined8 *)FUN_18012cd20(&stack0x000000c8 + lVar32,lVar12 + 0x6ba0,0);
    *(undefined1 *)(lVar31 + 0x693) = 0;
    *(undefined1 *)(lVar12 + 0xf691) = 1;
  }
  if (*(longlong *)(&stack0x00000070 + lVar32) == 0) {
    uVar35 = *(uint *)(&stack0xffffffffffffffdc + lVar32);
    *(undefined8 *)(&stack0x00000070 + lVar32) =
         *(undefined8 *)
          (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) +
           (ulonglong)uVar35 * 8 + 0x168);
  }
  else {
    uVar35 = 0x10;
  }
  bVar10 = (*(int *)(&stack0xffffffffffffffdc + lVar32) - 5U & 0xfffffff7) == 0;
  if (bVar10) {
    uVar25 = 0x1f8;
  }
  else {
    uVar25 = 0x1f0;
  }
  *(undefined8 *)(&stack0xffffffffffffffc8 + lVar32) = uVar25;
  uVar24 = 0;
  lVar23 = *(longlong *)(&stack0x00000048 + lVar32);
  *(uint **)(&stack0x00000050 + lVar32) = param_3;
  *(uint *)(&stack0x00000058 + lVar32) = uVar35;
  cVar26 = *(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x66c);
  *(bool *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x66c) = bVar10;
  *(byte *)(lVar23 + 0x688) = bVar10 != (bool)cVar26 | *(byte *)(lVar23 + 0x688);
  (&stack0x0000005c)[lVar32] = (&stack0x00000068)[lVar32];
  uVar17 = 0x8000000000000000;
  if (uVar37 != 0xff) {
    uVar17 = 0;
  }
  uVar17 = uVar17 | (ulonglong)uVar35 << 0x20 | (ulonglong)*param_3;
  uVar35 = 0;
  uVar37 = *(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x375c);
  if (uVar37 != 0) {
    uVar28 = uVar37;
    do {
      uVar34 = uVar28 + uVar35 >> 1;
      uVar24 = (ulonglong)uVar34;
      uVar33 = *(ulonglong *)
                (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x7750) +
                uVar24 * 0x20);
      if (uVar33 <= uVar17) {
        if (uVar17 <= uVar33) break;
        uVar35 = uVar34 + 1;
        uVar24 = (ulonglong)uVar35;
        uVar34 = uVar28;
      }
      uVar28 = uVar34;
    } while (uVar28 != uVar35);
  }
  lVar23 = uVar24 * 0x20;
  uVar35 = (uint)uVar24;
  if ((uVar35 == uVar37) ||
     (*(ulonglong *)
       (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x7750) + lVar23) != uVar17
     )) {
    if (uVar37 == *(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x3758)) {
      uVar37 = *(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x3758) << 1;
      uVar33 = CONCAT44(0,uVar37);
      *(uint *)(&stack0xffffffffffffffb0 + lVar32) = uVar37;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar33;
      lVar31 = uVar33 << 5;
      if (SUB168(auVar9 * ZEXT816(0x20),8) != 0) {
        lVar31 = -1;
      }
      lVar31 = FUN_18021c090(lVar31);
      *(longlong *)(&stack0xffffffffffffffe8 + lVar32) = lVar31;
      puVar15 = (undefined8 *)0x0;
      if (lVar31 != 0) {
        if (3 < *(uint *)(&stack0xffffffffffffffb0 + lVar32)) {
          do {
            uVar33 = uVar33 - 4;
            *(undefined8 *)(lVar31 + 8) = 0;
            *(undefined4 *)(lVar31 + 0x10) = 0;
            *(undefined1 *)(lVar31 + 0x14) = 0;
            *(undefined8 *)(lVar31 + 0x28) = 0;
            *(undefined4 *)(lVar31 + 0x30) = 0;
            *(undefined1 *)(lVar31 + 0x34) = 0;
            *(undefined8 *)(lVar31 + 0x48) = 0;
            *(undefined4 *)(lVar31 + 0x50) = 0;
            *(undefined1 *)(lVar31 + 0x54) = 0;
            *(undefined8 *)(lVar31 + 0x68) = 0;
            *(undefined4 *)(lVar31 + 0x70) = 0;
            *(undefined1 *)(lVar31 + 0x74) = 0;
            lVar31 = lVar31 + 0x80;
          } while (3 < uVar33);
        }
        for (; uVar33 != 0; uVar33 = uVar33 - 1) {
          *(undefined8 *)(lVar31 + 8) = 0;
          *(undefined4 *)(lVar31 + 0x10) = 0;
          *(undefined1 *)(lVar31 + 0x14) = 0;
          lVar31 = lVar31 + 0x20;
        }
        lVar31 = *(longlong *)(&stack0xffffffffffffffd0 + lVar32);
        if (*(int *)(lVar31 + 0x3758) != 0) {
          *(longlong *)(&stack0xffffffffffffffb0 + lVar32) = lVar23;
          lVar23 = *(longlong *)(&stack0xffffffffffffffe8 + lVar32);
          lVar13 = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
          uVar33 = 0;
          do {
            uVar37 = (int)uVar33 + 1;
            puVar15 = (undefined8 *)(*(longlong *)(lVar13 + 0x7750) + uVar33 * 0x20);
            puVar14 = (undefined8 *)(lVar23 + uVar33 * 0x20);
            uVar25 = *puVar15;
            uVar49 = puVar15[3];
            uVar16 = puVar15[2];
            puVar14[1] = puVar15[1];
            *puVar14 = uVar25;
            puVar14[3] = uVar49;
            puVar14[2] = uVar16;
            uVar33 = (ulonglong)uVar37;
          } while (uVar37 < *(uint *)(lVar31 + 0x3758));
          lVar23 = *(longlong *)(&stack0xffffffffffffffb0 + lVar32);
        }
        lVar13 = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
        puVar15 = (undefined8 *)FUN_18021c0c0(*(undefined8 *)(lVar13 + 0x7750));
        lVar31 = *(longlong *)(&stack0xffffffffffffffd0 + lVar32);
        *(undefined8 *)(lVar13 + 0x7750) = *(undefined8 *)(&stack0xffffffffffffffe8 + lVar32);
        *(int *)(lVar31 + 0x3758) = *(int *)(lVar31 + 0x3758) << 1;
      }
    }
    uVar37 = *(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x375c);
    uVar33 = (ulonglong)uVar37;
    if (uVar35 < uVar37) {
      if (3 < uVar37 - uVar35) {
        lVar31 = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
        do {
          iVar22 = (int)uVar33;
          puVar14 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + (ulonglong)(iVar22 - 1) * 0x20);
          puVar27 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + uVar33 * 0x20);
          uVar25 = *puVar14;
          uVar49 = puVar14[3];
          uVar16 = puVar14[2];
          puVar27[1] = puVar14[1];
          *puVar27 = uVar25;
          puVar27[3] = uVar49;
          puVar27[2] = uVar16;
          puVar14 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + (ulonglong)(iVar22 - 2) * 0x20);
          puVar27 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + (ulonglong)(iVar22 - 1) * 0x20);
          uVar25 = *puVar14;
          uVar49 = puVar14[3];
          uVar16 = puVar14[2];
          puVar27[1] = puVar14[1];
          *puVar27 = uVar25;
          puVar27[3] = uVar49;
          puVar27[2] = uVar16;
          uVar37 = iVar22 - 4;
          uVar33 = (ulonglong)uVar37;
          puVar14 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + (ulonglong)(iVar22 - 3) * 0x20);
          puVar27 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + (ulonglong)(iVar22 - 2) * 0x20);
          uVar25 = *puVar14;
          uVar49 = puVar14[3];
          uVar16 = puVar14[2];
          puVar27[1] = puVar14[1];
          *puVar27 = uVar25;
          puVar27[3] = uVar49;
          puVar27[2] = uVar16;
          puVar14 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + uVar33 * 0x20);
          puVar27 = (undefined8 *)(*(longlong *)(lVar31 + 0x7750) + (ulonglong)(iVar22 - 3) * 0x20);
          uVar25 = *puVar14;
          uVar49 = puVar14[3];
          uVar16 = puVar14[2];
          puVar27[1] = puVar14[1];
          *puVar27 = uVar25;
          puVar27[3] = uVar49;
          puVar27[2] = uVar16;
        } while (uVar35 + 3 < uVar37);
        if (uVar37 <= uVar35) goto LAB_18013abc8;
      }
      lVar23 = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
      do {
        uVar37 = (int)uVar33 - 1;
        puVar14 = (undefined8 *)(*(longlong *)(lVar23 + 0x7750) + uVar33 * 0x20);
        puVar27 = (undefined8 *)(*(longlong *)(lVar23 + 0x7750) + (ulonglong)uVar37 * 0x20);
        uVar25 = *puVar27;
        uVar49 = puVar27[3];
        uVar16 = puVar27[2];
        puVar14[1] = puVar27[1];
        *puVar14 = uVar25;
        puVar14[3] = uVar49;
        puVar14[2] = uVar16;
        uVar33 = (ulonglong)uVar37;
      } while (uVar35 < uVar37);
      lVar23 = uVar24 << 5;
    }
LAB_18013abc8:
    lVar13 = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
    uVar16 = *(undefined8 *)(&stack0x00000058 + lVar32);
    uVar25 = *(undefined8 *)(&stack0x00000050 + lVar32);
    uVar45 = *(undefined4 *)(&stack0x00000068 + lVar32);
    *(ulonglong *)(*(longlong *)(lVar13 + 0x7750) + lVar23) = uVar17;
    lVar31 = lVar23 + *(longlong *)(lVar13 + 0x7750);
    *(undefined8 *)(lVar31 + 0x10) = uVar16;
    *(undefined8 *)(lVar31 + 8) = uVar25;
    uVar45 = FUN_18016c968(puVar15,param_3,&stack0x00000878 + lVar32,uVar45);
    *(undefined8 *)(&stack0x00000068 + lVar32) = 0;
    *(undefined4 *)(&stack0xffffffffffffffe8 + lVar32) = uVar45;
    uVar35 = param_3[1];
    *(ulonglong *)(&stack0x00000050 + lVar32) =
         *(longlong *)(lVar13 + 0x7760) +
         (ulonglong)*(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x3768) * 0x18c0;
    if (uVar35 == 0) {
      uVar25 = (**(code **)(&stack0x00000078 + lVar32))(*(undefined8 *)(lVar13 + 0x7770));
      (*extraout_x11_01)(uVar25,&stack0x00000878 + lVar32);
    }
    else {
      uVar24 = 0;
      uVar17 = 0;
      if (param_3[2] != 0) {
        do {
          uVar35 = (int)uVar17 + 1;
          uVar17 = (ulonglong)*(byte *)((longlong)param_3 + uVar17 + 0x214);
          uVar24 = (ulonglong)*(byte *)((longlong)param_3 + uVar17 * 8 + 0x1a) <<
                   ((uVar17 & 0xf) << 2) | uVar24;
          uVar17 = (ulonglong)uVar35;
        } while (uVar35 < param_3[2]);
      }
      *(undefined8 *)(&stack0x000000d8 + lVar32) = 0x200;
      (&stack0x000000e0)[lVar32] = 1;
      uVar25 = FUN_18021c090(0x200);
      *(undefined8 *)(&stack0xffffffffffffffb0 + lVar32) = uVar25;
      *(undefined8 *)(&stack0x000000c8 + lVar32) = uVar25;
      *(undefined8 *)(&stack0x00000158 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000150 + lVar32) = 0;
      *(undefined1 **)(&stack0x00000140 + lVar32) = &stack0x00000620 + lVar32;
      *(undefined8 *)(&stack0x00000148 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000204 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001a8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001a0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001b8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001b0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001c8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001c0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001d8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001d0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001e8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001e0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000001f0 + lVar32) = 0;
      *(undefined4 *)(&stack0x0000020c + lVar32) = 0;
      uVar25 = FUN_18021cd00(&stack0x00000310 + lVar32,0,0x2c0);
      uVar35 = 0;
      uVar17 = 0;
      do {
        uVar37 = uVar35 + 1;
        (&DAT_1802469c0)[uVar17] =
             (&DAT_1802250e0)[uVar17 & 0xf] | (&DAT_1802250e0)[uVar17 >> 4] << 0xc;
        uVar17 = uVar17 + 4;
        (&DAT_1802469c0)[uVar37] =
             (&DAT_1802250e0)[(ulonglong)uVar37 & 0xf] | (&DAT_1802250e0)[uVar37 >> 4] << 0xc;
        uVar37 = uVar35 + 2;
        (&DAT_1802469c0)[uVar37] =
             (&DAT_1802250e0)[(ulonglong)uVar37 & 0xf] | (&DAT_1802250e0)[uVar37 >> 4] << 0xc;
        uVar37 = uVar35 + 3;
        uVar35 = uVar35 + 4;
        (&DAT_1802469c0)[uVar37] =
             (&DAT_1802250e0)[(ulonglong)uVar37 & 0xf] | (&DAT_1802250e0)[uVar37 >> 4] << 0xc;
      } while (uVar35 < 0x100);
      *(ulonglong *)(&stack0x00000618 + lVar32) = uVar24;
      *(undefined8 *)(&stack0x000002f8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002f0 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000308 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000300 + lVar32) = 0;
      *(undefined1 **)(&stack0x000002f0 + lVar32) = &stack0x000005d0 + lVar32;
      *(undefined8 *)(&stack0x00000218 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000210 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000228 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000220 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000238 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000230 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000248 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000240 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000258 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000250 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000268 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000260 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000278 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000270 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000288 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000280 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000298 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000290 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002a8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002a0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002b8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002b0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002c8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002c0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002d8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002d0 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002e8 + lVar32) = 0;
      *(undefined8 *)(&stack0x000002e0 + lVar32) = 0;
      (&stack0x0000030b)[lVar32] = 1;
      *(undefined8 *)(&stack0x00000168 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000160 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000178 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000170 + lVar32) = 0;
      *(undefined4 *)(&stack0x00000160 + lVar32) = 0x10040;
      *(undefined8 *)(&stack0x00000188 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000180 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000198 + lVar32) = 0;
      *(undefined8 *)(&stack0x00000190 + lVar32) = 0;
      *(undefined1 **)(&stack0x00000190 + lVar32) = &stack0x000001b6 + lVar32;
      *(undefined2 *)(&stack0x00000198 + lVar32) = 0x40;
      *(undefined4 *)(&stack0x00000220 + lVar32) = 0x410802;
      *(undefined8 *)(&stack0x000001f8 + lVar32) = 0x41040000110400;
      *(undefined4 *)(&stack0x00000200 + lVar32) = 0x20000d00;
      *(undefined8 *)(&stack0x00000218 + lVar32) = 0x11080000210800;
      *(undefined8 *)(&stack0x00000210 + lVar32) = 0x31080000410800;
      if ((&stack0x0000030b)[lVar32] != '\0') {
        cVar26 = '\0';
        uVar17 = 0;
        do {
          (&stack0x00000286)[uVar17 + lVar32] = cVar26;
          uVar35 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar35;
          cVar26 = cVar26 + '\x01';
        } while (uVar35 < 0x11);
      }
      puVar29 = *(undefined4 **)(&stack0xffffffffffffffb0 + lVar32);
      *puVar29 = 0x43425844;
      *(undefined8 *)(puVar29 + 1) = 0;
      *(undefined8 *)(puVar29 + 3) = 0;
      *(undefined8 *)(puVar29 + 5) = 1;
      *(undefined8 *)(puVar29 + 7) = 1;
      *(undefined4 **)(&stack0x000000d0 + lVar32) = puVar29 + 9;
      puVar29[8] = (int)(puVar29 + 9) - (int)puVar29;
      FUN_180185ec8(uVar25,&stack0x000000c8 + lVar32,&stack0x00000140 + lVar32,0);
      FUN_18020b710(&stack0x000000c8 + lVar32);
      uVar25 = *(undefined8 *)(&stack0x000000c8 + lVar32);
      uVar16 = (**(code **)(&stack0x00000078 + lVar32))();
      (*extraout_x11_00)(uVar16,&stack0x00000878 + lVar32,
                         *(undefined4 *)(&stack0xffffffffffffffe8 + lVar32),uVar25);
      FUN_18021c0c0(uVar25);
    }
    *(undefined8 *)
     (lVar23 + *(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x7750) + 0x18) =
         *(undefined8 *)(&stack0x00000068 + lVar32);
    *(int *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x375c) =
         *(int *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x375c) + 1;
  }
  lVar23 = *(longlong *)
            (lVar23 + *(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x7750) +
            0x18);
  if ((*(int *)(&stack0x00000034 + lVar32) == 1) &&
     (((*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x666) != '\0' &&
       (param_3[1] != 0)) ||
      (*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x667) != '\0')))) {
    cVar26 = '\x01';
    *(undefined8 *)(&stack0xfffffffffffffff0 + lVar32) =
         *(undefined8 *)
          (*(longlong *)(&stack0xffffffffffffffc8 + lVar32) +
          *(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0));
LAB_18013af50:
    iVar22 = *(int *)(&stack0xffffffffffffffdc + lVar32);
    if (iVar22 == 6) {
      uVar25 = *(undefined8 *)
                (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) + 0x200);
LAB_18013afb0:
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar32) = uVar25;
    }
    else {
      if (iVar22 == 7) {
        uVar25 = *(undefined8 *)
                  (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) + 0x208)
        ;
        goto LAB_18013afb0;
      }
      if (iVar22 == 0xe) {
        uVar25 = *(undefined8 *)
                  (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) + 0x210)
        ;
        goto LAB_18013afb0;
      }
      if (iVar22 == 0xf) {
        uVar25 = *(undefined8 *)
                  (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) + 0x218)
        ;
        goto LAB_18013afb0;
      }
    }
    if (cVar26 != '\0') {
      uVar35 = (uint)*(byte *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x669);
      goto LAB_18013afcc;
    }
  }
  else {
    cVar26 = '\0';
    if (*(longlong *)(&stack0xfffffffffffffff0 + lVar32) == 0) {
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar32) = 0;
      goto LAB_18013af50;
    }
  }
  uVar35 = *(uint *)(lVar12 + 0x6f3c);
LAB_18013afcc:
  uVar28 = (0x1000 - *(int *)(lVar12 + 0x74)) - *(int *)(lVar12 + 0x70);
  uVar34 = (0x1000 - *(int *)(lVar12 + 0x90)) - *(int *)(lVar12 + 0x94);
  uVar37 = *(uint *)(&stack0x000010d0 + lVar32);
  puVar3 = &DAT_180240410;
  if (*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x661) == '\0') {
    puVar3 = &DAT_180240430;
  }
  if ((((*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x662) != '\0') ||
       (*(int *)(lVar12 + 0x6940) != *(int *)(&stack0x00000030 + lVar32) ||
        *(int *)(&stack0x0000002c + lVar32) != 0)) ||
      ((*(int *)(lVar12 + 0x102c) != *(int *)(&stack0x00000064 + lVar32) ||
       ((*(int *)(lVar12 + 0xfe8) != *(int *)(&stack0x00000060 + lVar32) ||
        (*(longlong *)(lVar12 + 0xfd58) != *(longlong *)(&stack0x00000108 + lVar32))))))) ||
     ((*(longlong *)(lVar12 + 0xfcd8) != *(longlong *)(&stack0x000000c0 + lVar32) ||
      ((((((*(longlong *)(lVar12 + 0xfcc0) != *(longlong *)(&stack0x00000070 + lVar32) ||
           (*(longlong *)(lVar12 + 0xfcd0) != *(longlong *)(&stack0xfffffffffffffff0 + lVar32))) ||
          (*(char *)(lVar12 + 0x7668) != cVar26)) ||
         ((*(uint *)(lVar12 + 0x6f3c) != (uVar35 & 0xff) ||
          (*(uint *)(lVar12 + 0x763c) != param_3[1])))) ||
        (*(int *)(lVar12 + 0xfd80) !=
         *(int *)(puVar3 + (longlong)*(int *)(&stack0x00000034 + lVar32) * 4))) ||
       ((((*(int *)(lVar12 + 0x94) != 0) != (uVar37 != 0) ||
         uVar28 < *(uint *)(&stack0x00000080 + lVar32)) || uVar34 < uVar37 ||
        (*(longlong *)(lVar12 + 0xfcb8) != lVar23)))))))) {
    lVar31 = *(longlong *)(&stack0x000000c0 + lVar32);
    *(longlong *)(&stack0x00000078 + lVar32) = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
    uVar45 = *(undefined4 *)(&stack0x00000060 + lVar32);
    if (lVar31 != *(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x7718)) {
      uVar45 = 0;
    }
    FUN_180139460(lVar12,uVar28 < *(uint *)(&stack0x00000080 + lVar32),uVar34 < uVar37,uVar45);
    if (lVar31 == *(longlong *)(*(longlong *)(&stack0x00000078 + lVar32) + 0x7718)) {
      *(undefined4 *)(&stack0x00000064 + lVar32) = *(undefined4 *)(lVar12 + 0x7c);
    }
    if (*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x662) != '\0') {
      lVar31 = *(longlong *)(&stack0x00000048 + lVar32);
      *(undefined1 *)(lVar31 + 0x689) = 1;
      *(byte *)(lVar31 + 0x684) = *(byte *)(lVar31 + 0x684) | 1;
    }
    if (*(int *)(&stack0x0000002c + lVar32) != 0) {
      *(uint *)((&lStack_8)[extraout_x15 * -2] + 0x2ea4) = (uint)*(byte *)((longlong)param_3 + 0x4d)
      ;
      *(uint *)(lVar12 + 0x6eb4) = (uint)**(byte **)(&stack0x00000088 + lVar32);
      *(uint *)(lVar12 + 0x6ec4) = (uint)**(byte **)(&stack0x00000090 + lVar32);
      *(uint *)(lVar12 + 0x6ed4) = (uint)**(byte **)(&stack0x00000098 + lVar32);
      *(uint *)(lVar12 + 0x6ee4) = (uint)**(byte **)(&stack0x000000a0 + lVar32);
      *(uint *)(lVar12 + 0x6ef4) = (uint)**(byte **)(&stack0x000000a8 + lVar32);
      *(uint *)(lVar12 + 0x6f04) = (uint)**(byte **)(&stack0x000000b0 + lVar32);
      *(uint *)(lVar12 + 0x6f14) = (uint)**(byte **)(&stack0x000000b8 + lVar32);
      *(undefined1 *)(lVar12 + 0xf691) = 1;
    }
    if (*(int *)(lVar12 + 0x6940) != *(int *)(&stack0x00000030 + lVar32)) {
      *(int *)(lVar12 + 0x6940) = *(int *)(&stack0x00000030 + lVar32);
      *(undefined1 *)(lVar12 + 0xf691) = 1;
    }
    if (*(int *)(lVar12 + 0xfe8) != *(int *)(&stack0x00000060 + lVar32)) {
      *(int *)(lVar12 + 0xfe8) = *(int *)(&stack0x00000060 + lVar32);
      *(undefined1 *)(lVar12 + 0xf68f) = 1;
    }
    if (*(longlong *)(lVar12 + 0xfcd8) != *(longlong *)(&stack0x000000c0 + lVar32)) {
      *(longlong *)(lVar12 + 0xfcd8) = *(longlong *)(&stack0x000000c0 + lVar32);
      *(undefined1 *)(lVar12 + 0xf68f) = 1;
    }
    if (*(int *)(lVar12 + 0x102c) != *(int *)(&stack0x00000064 + lVar32)) {
      *(int *)(lVar12 + 0x102c) = *(int *)(&stack0x00000064 + lVar32);
      *(undefined1 *)(lVar12 + 0xf68f) = 1;
    }
    if (*(longlong *)(lVar12 + 0xfd58) != *(longlong *)(&stack0x00000108 + lVar32)) {
      *(longlong *)(lVar12 + 0xfd58) = *(longlong *)(&stack0x00000108 + lVar32);
      *(undefined1 *)(*(longlong *)(&stack0x00000048 + lVar32) + 0x690) = 1;
    }
    if (*(longlong *)(lVar12 + 0xfcb8) != lVar23) {
      *(longlong *)(lVar12 + 0xfcb8) = lVar23;
      *(undefined1 *)(lVar12 + 0x10588) = 1;
    }
    lVar31 = *(longlong *)(&stack0xfffffffffffffff0 + lVar32);
    lVar23 = *(longlong *)(lVar12 + 0xfcd0);
    if (lVar23 != lVar31) {
      *(longlong *)(lVar12 + 0xfcd0) = lVar31;
      *(undefined1 *)(lVar12 + 0x10588) = 1;
      lVar23 = lVar31;
    }
    if (*(longlong *)(lVar12 + 0xfcc0) != *(longlong *)(&stack0x00000070 + lVar32)) {
      *(longlong *)(lVar12 + 0xfcc0) = *(longlong *)(&stack0x00000070 + lVar32);
      if (((lVar23 == 0) ||
          (lVar23 == *(longlong *)
                      (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) +
                      0x1f0))) ||
         (bVar10 = true,
         lVar23 == *(longlong *)
                    (*(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0) +
                    0x1f8))) {
        bVar10 = false;
      }
      lVar23 = *(longlong *)(&stack0x00000070 + lVar32);
      lVar31 = *(longlong *)(*(longlong *)(&stack0xffffffffffffffb8 + lVar32) + 0x76e0);
      if (((lVar23 == *(longlong *)(lVar31 + 0x188)) || (lVar23 == *(longlong *)(lVar31 + 0x180)))
         || ((lVar23 == *(longlong *)(lVar31 + 0x1c8) ||
             (lVar23 == *(longlong *)(lVar31 + 0x1c0) || bVar10)))) {
        *(undefined8 *)(&stack0x00000000 + lVar32) = 0xffffffffffffffff;
      }
      lVar13 = *(longlong *)(&stack0xffffffffffffffb8 + lVar32);
      *(uint *)(*(longlong *)(&stack0xffffffffffffffd0 + lVar32) + 0x3d84) =
           *(uint *)(&stack0x00000000 + lVar32) & 0x3f;
      lVar23 = *(longlong *)(lVar13 + 0x77d0);
      lVar31 = *(longlong *)(&stack0x00000048 + lVar32);
      *(undefined8 *)(lVar13 + 0x77d0) = 0;
      *(byte *)(lVar31 + 0x6c2) = lVar23 != 0 | *(byte *)(lVar31 + 0x6c2);
      *(undefined1 *)(lVar12 + 0x10588) = 1;
    }
    if ((*(uint *)(lVar12 + 0x763c) != param_3[1]) ||
       (*(char *)(*(longlong *)(&stack0xffffffffffffffe0 + lVar32) + 0x662) != '\0')) {
      lVar23 = *(longlong *)(&stack0x00000048 + lVar32);
      *(uint *)(lVar12 + 0x763c) = param_3[1];
      *(undefined1 *)(lVar23 + 0x68e) = 1;
    }
    if (*(int *)(lVar12 + 0xfd80) !=
        *(int *)(puVar3 + (longlong)*(int *)(&stack0x00000034 + lVar32) * 4)) {
      *(int *)(lVar12 + 0xfd80) =
           *(int *)(puVar3 + (longlong)*(int *)(&stack0x00000034 + lVar32) * 4);
      *(undefined1 *)(lVar12 + 0x10588) = 1;
    }
    if (*(char *)(lVar12 + 0x7668) != cVar26) {
      *(char *)(lVar12 + 0x7668) = cVar26;
      *(undefined1 *)(lVar12 + 0xf68d) = 1;
    }
    if (*(uint *)(lVar12 + 0x6f3c) != (uVar35 & 0xff)) {
      *(uint *)(lVar12 + 0x6f3c) = uVar35 & 0xff;
      *(undefined1 *)(lVar12 + 0xf691) = 1;
    }
    lVar23 = *(longlong *)(&stack0x00000048 + lVar32);
    lVar32 = *(longlong *)(&stack0xffffffffffffffe0 + lVar32);
    bVar7 = *(byte *)(lVar32 + 0x662);
    *(byte *)(lVar23 + 0x68c) = *(byte *)(lVar23 + 0x68c) | bVar7;
    *(byte *)(lVar23 + 0x68b) = *(byte *)(lVar23 + 0x68b) | bVar7;
    *(byte *)(lVar12 + 0xf68d) = *(byte *)(lVar12 + 0xf68d) | bVar7;
    *(byte *)(lVar23 + 0x688) = *(byte *)(lVar23 + 0x688) | bVar7;
    if (bVar7 != 0) {
      *(undefined1 *)(lVar32 + 0x662) = 0;
      FUN_180164000(lVar12);
    }
  }
  return;
}

