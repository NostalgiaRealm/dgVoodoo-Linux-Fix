/*
 * FUN_1800389b0 at 1800389b0
 * undefined __fastcall FUN_1800389b0(longlong param_1, int param_2, ulonglong param_3, longlong param_4, longlong param_5, int param_6, int param_7, uint param_8, uint param_9, byte param_10)
 * Address ranges: 1800389b0-1800394c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800389b0(longlong param_1,int param_2,ulonglong param_3,longlong param_4,longlong param_5,
                  int param_6,int param_7,uint param_8,uint param_9,byte param_10)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  char cVar14;
  longlong lVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  ulonglong uVar22;
  uint uVar23;
  bool bVar24;
  ulonglong local_60;
  int local_58;
  undefined1 local_54;
  
  if (*(char *)(param_3 + 0x1c) == -1) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)*(byte *)(param_3 + 0x1d);
  }
  uVar10 = *(uint *)(param_1 + 0x764c);
  uVar11 = uVar10;
  if (uVar4 <= uVar10) {
    uVar11 = uVar4;
  }
  if (*(char *)(param_3 + 0x19) == '\0') {
    uVar4 = (uint)*(byte *)(param_3 + 0x1a);
  }
  else {
    uVar4 = 0;
  }
  bVar24 = *(char *)(param_3 + 0x41) != -0x60;
  uVar18 = 2;
  uVar16 = 3;
  if (bVar24) {
    uVar23 = 2;
  }
  else {
    uVar4 = (uint)*(byte *)(param_3 + 0x42) << 0x14 | uVar4;
    uVar23 = 3;
  }
  uVar7 = (uint)!bVar24;
  if (*(char *)(param_3 + 0x49) == -0x5f) {
    uVar4 = (uint)*(byte *)(param_3 + 0x4a) << 0x18 | uVar4;
    uVar7 = uVar23;
  }
  if (*(char *)(param_3 + 0x31) == '0') {
    uVar4 = (uint)*(byte *)(param_3 + 0x32) << 0xc | uVar4;
    uVar7 = uVar7 | 4;
  }
  if (*(char *)(param_3 + 0x51) == 'P') {
    uVar4 = (uint)*(byte *)(param_3 + 0x52) << 0x1c | uVar4;
    uVar7 = uVar7 | 8;
  }
  if (*(char *)(param_3 + 0x59) == 'Q') {
    uVar23 = (uint)*(byte *)(param_3 + 0x5a);
    uVar7 = uVar7 | 0x10;
  }
  else {
    uVar23 = 0;
  }
  if (*(char *)(param_3 + 0x61) == 'R') {
    uVar23 = uVar23 | (uint)*(byte *)(param_3 + 0x62) << 4;
    uVar7 = uVar7 | 0x20;
  }
  if (*(char *)(param_3 + 0x69) == 'S') {
    uVar23 = uVar23 | (uint)*(byte *)(param_3 + 0x6a) << 8;
    uVar7 = uVar7 | 0x40;
  }
  if (*(char *)(param_3 + 0x71) == 'T') {
    uVar23 = uVar23 | (uint)*(byte *)(param_3 + 0x72) << 0xc;
    uVar7 = uVar7 | 0x80;
  }
  if (*(char *)(param_3 + 0x79) == 'U') {
    uVar23 = uVar23 | (uint)*(byte *)(param_3 + 0x7a) << 0x10;
    uVar7 = uVar7 | 0x100;
  }
  if (*(char *)(param_3 + 0x81) == 'V') {
    uVar23 = uVar23 | (uint)*(byte *)(param_3 + 0x82) << 0x14;
    uVar7 = uVar7 | 0x200;
  }
  if (*(char *)(param_3 + 0x89) == 'W') {
    uVar23 = uVar23 | (uint)*(byte *)(param_3 + 0x8a) << 0x18;
    uVar7 = uVar7 | 0x400;
  }
  if (*(char *)(param_3 + 0x21) == '\x10') {
    uVar4 = uVar4 | (uint)*(byte *)(param_3 + 0x22) << 4;
    uVar7 = uVar7 | *(uint *)(&DAT_1800ffde8 + (ulonglong)uVar11 * 4);
  }
  if (*(char *)(param_3 + 0x91) == '\x01') {
    uVar23 = uVar23 | (uint)*(byte *)(param_3 + 0x92) << 0x1c;
    uVar7 = uVar7 | 0x10000;
  }
  if (*(char *)(param_3 + 0x99) == '1') {
    uVar4 = uVar4 | (uint)*(byte *)(param_3 + 0x9a) << 4;
    uVar7 = uVar7 | 0x20000;
  }
  if ((*(int *)(param_1 + 0x6f20) == 0) || (uVar10 == 0)) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0x8000;
  }
  if (*(char *)(param_3 + 0x29) == ' ') {
    uVar4 = uVar4 | (uint)*(byte *)(param_3 + 0x2a) << 8;
    uVar7 = uVar11 | uVar7;
  }
  if (*(char *)(param_3 + 0x39) == '@') {
    uVar4 = uVar4 | (uint)*(byte *)(param_3 + 0x3a) << 0x10;
    uVar7 = uVar7 | 0x80000;
  }
  uVar11 = -(uint)(*(int *)(param_3 + 4) != 0) & 0x40000;
  uVar12 = uVar11 | uVar7;
  if (((*(int *)(param_1 + 0xf7e0) < 0xb000) || (2 < param_2 - 4U)) ||
     (*(float *)(param_1 + 0xea8) < 2.0)) {
    bVar24 = false;
  }
  else {
    bVar24 = true;
  }
  if (((*(byte *)(param_1 + 0x696c) & 1) == 0) || (*(char *)(param_1 + 0xeac) != '\0')) {
    local_60 = (ulonglong)*(uint *)(param_1 + 0x6968);
  }
  else {
    local_60 = (ulonglong)*(float *)(param_1 + 0x6f64);
  }
  if (((*(uint *)(param_1 + 0x6ea4) != (uint)*(byte *)(param_3 + 0x4d)) ||
      (*(uint *)(param_1 + 0x6eb4) != (uint)*(byte *)(param_3 + 0x55))) ||
     ((*(uint *)(param_1 + 0x6ec4) != (uint)*(byte *)(param_3 + 0x5d) ||
      ((((*(uint *)(param_1 + 0x6ed4) != (uint)*(byte *)(param_3 + 0x65) ||
         (*(uint *)(param_1 + 0x6ee4) != (uint)*(byte *)(param_3 + 0x6d))) ||
        (*(uint *)(param_1 + 0x6ef4) != (uint)*(byte *)(param_3 + 0x75))) ||
       ((*(uint *)(param_1 + 0x6f04) != (uint)*(byte *)(param_3 + 0x7d) ||
        (bVar3 = false, *(uint *)(param_1 + 0x6f14) != (uint)*(byte *)(param_3 + 0x85))))))))) {
    bVar3 = true;
  }
  if (*(int *)(param_3 + 4) == 0) {
    uVar22 = 0;
    if (*(char *)(param_1 + 0x7664) != '\0') {
      uVar22 = 8;
    }
  }
  else {
    if (((*(byte *)(param_1 + 0x7654) & 4) == 0) || (*(int *)(param_1 + 0x7650) == 0)) {
      uVar16 = 1;
    }
    else {
      uVar18 = 4;
    }
    if (((*(longlong *)(param_1 + 0xf7a8) == 0) && (*(char *)(param_1 + 0xa8) != '\0')) &&
       (*(char *)(param_1 + 0x7660) == '\0')) {
      uVar1 = 0;
      if (*(uint *)(param_1 + 0xf70) != 0) {
        for (; (*(uint *)(param_1 + 0xf70) >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
        }
      }
      if (uVar1 < 5) {
        uVar18 = 5;
      }
    }
    uVar22 = 7;
    if (!bVar24) {
      uVar22 = (ulonglong)uVar18;
    }
    uVar18 = 6;
    if (!bVar24) {
      uVar18 = uVar16;
    }
    if (*(char *)(param_1 + 0x10) == '\0') {
      if (param_10 != 0) {
        uVar18 = (uint)uVar22;
      }
LAB_180038d2b:
      uVar22 = (ulonglong)uVar18;
    }
    else if ((*(char *)(param_3 + 0x2c) == -1) || (param_10 == 0)) goto LAB_180038d2b;
    if ((((uVar7 & 0xf800) != 0) || (*(char *)(param_1 + 0x7664) != '\0')) || (uVar10 == 0xff)) {
      uVar22 = (ulonglong)((uint)uVar22 | 8);
    }
  }
  *(ulonglong *)(param_1 + 0xfe0) = *(ulonglong *)(param_1 + 0xfe0) & 0xfff7ffffffffffff;
  if (*(char *)(param_1 + 0xf6c5) != '\0') {
    FUN_18005a1a0(param_1);
  }
  uVar20 = 0;
  lVar19 = 0;
  lVar13 = 0;
  if (bVar3) {
    *(uint *)(param_1 + 0xf7c) =
         (((((((uint)*(byte *)(param_3 + 0x85) << 3 | (uint)*(byte *)(param_3 + 0x7d)) << 3 |
             (uint)*(byte *)(param_3 + 0x75)) << 3 | (uint)*(byte *)(param_3 + 0x6d)) << 3 |
           (uint)*(byte *)(param_3 + 0x65)) << 3 | (uint)*(byte *)(param_3 + 0x5d)) << 3 |
         (uint)*(byte *)(param_3 + 0x55)) << 3 | (uint)*(byte *)(param_3 + 0x4d);
  }
  iVar21 = (int)uVar22;
  if (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x168 + uVar22 * 8) == 0) {
    uVar18 = *(uint *)(param_1 + 0x696c);
    if (((uVar18 & 1) == 0) || (*(char *)(param_1 + 0xeac) != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((*(byte *)(param_1 + 0x7654) & 4) != 0) {
      uVar20 = (ulonglong)*(uint *)(param_1 + 0x7650);
    }
    if (bVar24) {
      uVar8 = 0x300;
      if ((uVar18 & 2) == 0) {
        uVar8 = 0x100;
      }
      if (((uVar18 & 4) != 0) && (uVar8 = 0x700, (uVar18 & 2) == 0)) {
        uVar8 = 0x500;
      }
      uVar5 = uVar8 | uVar20 | 0x800;
      if (!bVar2) {
        uVar5 = uVar8 | uVar20;
      }
      uVar20 = (local_60 & 0xffffffff) << 0xc | uVar5;
    }
    if (*(longlong *)(param_1 + 0xf7a8) == 0) {
      uVar18 = 0;
      if (*(uint *)(param_1 + 0xf70) != 0) {
        for (; (*(uint *)(param_1 + 0xf70) >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
        }
      }
      bVar17 = 0;
      uVar8 = 0;
      if (uVar18 != 0) {
        do {
          if (((*(byte *)(param_1 + 0xf58 + uVar8) | 0x80) & *(byte *)(param_1 + 0xf68 + uVar8)) !=
              0 || ((*(byte *)(param_1 + 0xf50 + uVar8) | 0x80) & *(byte *)(param_1 + 0xf60 + uVar8)
                   ) != 0) {
            bVar17 = bVar17 | (&DAT_180100820)[uVar8];
          }
          uVar16 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar16;
        } while (uVar16 < uVar18);
      }
    }
    else {
      bVar17 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0xf7a8) + 8) + 0x126c);
    }
    *(uint *)(param_1 + 0xfbc) = *(uint *)(param_1 + 0xfbc) & 0x7fd00000;
    *(uint *)(param_1 + 0xfbc) =
         *(uint *)(param_1 + 0xfbc) |
         (uint)param_10 << 0x1f | (uint)(uVar10 == 0xff) << 0x15 | uVar11 | uVar7 & 0xfffff;
    *(ulonglong *)(param_1 + 0xfc0) = CONCAT44(uVar23,uVar4);
    plVar6 = (longlong *)
             FUN_18003ed2c((undefined8 *)(param_1 + 0xf780),(uint *)(param_1 + 0xf78),uVar20,bVar17)
    ;
    if (plVar6 != (longlong *)0x0) {
      lVar19 = *plVar6;
      lVar13 = plVar6[1];
    }
  }
  uVar4 = (uint)uVar20;
  if (((*(byte *)(param_1 + 0x7654) & 4) != 0) && ((uVar22 & 0xfffffff7) == 0)) {
    FUN_180059c70(param_1);
  }
  if (lVar19 == 0) {
    lVar19 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x168 + uVar22 * 8);
    local_58 = iVar21;
  }
  else {
    local_58 = 0x10;
  }
  bVar24 = (iVar21 - 5U & 0xfffffff7) == 0;
  if (bVar24) {
    lVar15 = 0x1f8;
  }
  else {
    lVar15 = 0x1f0;
  }
  cVar14 = *(char *)(param_1 + 0x766c);
  *(bool *)(param_1 + 0x766c) = bVar24;
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar24 != (bool)cVar14;
  local_60 = param_3;
  local_54 = uVar10 == 0xff;
  local_60 = FUN_18003a870((longlong *)(param_1 + 0xf750),(longlong *)&local_60);
  if ((param_2 == 1) &&
     (((*(char *)(param_1 + 0x7666) != '\0' && (*(int *)(param_3 + 4) != 0)) ||
      (*(char *)(param_1 + 0x7667) != '\0')))) {
    lVar13 = *(longlong *)(lVar15 + *(longlong *)(param_1 + 0xf6e0));
    cVar14 = '\x01';
LAB_18003902c:
    if (iVar21 == 6) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x200);
    }
    else if (iVar21 == 7) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x208);
    }
    else if (iVar21 == 0xe) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x210);
    }
    else if (iVar21 == 0xf) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x218);
    }
    if (cVar14 != '\0') {
      lVar15 = 0x7669;
      goto LAB_180039096;
    }
  }
  else {
    if (lVar13 == 0) {
      cVar14 = '\0';
      goto LAB_18003902c;
    }
    cVar14 = '\0';
  }
  lVar15 = 0x6f3c;
LAB_180039096:
  bVar17 = *(byte *)(lVar15 + param_1);
  puVar9 = &DAT_18010d308;
  uVar11 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar10 = (0x1000 - *(int *)(param_1 + 0x90)) - *(int *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x7661) != '\0') {
    puVar9 = &DAT_18010d2e8;
  }
  if ((((((*(char *)(param_1 + 0x7662) != '\0') || (*(uint *)(param_1 + 0x6940) != uVar12)) ||
        ((bVar3 || ((*(int *)(param_1 + 0x102c) != param_6 || (*(int *)(param_1 + 0xfe8) != param_7)
                    ))))) || (*(longlong *)(param_1 + 0xfd58) != param_5)) ||
      ((((((*(longlong *)(param_1 + 0xfcd8) != param_4 ||
           (*(longlong *)(param_1 + 0xfcc0) != lVar19)) ||
          (*(longlong *)(param_1 + 0xfcd0) != lVar13)) ||
         ((*(char *)(param_1 + 0x7668) != cVar14 || (*(uint *)(param_1 + 0x6f3c) != (uint)bVar17))))
        || (*(int *)(param_1 + 0x763c) != *(int *)(param_3 + 4))) ||
       ((*(int *)(param_1 + 0xfd80) != *(int *)(puVar9 + (longlong)param_2 * 4) ||
        ((*(int *)(param_1 + 0x94) != 0) != (param_9 != 0))))))) ||
     ((uVar11 < param_8 || ((uVar10 < param_9 || (*(ulonglong *)(param_1 + 0xfcb8) != local_60))))))
  {
    iVar21 = 0;
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      iVar21 = param_7;
    }
    FUN_1800387e0(param_1,(ulonglong)(uVar11 < param_8),(float ****)(ulonglong)(uVar10 < param_9),
                  iVar21);
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      param_6 = *(int *)(param_1 + 0x7c);
    }
    if (*(char *)(param_1 + 0x7662) != '\0') {
      *(undefined1 *)(param_1 + 0xf689) = 1;
      *(uint *)(param_1 + 0xf684) = *(uint *)(param_1 + 0xf684) | 1;
    }
    if (bVar3) {
      *(uint *)(param_1 + 0x6ea4) = (uint)*(byte *)(param_3 + 0x4d);
      *(uint *)(param_1 + 0x6eb4) = (uint)*(byte *)(param_3 + 0x55);
      *(uint *)(param_1 + 0x6ec4) = (uint)*(byte *)(param_3 + 0x5d);
      *(uint *)(param_1 + 0x6ed4) = (uint)*(byte *)(param_3 + 0x65);
      *(uint *)(param_1 + 0x6ee4) = (uint)*(byte *)(param_3 + 0x6d);
      *(uint *)(param_1 + 0x6ef4) = (uint)*(byte *)(param_3 + 0x75);
      *(uint *)(param_1 + 0x6f04) = (uint)*(byte *)(param_3 + 0x7d);
      *(uint *)(param_1 + 0x6f14) = (uint)*(byte *)(param_3 + 0x85);
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    if (*(uint *)(param_1 + 0x6940) != uVar12) {
      *(uint *)(param_1 + 0x6940) = uVar12;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    if (*(int *)(param_1 + 0xfe8) != param_7) {
      *(int *)(param_1 + 0xfe8) = param_7;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcd8) != param_4) {
      *(longlong *)(param_1 + 0xfcd8) = param_4;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(int *)(param_1 + 0x102c) != param_6) {
      *(int *)(param_1 + 0x102c) = param_6;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xfd58) != param_5) {
      *(longlong *)(param_1 + 0xfd58) = param_5;
      *(undefined1 *)(param_1 + 0xf690) = 1;
    }
    if (*(ulonglong *)(param_1 + 0xfcb8) != local_60) {
      *(ulonglong *)(param_1 + 0xfcb8) = local_60;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    lVar15 = *(longlong *)(param_1 + 0xfcd0);
    if (lVar15 != lVar13) {
      *(longlong *)(param_1 + 0xfcd0) = lVar13;
      *(undefined1 *)(param_1 + 0x10588) = 1;
      lVar15 = lVar13;
    }
    if (*(longlong *)(param_1 + 0xfcc0) != lVar19) {
      *(longlong *)(param_1 + 0xfcc0) = lVar19;
      if (((lVar15 == 0) || (lVar15 == *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1f0))) ||
         (lVar15 == *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1f8))) {
        bVar24 = false;
      }
      else {
        bVar24 = true;
      }
      lVar13 = *(longlong *)(param_1 + 0xf6e0);
      if (((lVar19 == *(longlong *)(lVar13 + 0x188)) || (lVar19 == *(longlong *)(lVar13 + 0x180)))
         || ((lVar19 == *(longlong *)(lVar13 + 0x1c8) ||
             ((lVar19 == *(longlong *)(lVar13 + 0x1c0) || (bVar24)))))) {
        uVar4 = uVar4 | 0x3f;
      }
      *(undefined1 *)(param_1 + 0x10588) = 1;
      lVar19 = *(longlong *)(param_1 + 0xf7d0);
      *(uint *)(param_1 + 0xfd84) = uVar4 & 0x3f;
      *(undefined8 *)(param_1 + 0xf7d0) = 0;
      *(byte *)(param_1 + 0xf6c2) = *(byte *)(param_1 + 0xf6c2) | lVar19 != 0;
    }
    if ((*(int *)(param_1 + 0x763c) != *(int *)(param_3 + 4)) ||
       (*(char *)(param_1 + 0x7662) != '\0')) {
      *(int *)(param_1 + 0x763c) = *(int *)(param_3 + 4);
      *(undefined1 *)(param_1 + 0xf68e) = 1;
    }
    if (*(int *)(param_1 + 0xfd80) != *(int *)(puVar9 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xfd80) = *(int *)(puVar9 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(char *)(param_1 + 0x7668) != cVar14) {
      *(undefined1 *)(param_1 + 0xf68d) = 1;
      *(char *)(param_1 + 0x7668) = cVar14;
    }
    if (*(uint *)(param_1 + 0x6f3c) != (uint)bVar17) {
      *(uint *)(param_1 + 0x6f3c) = (uint)bVar17;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    bVar17 = *(byte *)(param_1 + 0x7662);
    *(byte *)(param_1 + 0xf68c) = *(byte *)(param_1 + 0xf68c) | bVar17;
    *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | bVar17;
    *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar17;
    *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar17;
    if (bVar17 != 0) {
      *(undefined1 *)(param_1 + 0x7662) = 0;
      FUN_180059ab0(param_1);
    }
  }
  return;
}

