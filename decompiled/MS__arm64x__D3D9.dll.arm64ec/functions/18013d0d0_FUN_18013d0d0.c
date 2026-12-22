/*
 * FUN_18013d0d0 at 18013d0d0
 * undefined FUN_18013d0d0(void)
 * Address ranges: 18013d0d0-18013d8b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013d0d0(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
                  int param_6,int param_7,uint param_8,uint param_9,byte param_10,char param_11)

{
  bool bVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  code *extraout_x11;
  ulonglong uVar19;
  longlong *plVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint local_e0;
  int local_d4;
  ulonglong local_50;
  ulonglong uStack_48;
  
  bVar7 = *(byte *)(param_1 + 0x766c);
  iVar6 = *(int *)(param_1 + 0x94);
  *(undefined1 *)(param_1 + 0x766c) = 0;
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar7;
  uVar9 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar10 = (0x1000 - *(int *)(param_1 + 0x90)) - iVar6;
  puVar5 = &DAT_180240410;
  if (*(char *)(param_1 + 0x7661) == '\0') {
    puVar5 = &DAT_180240430;
  }
  local_e0 = *(uint *)(param_1 + 0x6940);
  bVar7 = *(byte *)(*(longlong *)(param_3 + 0x38) + 0x4aa0);
  if (*(int *)(param_1 + 0xf7e0) < 0xb000) {
    bVar11 = false;
  }
  else {
    bVar11 = param_2 - 4U < 3 &&
             (2.0 <= *(float *)(param_1 + 0xea8) &&
             (*(char *)(param_1 + 0xeac) == '\0' || bVar7 < 2));
  }
  uVar14 = *(uint *)(param_1 + 0x696c);
  if ((uVar14 & 1) == 0) {
    uVar17 = *(uint *)(param_1 + 0x6968);
  }
  else {
    uVar17 = (uint)*(float *)(param_1 + 0x6f64);
  }
  bVar1 = false;
  if (param_2 == 1) {
    if (param_11 == '\0') {
      local_e0 = local_e0 & 0xfff3ffff;
      fVar26 = *(float *)(param_1 + 0x6f38);
      if (*(float *)(param_1 + 0x6f38) <= *(float *)(param_1 + 0x6f30)) {
        fVar26 = *(float *)(param_1 + 0x6f30);
      }
      fVar24 = *(float *)(param_1 + 0x6f34);
      if (fVar26 <= *(float *)(param_1 + 0x6f34)) {
        fVar24 = fVar26;
      }
      bVar1 = 0.1 < ABS(fVar24 - 1.0);
      if (!bVar1) goto LAB_18013d2bc;
    }
    else {
      local_e0 = local_e0 & 0xfff00000 | local_e0 & 0x3ffff | 0x80000;
      bVar1 = true;
    }
    uVar21 = (uint)*(byte *)(param_1 + 0x7669);
    if ((bVar7 < 3) ||
       (uVar21 = *(uint *)(*(longlong *)(param_3 + 0x38) + 0x48b0) & uVar21, uVar21 == 0))
    goto LAB_18013d2c4;
    uVar15 = 0x10000;
  }
  else {
LAB_18013d2bc:
    uVar21 = *(uint *)(param_1 + 0x6f3c);
LAB_18013d2c4:
    uVar15 = 0;
  }
  uVar16 = *(uint *)(param_1 + 0x7650);
  if ((*(uint *)(param_1 + 0x7654) & 4) == 0) {
    uVar16 = 0;
  }
  uVar12 = (ulonglong)uVar16;
  if (bVar11) {
    bVar11 = (uVar14 & 2) != 0;
    uVar19 = 0x100;
    if (bVar11) {
      uVar19 = 0x300;
    }
    if (((uVar14 >> 2 & 1) != 0) && (uVar19 = 0x500, bVar11)) {
      uVar19 = 0x700;
    }
    uVar12 = uVar19 | uVar12 | (ulonglong)(uVar14 & 1) << 0xb | (ulonglong)uVar17 << 0xc;
  }
  uVar12 = uVar12 | uVar15;
  uVar14 = 0;
  uVar17 = *(uint *)(*(longlong *)(param_3 + 0x18) + 0x10);
  if (uVar17 != 0) {
    lVar18 = *(longlong *)(*(longlong *)(param_3 + 0x18) + 8);
    uVar16 = uVar17;
    do {
      uVar8 = uVar16 + uVar14 >> 1;
      uVar15 = (ulonglong)uVar8;
      uVar19 = *(ulonglong *)(lVar18 + uVar15 * 0x20);
      if (uVar19 <= uVar12) {
        if (uVar12 <= uVar19) break;
        uVar14 = uVar8 + 1;
        uVar15 = (ulonglong)uVar14;
        uVar8 = uVar16;
      }
      uVar16 = uVar8;
    } while (uVar16 != uVar14);
    if ((((uint)uVar15 != uVar17) && (*(ulonglong *)(uVar15 * 0x20 + lVar18) == uVar12)) &&
       (plVar20 = (longlong *)((uVar15 * 0x20 | 0x10) + lVar18), plVar20 != (longlong *)0x0))
    goto LAB_18013d4c8;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_3,&local_50,uVar12);
  plVar20 = *(longlong **)(param_3 + 0x18);
  uVar14 = 0;
  uVar15 = 0;
  uVar17 = *(uint *)(plVar20 + 2);
  if (uVar17 != 0) {
    uVar16 = uVar17;
    do {
      uVar8 = uVar16 + uVar14 >> 1;
      uVar15 = (ulonglong)uVar8;
      uVar19 = *(ulonglong *)(plVar20[1] + uVar15 * 0x20);
      if (uVar19 <= uVar12) {
        if (uVar12 <= uVar19) break;
        uVar14 = uVar8 + 1;
        uVar15 = (ulonglong)uVar14;
        uVar8 = uVar16;
      }
      uVar16 = uVar8;
    } while (uVar16 != uVar14);
  }
  if ((uint)uVar15 == uVar17) {
LAB_18013d430:
    uVar19 = uVar15 << 5;
    uVar14 = *(uint *)((longlong)plVar20 + 0x14);
    if (uVar14 == uVar17) {
      uVar17 = 0x10;
      if (uVar14 != 0) {
        uVar17 = uVar14 << 1;
      }
      lVar18 = FUN_18021c090((ulonglong)uVar17 << 5);
      if (lVar18 != 0) {
        uVar13 = 0;
        if ((int)plVar20[2] != 0) {
          do {
            uVar14 = (int)uVar13 + 1;
            puVar3 = (undefined8 *)(plVar20[1] + uVar13 * 0x20);
            puVar4 = (undefined8 *)(lVar18 + uVar13 * 0x20);
            uVar25 = *puVar3;
            uVar28 = puVar3[3];
            uVar27 = puVar3[2];
            puVar4[1] = puVar3[1];
            *puVar4 = uVar25;
            puVar4[3] = uVar28;
            puVar4[2] = uVar27;
            uVar13 = (ulonglong)uVar14;
          } while (uVar14 < *(uint *)(plVar20 + 2));
        }
        FUN_18021c0c0(*plVar20);
        *plVar20 = lVar18;
        plVar20[1] = lVar18;
        *(uint *)((longlong)plVar20 + 0x14) = uVar17;
      }
    }
    uVar13 = (ulonglong)*(uint *)(plVar20 + 2);
    if (*(uint *)((longlong)plVar20 + 0x14) != *(uint *)(plVar20 + 2)) {
      while( true ) {
        lVar18 = plVar20[1];
        if ((uint)uVar13 <= (uint)uVar15) break;
        uVar19 = (ulonglong)((uint)uVar13 - 1);
        puVar3 = (undefined8 *)(lVar18 + uVar13 * 0x20);
        puVar4 = (undefined8 *)(lVar18 + uVar19 * 0x20);
        uVar25 = *puVar4;
        uVar28 = puVar4[3];
        uVar27 = puVar4[2];
        puVar3[1] = puVar4[1];
        *puVar3 = uVar25;
        puVar3[3] = uVar28;
        puVar3[2] = uVar27;
        uVar13 = uVar19;
      }
      *(int *)(plVar20 + 2) = (int)plVar20[2] + 1;
      uVar19 = uVar15 * 0x20;
      *(ulonglong *)(uVar19 + lVar18 + 8) = uVar12;
      lVar18 = plVar20[1];
      *(ulonglong *)(uVar19 + lVar18 + 0x18) = uStack_48;
      *(ulonglong *)(uVar19 + lVar18 + 0x10) = local_50;
      *(ulonglong *)(plVar20[1] + uVar19) = uVar12;
    }
  }
  else {
    puVar2 = (ulonglong *)(plVar20[1] + uVar15 * 0x20);
    uVar19 = uVar15 << 5;
    if (*puVar2 != uVar12) goto LAB_18013d430;
    puVar2[3] = uStack_48;
    puVar2[2] = local_50;
  }
  plVar20 = (longlong *)((uVar19 | 0x10) + plVar20[1]);
LAB_18013d4c8:
  lVar18 = *plVar20;
  if (bVar1) {
    lVar22 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1f0);
  }
  else {
    lVar22 = plVar20[1];
  }
  lVar23 = *(longlong *)(param_3 + (ulonglong)param_10 * 8 + 0xb0);
  if ((((*(char *)(param_1 + 0x7662) != '\0') || (*(int *)(param_1 + 0x102c) != param_6)) ||
      ((*(int *)(param_1 + 0xfe8) != param_7 ||
       ((*(longlong *)(param_1 + 0xfd58) != param_5 || (*(longlong *)(param_1 + 0xfcd8) != param_4))
       )))) || ((*(longlong *)(param_1 + 0xfcc0) != lVar18 ||
                (((((*(longlong *)(param_1 + 0xfcd0) != lVar22 || (*(int *)(param_1 + 0x763c) != 2))
                   || (((*(int *)(param_1 + 0xfd80) != *(int *)(puVar5 + (longlong)param_2 * 4) ||
                        (iVar6 != 0) != (param_9 != 0)) || uVar9 < param_8) || uVar10 < param_9)) ||
                  ((*(longlong *)(param_1 + 0xfcb8) != lVar23 ||
                   (*(uint *)(param_1 + 0x6940) != local_e0)))) ||
                 (*(uint *)(param_1 + 0x6f3c) != (uVar21 & 0xff))))))) {
    iVar6 = param_7;
    if (param_4 != *(longlong *)(param_1 + 0xf718)) {
      iVar6 = 0;
    }
    FUN_180139460(param_1,uVar9 < param_8,uVar10 < param_9,iVar6);
    local_d4 = param_6;
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      local_d4 = *(int *)(param_1 + 0x7c);
    }
    if (*(char *)(param_1 + 0x7662) != '\0') {
      *(undefined1 *)(param_1 + 0xf689) = 1;
      *(byte *)(param_1 + 0xf684) = *(byte *)(param_1 + 0xf684) | 1;
    }
    bVar7 = *(byte *)(param_1 + 0x7662);
    if (*(int *)(param_1 + 0xfe8) != param_7) {
      *(int *)(param_1 + 0xfe8) = param_7;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcd8) != param_4) {
      *(longlong *)(param_1 + 0xfcd8) = param_4;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(int *)(param_1 + 0x102c) != local_d4) {
      *(int *)(param_1 + 0x102c) = local_d4;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xfd58) != param_5) {
      *(longlong *)(param_1 + 0xfd58) = param_5;
      *(undefined1 *)(param_1 + 0xf690) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcd0) != lVar22) {
      *(longlong *)(param_1 + 0xfcd0) = lVar22;
      *(bool *)(param_1 + 0x7668) = bVar1;
      *(undefined1 *)(param_1 + 0xf68d) = 1;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcb8) != lVar23) {
      *(longlong *)(param_1 + 0xfcb8) = lVar23;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcc0) != lVar18) {
      *(longlong *)(param_1 + 0xfcc0) = lVar18;
      *(uint *)(param_1 + 0xfd84) = (uint)uVar12 & 0x3f;
      *(undefined1 *)(param_1 + 0x10588) = 1;
      *(longlong *)(param_1 + 0xf7d0) = param_3;
      *(undefined1 *)(param_1 + 0xf6c2) = 1;
    }
    if (*(int *)(param_1 + 0x763c) != 2 || bVar7 != 0) {
      *(undefined4 *)(param_1 + 0x763c) = 2;
      *(undefined1 *)(param_1 + 0xf68e) = 1;
    }
    if (*(int *)(param_1 + 0xfd80) != *(int *)(puVar5 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xfd80) = *(int *)(puVar5 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(uint *)(param_1 + 0x6940) != local_e0) {
      *(uint *)(param_1 + 0x6940) = local_e0;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    if (*(uint *)(param_1 + 0x6f3c) != (uVar21 & 0xff)) {
      *(uint *)(param_1 + 0x6f3c) = uVar21 & 0xff;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    *(byte *)(param_1 + 0xf68c) = *(byte *)(param_1 + 0xf68c) | bVar7;
    *(byte *)(param_1 + 0xf68b) = *(byte *)(param_1 + 0xf68b) | bVar7;
    *(byte *)(param_1 + 0xf68d) = *(byte *)(param_1 + 0xf68d) | bVar7;
    *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar7;
    if (bVar7 != 0) {
      *(undefined1 *)(param_1 + 0x7662) = 0;
      FUN_180164000(param_1);
    }
  }
  return;
}

