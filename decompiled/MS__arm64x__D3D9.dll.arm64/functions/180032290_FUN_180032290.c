/*
 * FUN_180032290 at 180032290
 * undefined FUN_180032290(void)
 * Address ranges: 180032290-180032a2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032290(longlong param_1,int param_2,undefined8 *param_3,longlong param_4,
                  longlong param_5,int param_6,int param_7,uint param_8,uint param_9,byte param_10,
                  char param_11)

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
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong *plVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  longlong lVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  undefined8 uVar29;
  int local_d8;
  ulonglong local_60;
  ulonglong uStack_58;
  
  iVar6 = *(int *)(param_1 + 0x94);
  bVar7 = *(byte *)(param_1 + 0x766c);
  *(undefined1 *)(param_1 + 0x766c) = 0;
  *(byte *)(param_1 + 0xf688) = *(byte *)(param_1 + 0xf688) | bVar7;
  uVar9 = (0x1000 - *(int *)(param_1 + 0x74)) - *(int *)(param_1 + 0x70);
  uVar10 = (0x1000 - *(int *)(param_1 + 0x90)) - iVar6;
  puVar5 = &DAT_180242cd8;
  if (*(char *)(param_1 + 0x7661) == '\0') {
    puVar5 = &DAT_180242d30;
  }
  uVar22 = *(uint *)(param_1 + 0x6940);
  bVar7 = *(byte *)(param_3[7] + 0x4aa0);
  if (*(int *)(param_1 + 0xf7e0) < 0xb000) {
    bVar11 = false;
  }
  else {
    bVar11 = param_2 - 4U < 3 &&
             (2.0 <= *(float *)(param_1 + 0xea8) &&
             (*(char *)(param_1 + 0xeac) == '\0' || bVar7 < 2));
  }
  uVar13 = *(uint *)(param_1 + 0x696c);
  if ((uVar13 & 1) == 0) {
    uVar15 = *(uint *)(param_1 + 0x6968);
  }
  else {
    uVar15 = (uint)*(float *)(param_1 + 0x6f64);
  }
  bVar1 = false;
  if (param_2 == 1) {
    if (param_11 == '\0') {
      uVar22 = uVar22 & 0xfff3ffff;
      fVar25 = *(float *)(param_1 + 0x6f38);
      if (*(float *)(param_1 + 0x6f38) <= *(float *)(param_1 + 0x6f30)) {
        fVar25 = *(float *)(param_1 + 0x6f30);
      }
      fVar28 = *(float *)(param_1 + 0x6f34);
      if (fVar25 <= *(float *)(param_1 + 0x6f34)) {
        fVar28 = fVar25;
      }
      bVar1 = 0.1 < ABS(fVar28 - 1.0);
      if (!bVar1) goto LAB_180032474;
    }
    else {
      uVar22 = uVar22 & 0xfff00000 | uVar22 & 0x3ffff | 0x80000;
      bVar1 = true;
    }
    uVar21 = (uint)*(byte *)(param_1 + 0x7669);
    if ((bVar7 < 3) || (uVar21 = *(uint *)(param_3[7] + 0x48b0) & uVar21, uVar21 == 0))
    goto LAB_18003247c;
    uVar14 = 0x10000;
  }
  else {
LAB_180032474:
    uVar21 = *(uint *)(param_1 + 0x6f3c);
LAB_18003247c:
    uVar14 = 0;
  }
  uVar16 = *(uint *)(param_1 + 0x7650);
  if ((*(uint *)(param_1 + 0x7654) & 4) == 0) {
    uVar16 = 0;
  }
  uVar19 = (ulonglong)uVar16;
  if (bVar11) {
    bVar11 = (uVar13 & 2) != 0;
    uVar18 = 0x100;
    if (bVar11) {
      uVar18 = 0x300;
    }
    if (((uVar13 >> 2 & 1) != 0) && (uVar18 = 0x500, bVar11)) {
      uVar18 = 0x700;
    }
    uVar19 = uVar18 | uVar19 | (ulonglong)(uVar13 & 1) << 0xb | (ulonglong)uVar15 << 0xc;
  }
  uVar19 = uVar19 | uVar14;
  uVar13 = 0;
  uVar15 = *(uint *)(param_3[3] + 0x10);
  if (uVar15 != 0) {
    lVar17 = *(longlong *)(param_3[3] + 8);
    uVar16 = uVar15;
    do {
      uVar8 = uVar16 + uVar13 >> 1;
      uVar14 = (ulonglong)uVar8;
      uVar18 = *(ulonglong *)(lVar17 + uVar14 * 0x20);
      if (uVar18 <= uVar19) {
        if (uVar19 <= uVar18) break;
        uVar13 = uVar8 + 1;
        uVar14 = (ulonglong)uVar13;
        uVar8 = uVar16;
      }
      uVar16 = uVar8;
    } while (uVar16 != uVar13);
    if ((((uint)uVar14 != uVar15) && (*(ulonglong *)(uVar14 * 0x20 + lVar17) == uVar19)) &&
       (plVar20 = (longlong *)((uVar14 * 0x20 | 0x10) + lVar17), plVar20 != (longlong *)0x0))
    goto LAB_1800326e4;
  }
  (**(code **)*param_3)(param_3,&local_60,uVar19);
  plVar20 = (longlong *)param_3[3];
  uVar13 = 0;
  uVar14 = 0;
  uVar15 = *(uint *)(plVar20 + 2);
  if (uVar15 != 0) {
    uVar16 = uVar15;
    do {
      uVar8 = uVar16 + uVar13 >> 1;
      uVar14 = (ulonglong)uVar8;
      uVar18 = *(ulonglong *)(plVar20[1] + uVar14 * 0x20);
      if (uVar18 <= uVar19) {
        if (uVar19 <= uVar18) break;
        uVar13 = uVar8 + 1;
        uVar14 = (ulonglong)uVar13;
        uVar8 = uVar16;
      }
      uVar16 = uVar8;
    } while (uVar16 != uVar13);
  }
  if ((uint)uVar14 == uVar15) {
LAB_1800325dc:
    uVar18 = uVar14 << 5;
    uVar13 = *(uint *)((longlong)plVar20 + 0x14);
    if (uVar13 == uVar15) {
      uVar15 = 0x10;
      if (uVar13 != 0) {
        uVar15 = uVar13 << 1;
      }
      lVar17 = thunk_FUN_1800ffaf8((ulonglong)uVar15 << 5);
      if (lVar17 != 0) {
        uVar12 = 0;
        if ((int)plVar20[2] != 0) {
          do {
            uVar13 = (int)uVar12 + 1;
            puVar3 = (undefined8 *)(plVar20[1] + uVar12 * 0x20);
            puVar4 = (undefined8 *)(lVar17 + uVar12 * 0x20);
            uVar29 = *puVar3;
            uVar27 = puVar3[3];
            uVar26 = puVar3[2];
            puVar4[1] = puVar3[1];
            *puVar4 = uVar29;
            puVar4[3] = uVar27;
            puVar4[2] = uVar26;
            uVar12 = (ulonglong)uVar13;
          } while (uVar13 < *(uint *)(plVar20 + 2));
        }
        thunk_FUN_1800ffb38(*plVar20);
        *plVar20 = lVar17;
        plVar20[1] = lVar17;
        *(uint *)((longlong)plVar20 + 0x14) = uVar15;
      }
    }
    uVar13 = *(uint *)(plVar20 + 2);
    uVar12 = (ulonglong)uVar13;
    if (*(uint *)((longlong)plVar20 + 0x14) != uVar13) {
      while ((uint)uVar14 < uVar13) {
        uVar13 = (int)uVar12 - 1;
        puVar3 = (undefined8 *)(plVar20[1] + uVar12 * 0x20);
        puVar4 = (undefined8 *)(plVar20[1] + (ulonglong)uVar13 * 0x20);
        uVar29 = *puVar4;
        uVar27 = puVar4[3];
        uVar26 = puVar4[2];
        puVar3[1] = puVar4[1];
        *puVar3 = uVar29;
        puVar3[3] = uVar27;
        puVar3[2] = uVar26;
        uVar12 = (ulonglong)uVar13;
      }
      *(int *)(plVar20 + 2) = (int)plVar20[2] + 1;
      uVar18 = uVar14 * 0x20;
      *(ulonglong *)(uVar18 + plVar20[1] + 8) = uVar19;
      lVar17 = plVar20[1];
      *(ulonglong *)(uVar18 + lVar17 + 0x18) = uStack_58;
      *(ulonglong *)(uVar18 + lVar17 + 0x10) = local_60;
      *(ulonglong *)(plVar20[1] + uVar18) = uVar19;
    }
  }
  else {
    puVar2 = (ulonglong *)(plVar20[1] + uVar14 * 0x20);
    uVar18 = uVar14 << 5;
    if (*puVar2 != uVar19) goto LAB_1800325dc;
    puVar2[3] = uStack_58;
    puVar2[2] = local_60;
  }
  plVar20 = (longlong *)((uVar18 | 0x10) + plVar20[1]);
LAB_1800326e4:
  lVar17 = *plVar20;
  if (bVar1) {
    lVar23 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1f0);
  }
  else {
    lVar23 = plVar20[1];
  }
  lVar24 = param_3[(ulonglong)param_10 + 0x16];
  if ((((*(char *)(param_1 + 0x7662) != '\0') || (*(int *)(param_1 + 0x102c) != param_6)) ||
      ((*(int *)(param_1 + 0xfe8) != param_7 ||
       ((*(longlong *)(param_1 + 0xfd58) != param_5 || (*(longlong *)(param_1 + 0xfcd8) != param_4))
       )))) || ((*(longlong *)(param_1 + 0xfcc0) != lVar17 ||
                (((((*(longlong *)(param_1 + 0xfcd0) != lVar23 || (*(int *)(param_1 + 0x763c) != 2))
                   || (((*(int *)(param_1 + 0xfd80) != *(int *)(puVar5 + (longlong)param_2 * 4) ||
                        (iVar6 != 0) != (param_9 != 0)) || uVar9 < param_8) || uVar10 < param_9)) ||
                  ((*(longlong *)(param_1 + 0xfcb8) != lVar24 ||
                   (*(uint *)(param_1 + 0x6940) != uVar22)))) ||
                 (*(uint *)(param_1 + 0x6f3c) != (uVar21 & 0xff))))))) {
    iVar6 = param_7;
    if (param_4 != *(longlong *)(param_1 + 0xf718)) {
      iVar6 = 0;
    }
    FUN_18002eae0(param_1,uVar9 < param_8,uVar10 < param_9,iVar6);
    local_d8 = param_6;
    if (param_4 == *(longlong *)(param_1 + 0xf718)) {
      local_d8 = *(int *)(param_1 + 0x7c);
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
    if (*(int *)(param_1 + 0x102c) != local_d8) {
      *(int *)(param_1 + 0x102c) = local_d8;
      *(undefined1 *)(param_1 + 0xf68f) = 1;
    }
    if (*(longlong *)(param_1 + 0xfd58) != param_5) {
      *(longlong *)(param_1 + 0xfd58) = param_5;
      *(undefined1 *)(param_1 + 0xf690) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcd0) != lVar23) {
      *(longlong *)(param_1 + 0xfcd0) = lVar23;
      *(undefined1 *)(param_1 + 0xf68d) = 1;
      *(bool *)(param_1 + 0x7668) = bVar1;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcb8) != lVar24) {
      *(longlong *)(param_1 + 0xfcb8) = lVar24;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(longlong *)(param_1 + 0xfcc0) != lVar17) {
      *(longlong *)(param_1 + 0xfcc0) = lVar17;
      *(undefined1 *)(param_1 + 0xf6c2) = 1;
      *(uint *)(param_1 + 0xfd84) = (uint)uVar19 & 0x3f;
      *(undefined1 *)(param_1 + 0x10588) = 1;
      *(undefined8 **)(param_1 + 0xf7d0) = param_3;
    }
    if (*(int *)(param_1 + 0x763c) != 2 || bVar7 != 0) {
      *(undefined1 *)(param_1 + 0xf68e) = 1;
      *(undefined4 *)(param_1 + 0x763c) = 2;
    }
    if (*(int *)(param_1 + 0xfd80) != *(int *)(puVar5 + (longlong)param_2 * 4)) {
      *(int *)(param_1 + 0xfd80) = *(int *)(puVar5 + (longlong)param_2 * 4);
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
    if (*(uint *)(param_1 + 0x6940) != uVar22) {
      *(uint *)(param_1 + 0x6940) = uVar22;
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
      FUN_180056530(param_1);
    }
  }
  return;
}

