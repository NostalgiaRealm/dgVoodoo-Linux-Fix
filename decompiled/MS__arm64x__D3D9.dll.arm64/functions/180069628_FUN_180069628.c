/*
 * FUN_180069628 at 180069628
 * undefined FUN_180069628(void)
 * Address ranges: 180069628-180069cf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180069628(ulonglong param_1,uint *param_2,uint param_3,int param_4,longlong param_5,
                    undefined8 param_6,char param_7,char param_8)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 extraout_x1;
  longlong lVar7;
  uint uVar8;
  longlong extraout_x10;
  uint uVar9;
  int iVar10;
  longlong extraout_x11;
  longlong extraout_x11_00;
  undefined4 uVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  undefined8 in_stack_ffffffffffffff50;
  uint local_80;
  
  lVar1 = param_5 + 0x3f4;
  if (param_3 != 0) {
    lVar17 = 0;
    local_80 = 0;
    do {
      uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
      uVar18 = *param_2;
      uVar8 = uVar18 >> 0x10 & 0xff;
      iVar10 = param_4;
      if (local_80 != 1) {
        iVar10 = 0;
      }
      uVar2 = iVar10 + (uVar18 & 0x7ff);
      uVar16 = (ulonglong)uVar2;
      if ((uVar18 & 0x2000) == 0) {
        uVar9 = 0;
      }
      else {
        param_2 = param_2 + 1;
        uVar9 = *param_2;
      }
      if (param_7 != '\0') {
        uVar8 = uVar8 >> 6;
        uVar8 = uVar8 | (uVar8 | (uVar8 | uVar8 << 2) << 2) << 2;
      }
      uVar14 = (undefined1)uVar8;
      uVar15 = (ulonglong)uVar8;
      param_2 = param_2 + 1;
      uVar4 = 0xb000000;
      if (param_8 == '\0') {
        uVar4 = uVar18 & 0xf000000;
      }
      uVar3 = uVar18 & 0x1800 | uVar18 >> 0x14 & 0x700;
      if (uVar3 < 0x100) {
        lVar7 = param_5 + 0x218;
        uVar18 = *(uint *)(lVar7 + uVar16 * 4);
        param_1 = (ulonglong)uVar18;
        if (uVar18 == 0) {
          param_1 = FUN_1800eff78(param_5,4,1);
          *(int *)(lVar7 + uVar16 * 4) = (int)param_1;
        }
        lVar7 = param_5 + lVar17 * 0x30;
        *(int *)(param_5 + lVar17 * 0x30 + 0x3f0) = (int)param_1;
        *(undefined1 *)(lVar7 + 0x3f4) = uVar14;
        *(undefined4 *)(lVar7 + 0x400) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x404) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x408) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x40c) = 0xffffffff;
        lVar7 = lVar17 * 0x30;
      }
      else {
        uVar3 = uVar3 >> 8;
        if (uVar3 == 1) {
          if ((uVar18 & 0x2000) == 0) {
            uVar9 = 0;
          }
          lVar12 = param_5 + lVar17 * 0x30;
          if (uVar9 == 0) {
            if (*(char *)(*(longlong *)(param_5 + 0x100) + 0x126d) == '\x03') {
              if (*(ulonglong *)(param_5 + 0x2c0) == 0) {
                *(undefined1 *)(lVar12 + 0x3f4) = uVar14;
                *(undefined4 *)(lVar12 + 0x3f0) = 0x40410102;
                *(undefined4 *)(lVar12 + 0x400) = 0xffffffff;
                *(undefined4 *)(lVar12 + 0x404) = 0xffffffff;
                *(undefined4 *)(lVar12 + 0x408) = 0xffffffff;
                *(undefined4 *)(lVar12 + 0x40c) = 0xffffffff;
                param_1 = FUN_180069040(param_1,param_5,param_6,uVar16);
                *(undefined1 *)(lVar12 + 0x414) = 0;
                *(int *)(lVar12 + 0x410) = (int)param_1;
                goto LAB_180069ac8;
              }
              uVar16 = *(ulonglong *)(param_5 + 0x2c0) >> ((uVar16 & 0xf) << 2);
              if ((uVar16 & 0xf) == 0) {
                uVar6 = *(undefined4 *)(&DAT_18022e0d8 + ((ulonglong)(uVar8 >> 2) & 3) * 4);
                uVar5 = *(undefined4 *)(&DAT_18022e0d8 + ((ulonglong)(uVar8 >> 4) & 3) * 4);
                uVar13 = *(undefined4 *)(&DAT_18022e0d8 + (ulonglong)(uVar8 >> 6) * 4);
                uVar11 = *(undefined4 *)(&DAT_18022e0d8 + (uVar15 & 3) * 4);
                uVar14 = 0xe4;
                uVar18 = *(uint *)(param_5 + 0xac);
              }
              else {
                uVar18 = ((uint)uVar16 & 0xf) + 1 | 0x410100;
                uVar6 = 0xffffffff;
                uVar5 = 0xffffffff;
                uVar13 = 0xffffffff;
                uVar11 = 0xffffffff;
              }
              *(uint *)(lVar12 + 0x3f0) = uVar18;
              *(undefined1 *)(lVar12 + 0x3f4) = uVar14;
              *(undefined4 *)(lVar12 + 0x400) = uVar11;
              *(undefined4 *)(lVar12 + 0x404) = uVar6;
              *(undefined4 *)(lVar12 + 0x408) = uVar5;
              *(undefined4 *)(lVar12 + 0x40c) = uVar13;
            }
            else {
              lVar7 = param_5 + 0x298;
              if (*(int *)(lVar7 + uVar16 * 4) == 0) {
                uVar6 = FUN_1800eff78(param_5,4,1);
                *(undefined4 *)(lVar7 + uVar16 * 4) = uVar6;
                FUN_1800f1a98(0xe4,*(undefined1 *)(*(longlong *)(param_5 + 0x100) + uVar16));
                param_1 = FUN_1800f1318(param_5,param_6,0x2036);
              }
              uVar6 = *(undefined4 *)(lVar7 + uVar16 * 4);
              *(undefined1 *)(lVar12 + 0x3f4) = uVar14;
              *(undefined4 *)(lVar12 + 0x3f0) = uVar6;
              *(undefined4 *)(lVar12 + 0x400) = 0xffffffff;
              *(undefined4 *)(lVar12 + 0x404) = 0xffffffff;
              *(undefined4 *)(lVar12 + 0x408) = 0xffffffff;
              *(undefined4 *)(lVar12 + 0x40c) = 0xffffffff;
            }
          }
          else {
            lVar7 = lVar17 * 0x30;
            if ((uVar9 & 0x1800 | uVar9 >> 0x14 & 0x7ff) >> 8 != 0xf) goto LAB_180069c60;
            uVar18 = *(uint *)(param_5 + 0x304);
            uVar8 = *(uint *)(param_5 + 0x308);
            if (*(char *)(param_5 + 0x531) == '\0') {
              lVar7 = param_5 + (ulonglong)(*(int *)(param_5 + 0x4f4) - 1) * 4;
              uVar18 = *(uint *)(lVar7 + 0x2e4);
              uVar8 = *(uint *)(lVar7 + 0x2f4);
            }
            if (uVar8 != uVar2) {
              in_stack_ffffffffffffff50 = 0;
              param_1 = FUN_1800f1318(param_5,param_6,0x36,uVar18,8,
                                      *(uint *)(param_5 + 0x88) | 0x40000000,0xff,
                                      (uVar16 & 0xfffffff) << 4,uVar18 | 0x10000000,1,0);
              *(uint *)(param_5 + 0x2f4 + (ulonglong)(*(int *)(param_5 + 0x4f4) - 1) * 4) = uVar2;
            }
            iVar10 = *(int *)(param_5 + 0x2cc);
            *(undefined1 *)(lVar12 + 0x3f4) = uVar14;
            uVar8 = 0x40410102;
            if (iVar10 != -1) {
              uVar8 = iVar10 << 0xe | 0x40420300;
            }
            *(uint *)(lVar12 + 0x3f0) = uVar8;
            *(undefined4 *)(lVar12 + 0x400) = 0xffffffff;
            *(undefined4 *)(lVar12 + 0x404) = 0xffffffff;
            *(undefined4 *)(lVar12 + 0x408) = 0xffffffff;
            *(undefined4 *)(lVar12 + 0x40c) = 0xffffffff;
            *(undefined1 *)(lVar12 + 0x414) = 3;
            *(uint *)(lVar12 + 0x410) = uVar18;
LAB_180069ac8:
            *(undefined1 *)(param_5 + 0x2c8) = 1;
          }
          lVar7 = lVar17 * 0x30;
        }
        else if (uVar3 == 2) {
          if ((*(char *)(param_5 + 0xf8) == '\0') ||
             (lVar7 = *(longlong *)(param_5 + 0x100) + 0x414,
             *(char *)(*(longlong *)(param_5 + 0x100) + uVar16 + 0x331) == '\0')) {
            uVar6 = *(undefined4 *)(param_5 + 0x78);
            iVar10 = uVar2 * 0x10 + 0x80;
            uVar5 = 0xffffffff;
            uVar13 = 0xffffffff;
            uVar11 = 0xffffffff;
          }
          else {
            uVar2 = uVar2 * 4;
            uVar5 = *(undefined4 *)(lVar7 + (ulonglong)(uVar8 >> 6) * 4 + (ulonglong)uVar2 * 4);
            uVar13 = *(undefined4 *)(lVar7 + (((ulonglong)(uVar8 >> 4) & 3) + (ulonglong)uVar2) * 4)
            ;
            uVar11 = *(undefined4 *)(lVar7 + (((ulonglong)(uVar8 >> 2) & 3) + (ulonglong)uVar2) * 4)
            ;
            uVar14 = 0xe4;
            uVar6 = 0x410400;
            iVar10 = *(int *)(lVar7 + ((uVar15 & 3) + (ulonglong)uVar2) * 4);
          }
          lVar7 = lVar17 * 0x30;
          lVar12 = param_5 + lVar7;
          *(undefined4 *)(lVar12 + 0x3f0) = uVar6;
          *(undefined1 *)(lVar1 + lVar7) = uVar14;
          *(int *)(lVar12 + 0x400) = iVar10;
          *(undefined4 *)(lVar12 + 0x404) = uVar11;
          *(undefined4 *)(lVar12 + 0x408) = uVar13;
          *(undefined4 *)(lVar12 + 0x40c) = uVar5;
        }
        else if (uVar3 == 3) {
          lVar7 = lVar17 * 3;
          lVar12 = param_5 + lVar17 * 0x30;
          *(uint *)(param_5 + lVar17 * 0x30 + 0x3f0) = uVar2 + 5 | 0x410100;
          *(undefined1 *)(lVar12 + 0x3f4) = uVar14;
          *(undefined4 *)(lVar12 + 0x400) = 0xffffffff;
          *(undefined4 *)(lVar12 + 0x404) = 0xffffffff;
          *(undefined4 *)(lVar12 + 0x408) = 0xffffffff;
          *(undefined4 *)(lVar12 + 0x40c) = 0xffffffff;
LAB_18006986c:
          lVar7 = lVar7 << 4;
        }
        else if (uVar3 == 7) {
          if ((*(char *)(param_5 + 0xf8) == '\0') ||
             (lVar7 = *(longlong *)(param_5 + 0x100) + 0x1a0,
             *(char *)(*(longlong *)(param_5 + 0x100) + uVar16 + 400) == '\0')) {
            uVar6 = *(undefined4 *)(param_5 + 0x88);
            uVar5 = 0xffffffff;
            uVar13 = 0xffffffff;
            uVar11 = 0xffffffff;
            iVar10 = uVar2 * 0x10;
          }
          else {
            uVar2 = uVar2 * 4;
            uVar5 = *(undefined4 *)(lVar7 + (ulonglong)(uVar8 >> 6) * 4 + (ulonglong)uVar2 * 4);
            uVar13 = *(undefined4 *)(lVar7 + (((ulonglong)(uVar8 >> 4) & 3) + (ulonglong)uVar2) * 4)
            ;
            uVar11 = *(undefined4 *)(lVar7 + (((ulonglong)(uVar8 >> 2) & 3) + (ulonglong)uVar2) * 4)
            ;
            uVar14 = 0xe4;
            uVar6 = 0x410400;
            iVar10 = *(int *)(lVar7 + ((uVar15 & 3) + (ulonglong)uVar2) * 4);
          }
          lVar7 = lVar17 * 0x30;
          lVar12 = param_5 + lVar7;
          *(undefined4 *)(lVar12 + 0x3f0) = uVar6;
          *(undefined1 *)(lVar1 + lVar7) = uVar14;
          *(int *)(lVar12 + 0x400) = iVar10;
          *(undefined4 *)(lVar12 + 0x404) = uVar11;
          *(undefined4 *)(lVar12 + 0x408) = uVar13;
          *(undefined4 *)(lVar12 + 0x40c) = uVar5;
        }
        else {
          if (uVar3 == 10) {
            uVar6 = func_0x00018020bf20(param_5,uVar16,0,uVar16);
            *(undefined1 *)(extraout_x10 + 0x3f4) = uVar14;
            *(undefined4 *)(param_5 + extraout_x11 * 0x10 + 0x3f0) = uVar6;
            *(undefined4 *)(extraout_x10 + 0x400) = 0xffffffff;
            *(undefined4 *)(extraout_x10 + 0x404) = 0xffffffff;
            *(undefined4 *)(extraout_x10 + 0x408) = 0xffffffff;
            *(undefined4 *)(extraout_x10 + 0x40c) = 0xffffffff;
            param_1 = func_0x00018020bf20(param_5,extraout_x1,1,uVar2 + 0x10);
            *(undefined1 *)(param_5 + 0x4b4) = uVar14;
            *(int *)(param_5 + 0x4b0) = (int)param_1;
            *(undefined8 *)(param_5 + 0x4c0) = 0xffffffffffffffff;
            *(undefined8 *)(param_5 + 0x4c8) = 0xffffffffffffffff;
            lVar7 = extraout_x11_00;
            goto LAB_18006986c;
          }
          if (uVar3 == 0x11) {
            if (uVar2 == 1) {
              if (*(int *)(param_5 + 0x314) == 0) {
                uVar5 = FUN_1800eff78(param_5,1,1);
                *(undefined4 *)(param_5 + 0x314) = uVar5;
                in_stack_ffffffffffffff50 = CONCAT44(uVar6,*(undefined4 *)(param_5 + 0xa8));
                FUN_1800f1318(param_5,param_6,0x37,uVar5,1,0x41010d,0,
                              *(undefined4 *)(param_5 + 0xa8),0xe4,0x3f800000,
                              in_stack_ffffffffffffff50,0xe4,0xbf800000,0);
              }
              param_1 = (ulonglong)*(uint *)(param_5 + 0x314);
              uVar14 = 0;
            }
            else {
              param_1 = FUN_1800690b8(param_1,param_5,param_6);
            }
            lVar7 = lVar17 * 0x30;
            lVar12 = param_5 + lVar7;
            *(int *)(lVar12 + 0x3f0) = (int)param_1;
            *(undefined1 *)(lVar1 + lVar7) = uVar14;
            *(undefined8 *)(lVar12 + 0x400) = 0xffffffffffffffff;
            *(undefined8 *)(lVar12 + 0x408) = 0xffffffffffffffff;
          }
          else {
            lVar7 = param_5 + lVar17 * 0x30;
            if (uVar3 == 0x12) {
              *(undefined1 *)(lVar7 + 0x3f4) = 0;
              *(uint *)(param_5 + lVar17 * 0x30 + 0x3f0) = uVar2 | 0x20410a00;
              *(undefined4 *)(lVar7 + 0x400) = 0xffffffff;
              *(undefined4 *)(lVar7 + 0x404) = 0xffffffff;
              *(undefined4 *)(lVar7 + 0x408) = 0xffffffff;
              *(undefined4 *)(lVar7 + 0x40c) = 0xffffffff;
            }
            lVar7 = lVar17 * 0x30;
          }
        }
      }
LAB_180069c60:
      lVar12 = param_5 + 0x3f0;
      if (uVar4 == 0x1000000) {
        uVar18 = *(uint *)(lVar7 + lVar12) | 0x80000000;
LAB_180069cac:
        *(uint *)(lVar7 + lVar12) = uVar18;
      }
      else {
        if (uVar4 == 0xb000000) {
          uVar18 = *(uint *)(lVar7 + lVar12) | 0x8000000;
          goto LAB_180069cac;
        }
        if (uVar4 == 0xc000000) {
          uVar18 = *(uint *)(lVar7 + lVar12) | 0x88000000;
          goto LAB_180069cac;
        }
      }
      param_8 = '\0';
      lVar17 = lVar17 + 1;
      local_80 = local_80 + 1;
    } while (local_80 < param_3);
  }
  return param_2;
}

