/*
 * FUN_180073320 at 180073320
 * undefined FUN_180073320(void)
 * Address ranges: 180073320-1800737ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180073320(undefined8 param_1,uint *param_2,uint param_3,int param_4,longlong param_5,
                    char param_6,char param_7)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  byte bVar16;
  uint uVar17;
  undefined4 uVar18;
  longlong extraout_x10;
  longlong lVar19;
  undefined4 uVar20;
  longlong extraout_x11;
  undefined4 uVar21;
  longlong lVar22;
  undefined1 uVar23;
  uint uVar24;
  uint uVar25;
  
  lVar1 = param_5 + 0x3d4;
  uVar25 = 0;
  if (param_3 != 0) {
    lVar11 = 0;
    lVar2 = param_5 + 0x3d0;
    uVar10 = 0xffffffff;
    do {
      iVar8 = param_4;
      if (uVar25 != 1) {
        iVar8 = 0;
      }
      uVar13 = *param_2;
      uVar14 = iVar8 + (uVar13 & 0x7ff);
      uVar9 = (ulonglong)uVar14;
      uVar12 = uVar13 & 0x2000;
      uVar6 = uVar13 >> 0x10 & 0xff;
      if (param_6 != '\0') {
        uVar6 = uVar6 >> 6;
        uVar6 = uVar6 | (uVar6 | (uVar6 | uVar6 << 2) << 2) << 2;
      }
      uVar23 = (undefined1)uVar6;
      uVar17 = 0;
      bVar16 = 0;
      if (uVar12 != 0) {
        uVar24 = param_2[1];
        uVar5 = (uVar24 & 0x1800 | uVar24 >> 0x14 & 0x7ff) >> 8;
        if (uVar5 == 3) {
          uVar17 = *(uint *)(param_5 + 0x238) | 0x10000000;
          bVar16 = (byte)(uVar24 >> 0x10) & 3;
        }
        else {
          bVar16 = 0;
          if (uVar5 == 0xf) {
            uVar17 = *(uint *)(param_5 + 0x2b4 + (ulonglong)(*(int *)(param_5 + 0x2f0) - 1) * 4) |
                     0x10000000;
            bVar16 = 1;
          }
        }
        param_2 = param_2 + 1;
      }
      uVar24 = 0xb000000;
      if (param_7 == '\0') {
        uVar24 = uVar13 & 0xf000000;
      }
      uVar13 = uVar13 & 0x1800 | uVar13 >> 0x14 & 0x700;
      param_2 = param_2 + 1;
      if (uVar13 < 0x100) {
        lVar19 = param_5 + 0x140;
        iVar8 = *(int *)(lVar19 + uVar9 * 4);
        if (iVar8 == 0) {
          iVar8 = FUN_1800eff78(param_5 + 0x20,4,1);
          *(int *)(lVar19 + (uVar9 & 0xffffffff) * 4) = iVar8;
        }
        lVar19 = param_5 + lVar11 * 0x30;
        *(undefined1 *)(lVar1 + lVar11 * 0x30) = uVar23;
        *(int *)(lVar19 + 0x3d0) = iVar8;
        puVar15 = (undefined8 *)(lVar19 + 0x3e0);
        goto LAB_180073724;
      }
      uVar13 = uVar13 >> 8;
      uVar7 = (undefined4)uVar10;
      if (uVar13 == 1) {
        lVar19 = param_5 + uVar9 * 4;
        lVar22 = lVar11 * 0x30;
        lVar3 = param_5 + lVar22;
        if (uVar12 == 0) {
          uVar21 = *(undefined4 *)(lVar19 + 0x100);
          *(undefined1 *)(lVar1 + lVar22) = uVar23;
          *(undefined4 *)(lVar3 + 0x3d0) = uVar21;
          *(undefined4 *)(lVar3 + 0x3e0) = uVar7;
          *(undefined4 *)(lVar3 + 0x3e4) = uVar7;
          *(undefined4 *)(lVar3 + 1000) = uVar7;
          *(undefined4 *)(lVar3 + 0x3ec) = uVar7;
        }
        else {
          uVar14 = *(uint *)(lVar19 + 0x23c);
          *(undefined1 *)(lVar1 + lVar22) = uVar23;
          *(uint *)(lVar3 + 0x3d0) = uVar14 | 0x40000000;
          *(undefined4 *)(lVar3 + 0x3e0) = uVar7;
          *(undefined4 *)(lVar3 + 0x3e4) = uVar7;
          *(undefined4 *)(lVar3 + 1000) = uVar7;
          *(undefined4 *)(lVar3 + 0x3ec) = uVar7;
          *(uint *)(lVar3 + 0x3f0) = uVar17;
          *(byte *)(lVar3 + 0x3f4) = bVar16;
        }
      }
      else if (uVar13 == 2) {
        if (((*(char *)(param_5 + 0xdc) == '\0') || (uVar12 != 0)) ||
           (lVar19 = *(longlong *)(param_5 + 0x10) + 0x850,
           *(char *)(*(longlong *)(param_5 + 0x10) + uVar9 + 0x44f) == '\0')) {
          uVar13 = *(uint *)(param_5 + 0x2dc);
          lVar19 = param_5 + lVar11 * 0x30;
          *(undefined1 *)(lVar1 + lVar11 * 0x30) = uVar23;
          *(uint *)(lVar19 + 0x3d0) = uVar13 | (uint)(uVar12 != 0) << 0x1e;
          *(uint *)(lVar19 + 0x3e0) = uVar14 * 0x10 + 0x140;
          *(undefined8 *)(lVar19 + 0x3e4) = 0xffffffffffffffff;
          *(undefined4 *)(lVar19 + 0x3ec) = uVar7;
          if (uVar12 != 0) {
            *(uint *)(lVar19 + 0x3f0) = uVar17;
            *(byte *)(lVar19 + 0x3f4) = bVar16;
          }
        }
        else {
          uVar12 = 0x7fffffff;
          if ((uVar24 + 0xf5000000 & 0xfeffffff) != 0) {
            uVar12 = 0xffffffff;
          }
          uVar13 = 0;
          if (uVar24 == 0x1000000 || uVar24 == 0xc000000) {
            uVar13 = 0x80000000;
          }
          uVar14 = uVar14 * 4;
          uVar24 = 0;
          uVar17 = *(uint *)(lVar19 + (ulonglong)(uVar6 >> 6) * 4 + (ulonglong)uVar14 * 4);
          uVar5 = *(uint *)(lVar19 + (((ulonglong)uVar6 & 3) + (ulonglong)uVar14) * 4);
          uVar4 = *(uint *)(lVar19 + (((ulonglong)(uVar6 >> 4) & 3) + (ulonglong)uVar14) * 4);
          uVar14 = *(uint *)(lVar19 + (((ulonglong)(uVar6 >> 2) & 3) + (ulonglong)uVar14) * 4);
          lVar19 = param_5 + lVar11 * 0x30;
          *(undefined4 *)(lVar19 + 0x3d0) = 0x410400;
          *(undefined1 *)(lVar1 + lVar11 * 0x30) = 0xe4;
          *(uint *)(lVar19 + 0x3e0) = uVar5 & uVar12 ^ uVar13;
          *(uint *)(lVar19 + 0x3e4) = uVar14 & uVar12 ^ uVar13;
          *(uint *)(lVar19 + 1000) = uVar4 & uVar12 ^ uVar13;
          *(uint *)(lVar19 + 0x3ec) = uVar17 & uVar12 ^ uVar13;
        }
      }
      else if (uVar13 == 7) {
        if ((*(char *)(param_5 + 0xdc) == '\0') ||
           (lVar19 = *(longlong *)(param_5 + 0x10), *(char *)(lVar19 + uVar9 + 0x48f9) == '\0')) {
          uVar7 = *(undefined4 *)(param_5 + 0x2dc);
          uVar21 = 0xffffffff;
          uVar20 = 0xffffffff;
          uVar18 = 0xffffffff;
          iVar8 = uVar14 * 0x10;
        }
        else {
          uVar14 = uVar14 * 4;
          uVar7 = 0x410400;
          uVar21 = *(undefined4 *)
                    ((ulonglong)(uVar6 >> 6) * 4 + (ulonglong)uVar14 * 4 + lVar19 + 0x490c);
          uVar20 = *(undefined4 *)
                    (lVar19 + (((ulonglong)(uVar6 >> 4) & 3) + (ulonglong)uVar14) * 4 + 0x490c);
          uVar23 = 0xe4;
          uVar18 = *(undefined4 *)
                    (lVar19 + (((ulonglong)(uVar6 >> 2) & 3) + (ulonglong)uVar14) * 4 + 0x490c);
          iVar8 = *(int *)(lVar19 + (((ulonglong)uVar6 & 3) + (ulonglong)uVar14) * 4 + 0x490c);
        }
        lVar19 = param_5 + lVar11 * 0x30;
        *(undefined4 *)(lVar11 * 0x30 + param_5 + 0x3d0) = uVar7;
        *(undefined1 *)(param_5 + 0x3d4 + lVar11 * 0x30) = uVar23;
        *(int *)(param_5 + 0x3e0 + lVar11 * 0x30) = iVar8;
        *(undefined4 *)(lVar19 + 0x3e4) = uVar18;
        *(undefined4 *)(lVar19 + 1000) = uVar20;
        *(undefined4 *)(lVar19 + 0x3ec) = uVar21;
      }
      else {
        if (uVar13 == 10) {
          uVar7 = func_0x00018020bf20(lVar11 * 3,param_5 + 0x20,uVar9,0);
          *(undefined1 *)(lVar1 + extraout_x11) = 0;
          *(undefined4 *)(extraout_x10 + 0x3d0) = uVar7;
          puVar15 = (undefined8 *)(extraout_x10 + 0x3e0);
        }
        else {
          if (uVar13 != 0x12) goto LAB_180073728;
          *(undefined1 *)(lVar1 + lVar11 * 0x30) = 0;
          lVar19 = param_5 + lVar11 * 0x30;
          *(uint *)(lVar19 + 0x3d0) = uVar14 | 0x20410a00;
          puVar15 = (undefined8 *)(lVar19 + 0x3e0);
        }
LAB_180073724:
        *puVar15 = 0xffffffffffffffff;
        puVar15[1] = 0xffffffffffffffff;
      }
LAB_180073728:
      lVar19 = lVar11 * 0x30;
      if (uVar24 == 0x1000000) {
        uVar14 = *(uint *)(lVar19 + lVar2) | 0x80000000;
LAB_180073770:
        *(uint *)(lVar19 + lVar2) = uVar14;
      }
      else {
        if (uVar24 == 0xb000000) {
          uVar14 = *(uint *)(lVar19 + lVar2) | 0x8000000;
          goto LAB_180073770;
        }
        if (uVar24 == 0xc000000) {
          uVar14 = *(uint *)(lVar19 + lVar2) | 0x88000000;
          goto LAB_180073770;
        }
      }
      uVar25 = uVar25 + 1;
      param_7 = '\0';
      lVar11 = lVar11 + 1;
    } while (uVar25 < param_3);
  }
  return param_2;
}

