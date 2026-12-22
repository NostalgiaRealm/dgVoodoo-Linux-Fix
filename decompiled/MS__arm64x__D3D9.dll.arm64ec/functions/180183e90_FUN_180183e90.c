/*
 * FUN_180183e90 at 180183e90
 * undefined FUN_180183e90(void)
 * Address ranges: 180183e90-18018433f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180183e90(undefined8 param_1,uint *param_2,uint param_3,int param_4,longlong param_5,
                    char param_6,char param_7)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  byte bVar14;
  uint uVar15;
  undefined4 uVar16;
  longlong extraout_x10;
  undefined4 uVar17;
  longlong extraout_x11;
  longlong lVar18;
  undefined4 uVar19;
  longlong lVar20;
  undefined1 uVar21;
  longlong lVar22;
  uint uVar23;
  uint local_60;
  
  lVar1 = param_5 + 0x3d4;
  if (param_3 != 0) {
    lVar2 = param_5 + 0x3d0;
    local_60 = 0;
    lVar22 = 0;
    do {
      uVar12 = *param_2;
      uVar11 = uVar12 & 0x2000;
      uVar7 = uVar12 >> 0x10 & 0xff;
      iVar9 = param_4;
      if (local_60 != 1) {
        iVar9 = 0;
      }
      uVar3 = iVar9 + (uVar12 & 0x7ff);
      uVar10 = (ulonglong)uVar3;
      if (param_6 != '\0') {
        uVar7 = uVar7 >> 6;
        uVar7 = uVar7 | (uVar7 | (uVar7 | uVar7 << 2) << 2) << 2;
      }
      uVar21 = (undefined1)uVar7;
      uVar15 = 0;
      bVar14 = 0;
      if (uVar11 != 0) {
        uVar23 = param_2[1];
        uVar6 = (uVar23 & 0x1800 | uVar23 >> 0x14 & 0x7ff) >> 8;
        if (uVar6 == 3) {
          uVar15 = *(uint *)(param_5 + 0x238) | 0x10000000;
          bVar14 = (byte)(uVar23 >> 0x10) & 3;
        }
        else {
          bVar14 = 0;
          if (uVar6 == 0xf) {
            uVar15 = *(uint *)(param_5 + 0x2b4 + (ulonglong)(*(int *)(param_5 + 0x2f0) - 1) * 4) |
                     0x10000000;
            bVar14 = 1;
          }
        }
        param_2 = param_2 + 1;
      }
      param_2 = param_2 + 1;
      uVar23 = 0xb000000;
      if (param_7 == '\0') {
        uVar23 = uVar12 & 0xf000000;
      }
      uVar12 = uVar12 & 0x1800 | uVar12 >> 0x14 & 0x700;
      if (uVar12 < 0x100) {
        lVar18 = param_5 + 0x140;
        iVar9 = *(int *)(lVar18 + uVar10 * 4);
        if (iVar9 == 0) {
          iVar9 = FUN_18020bf88(param_5 + 0x20,4,1);
          *(int *)(lVar18 + (uVar10 & 0xffffffff) * 4) = iVar9;
        }
        lVar18 = param_5 + lVar22 * 0x30;
        *(undefined1 *)(lVar1 + lVar22 * 0x30) = uVar21;
        *(int *)(lVar18 + 0x3d0) = iVar9;
        puVar13 = (undefined8 *)(lVar18 + 0x3e0);
        goto LAB_18018429c;
      }
      uVar12 = uVar12 >> 8;
      if (uVar12 == 1) {
        lVar18 = param_5 + uVar10 * 4;
        lVar20 = lVar22 * 0x30;
        lVar4 = param_5 + lVar20;
        if (uVar11 == 0) {
          uVar8 = *(undefined4 *)(lVar18 + 0x100);
          *(undefined1 *)(lVar1 + lVar20) = uVar21;
          *(undefined4 *)(lVar4 + 0x3d0) = uVar8;
          *(undefined4 *)(lVar4 + 0x3e0) = 0xffffffff;
          *(undefined4 *)(lVar4 + 0x3e4) = 0xffffffff;
          *(undefined4 *)(lVar4 + 1000) = 0xffffffff;
          *(undefined4 *)(lVar4 + 0x3ec) = 0xffffffff;
        }
        else {
          uVar11 = *(uint *)(lVar18 + 0x23c);
          *(undefined1 *)(lVar1 + lVar20) = uVar21;
          *(uint *)(lVar4 + 0x3d0) = uVar11 | 0x40000000;
          *(undefined4 *)(lVar4 + 0x3e0) = 0xffffffff;
          *(undefined4 *)(lVar4 + 0x3e4) = 0xffffffff;
          *(undefined4 *)(lVar4 + 1000) = 0xffffffff;
          *(undefined4 *)(lVar4 + 0x3ec) = 0xffffffff;
          *(uint *)(lVar4 + 0x3f0) = uVar15;
          *(byte *)(lVar4 + 0x3f4) = bVar14;
        }
      }
      else if (uVar12 == 2) {
        if (((*(char *)(param_5 + 0xdc) == '\0') || (uVar11 != 0)) ||
           (lVar18 = *(longlong *)(param_5 + 0x10) + 0x850,
           *(char *)(*(longlong *)(param_5 + 0x10) + uVar10 + 0x44f) == '\0')) {
          uVar12 = *(uint *)(param_5 + 0x2dc);
          lVar18 = param_5 + lVar22 * 0x30;
          *(undefined1 *)(lVar1 + lVar22 * 0x30) = uVar21;
          *(uint *)(lVar18 + 0x3d0) = uVar12 | (uint)(uVar11 != 0) << 0x1e;
          *(uint *)(lVar18 + 0x3e0) = uVar3 * 0x10 + 0x140;
          *(undefined8 *)(lVar18 + 0x3e4) = 0xffffffffffffffff;
          *(undefined4 *)(lVar18 + 0x3ec) = 0xffffffff;
          if (uVar11 != 0) {
            *(uint *)(lVar18 + 0x3f0) = uVar15;
            *(byte *)(lVar18 + 0x3f4) = bVar14;
          }
        }
        else {
          uVar11 = 0x7fffffff;
          if ((uVar23 + 0xf5000000 & 0xfeffffff) != 0) {
            uVar11 = 0xffffffff;
          }
          uVar12 = 0;
          if (uVar23 == 0x1000000 || uVar23 == 0xc000000) {
            uVar12 = 0x80000000;
          }
          uVar3 = uVar3 * 4;
          uVar23 = 0;
          uVar15 = *(uint *)(lVar18 + (ulonglong)(uVar7 >> 6) * 4 + (ulonglong)uVar3 * 4);
          uVar6 = *(uint *)(lVar18 + (((ulonglong)(uVar7 >> 4) & 3) + (ulonglong)uVar3) * 4);
          uVar5 = *(uint *)(lVar18 + (((ulonglong)(uVar7 >> 2) & 3) + (ulonglong)uVar3) * 4);
          uVar7 = *(uint *)(lVar18 + (((ulonglong)uVar7 & 3) + (ulonglong)uVar3) * 4);
          lVar18 = param_5 + lVar22 * 0x30;
          *(undefined4 *)(lVar18 + 0x3d0) = 0x410400;
          *(undefined1 *)(lVar1 + lVar22 * 0x30) = 0xe4;
          *(uint *)(lVar18 + 0x3e0) = uVar7 & uVar11 ^ uVar12;
          *(uint *)(lVar18 + 0x3e4) = uVar5 & uVar11 ^ uVar12;
          *(uint *)(lVar18 + 1000) = uVar6 & uVar11 ^ uVar12;
          *(uint *)(lVar18 + 0x3ec) = uVar15 & uVar11 ^ uVar12;
        }
      }
      else if (uVar12 == 7) {
        if ((*(char *)(param_5 + 0xdc) == '\0') ||
           (lVar18 = *(longlong *)(param_5 + 0x10), *(char *)(lVar18 + uVar10 + 0x48f9) == '\0')) {
          uVar8 = *(undefined4 *)(param_5 + 0x2dc);
          uVar19 = 0xffffffff;
          uVar17 = 0xffffffff;
          uVar16 = 0xffffffff;
          iVar9 = uVar3 * 0x10;
        }
        else {
          uVar3 = uVar3 * 4;
          uVar8 = 0x410400;
          uVar19 = *(undefined4 *)
                    ((ulonglong)(uVar7 >> 6) * 4 + (ulonglong)uVar3 * 4 + lVar18 + 0x490c);
          uVar17 = *(undefined4 *)
                    (lVar18 + (((ulonglong)(uVar7 >> 4) & 3) + (ulonglong)uVar3) * 4 + 0x490c);
          uVar21 = 0xe4;
          uVar16 = *(undefined4 *)
                    (lVar18 + (((ulonglong)(uVar7 >> 2) & 3) + (ulonglong)uVar3) * 4 + 0x490c);
          iVar9 = *(int *)(lVar18 + (((ulonglong)uVar7 & 3) + (ulonglong)uVar3) * 4 + 0x490c);
        }
        lVar18 = param_5 + lVar22 * 0x30;
        *(undefined4 *)(lVar22 * 0x30 + param_5 + 0x3d0) = uVar8;
        *(undefined1 *)(param_5 + 0x3d4 + lVar22 * 0x30) = uVar21;
        *(int *)(param_5 + 0x3e0 + lVar22 * 0x30) = iVar9;
        *(undefined4 *)(lVar18 + 0x3e4) = uVar16;
        *(undefined4 *)(lVar18 + 1000) = uVar17;
        *(undefined4 *)(lVar18 + 0x3ec) = uVar19;
      }
      else {
        if (uVar12 == 10) {
          uVar8 = FUN_18020bf20(lVar22 * 3,param_5 + 0x20,uVar10,0);
          *(undefined1 *)(lVar1 + extraout_x11) = 0;
          *(undefined4 *)(extraout_x10 + 0x3d0) = uVar8;
          puVar13 = (undefined8 *)(extraout_x10 + 0x3e0);
        }
        else {
          if (uVar12 != 0x12) goto LAB_1801842a0;
          *(undefined1 *)(lVar1 + lVar22 * 0x30) = 0;
          lVar18 = param_5 + lVar22 * 0x30;
          *(uint *)(lVar18 + 0x3d0) = uVar3 | 0x20410a00;
          puVar13 = (undefined8 *)(lVar18 + 0x3e0);
        }
LAB_18018429c:
        *puVar13 = 0xffffffffffffffff;
        puVar13[1] = 0xffffffffffffffff;
      }
LAB_1801842a0:
      lVar18 = lVar22 * 0x30;
      if (uVar23 == 0x1000000) {
        uVar11 = *(uint *)(lVar18 + lVar2) | 0x80000000;
LAB_180184300:
        *(uint *)(lVar18 + lVar2) = uVar11;
      }
      else {
        if (uVar23 == 0xb000000) {
          uVar11 = *(uint *)(lVar18 + lVar2) | 0x8000000;
          goto LAB_180184300;
        }
        if (uVar23 == 0xc000000) {
          *(uint *)(lVar18 + lVar2) = *(uint *)(lVar18 + lVar2) | 0x88000000;
        }
      }
      param_7 = '\0';
      lVar22 = lVar22 + 1;
      local_60 = local_60 + 1;
    } while (local_60 < param_3);
  }
  return param_2;
}

