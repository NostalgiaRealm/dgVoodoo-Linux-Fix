/*
 * FUN_180178e28 at 180178e28
 * undefined FUN_180178e28(void)
 * Address ranges: 180178e28-1801794bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180178e28(undefined8 param_1,uint *param_2,uint param_3,int param_4,longlong param_5,
                    undefined8 param_6,char param_7,char param_8)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined8 extraout_x1;
  undefined4 uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  longlong lVar13;
  longlong extraout_x10;
  longlong extraout_x11;
  longlong extraout_x11_00;
  int iVar14;
  undefined1 uVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  uint local_e0 [2];
  uint local_d8;
  undefined8 local_d0;
  longlong local_c8;
  uint local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  uint local_80;
  uint *local_70;
  
  if (param_3 != 0) {
    lVar18 = 0;
    local_80 = 0;
    puVar5 = param_2;
    local_70 = param_2;
    do {
      uVar17 = *local_70;
      uVar12 = uVar17 >> 0x10 & 0xff;
      iVar14 = param_4;
      if (local_80 != 1) {
        iVar14 = 0;
      }
      uVar9 = iVar14 + (uVar17 & 0x7ff);
      uVar16 = (ulonglong)uVar9;
      if ((uVar17 & 0x2000) == 0) {
        uVar8 = 0;
      }
      else {
        local_70 = local_70 + 1;
        uVar8 = *local_70;
      }
      if (param_7 != '\0') {
        uVar12 = uVar12 >> 6;
        uVar12 = uVar12 | (uVar12 | (uVar12 | uVar12 << 2) << 2) << 2;
      }
      uVar15 = (undefined1)uVar12;
      param_2 = local_70 + 1;
      uVar2 = 0xb000000;
      if (param_8 == '\0') {
        uVar2 = uVar17 & 0xf000000;
      }
      uVar1 = uVar17 & 0x1800 | uVar17 >> 0x14 & 0x700;
      if (uVar1 < 0x100) {
        lVar7 = param_5 + 0x218;
        uVar17 = *(uint *)(lVar7 + uVar16 * 4);
        puVar5 = (uint *)(ulonglong)uVar17;
        if (uVar17 == 0) {
          puVar5 = (uint *)FUN_18020bf88(param_5,4,1);
          *(int *)(lVar7 + uVar16 * 4) = (int)puVar5;
        }
        lVar7 = param_5 + lVar18 * 0x30;
        *(int *)(param_5 + lVar18 * 0x30 + 0x3f0) = (int)puVar5;
        *(undefined1 *)(lVar7 + 0x3f4) = uVar15;
        *(undefined4 *)(lVar7 + 0x400) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x404) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x408) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x40c) = 0xffffffff;
        lVar7 = lVar18 * 0x30;
      }
      else {
        uVar1 = uVar1 >> 8;
        if (uVar1 == 1) {
          if ((uVar17 & 0x2000) == 0) {
            uVar8 = 0;
          }
          lVar13 = param_5 + lVar18 * 0x30;
          if (uVar8 == 0) {
            if (*(char *)(*(longlong *)(param_5 + 0x100) + 0x126d) == '\x03') {
              if (*(ulonglong *)(param_5 + 0x2c0) == 0) {
                *(undefined1 *)(lVar13 + 0x3f4) = uVar15;
                *(undefined4 *)(lVar13 + 0x3f0) = 0x40410102;
                *(undefined4 *)(lVar13 + 0x400) = 0xffffffff;
                *(undefined4 *)(lVar13 + 0x404) = 0xffffffff;
                *(undefined4 *)(lVar13 + 0x408) = 0xffffffff;
                *(undefined4 *)(lVar13 + 0x40c) = 0xffffffff;
                puVar5 = (uint *)FUN_1801787c0(puVar5,param_5,param_6,uVar16);
                *(undefined1 *)(lVar13 + 0x414) = 0;
                *(int *)(lVar13 + 0x410) = (int)puVar5;
                *(undefined1 *)(param_5 + 0x2c8) = 1;
              }
              else {
                uVar16 = *(ulonglong *)(param_5 + 0x2c0) >> ((uVar16 & 0xf) << 2);
                if ((uVar16 & 0xf) == 0) {
                  uVar4 = *(undefined4 *)(&DAT_180225458 + ((ulonglong)(uVar12 >> 2) & 3) * 4);
                  uVar6 = *(undefined4 *)(&DAT_180225458 + ((ulonglong)(uVar12 >> 4) & 3) * 4);
                  uVar11 = *(undefined4 *)(&DAT_180225458 + (ulonglong)(uVar12 >> 6) * 4);
                  uVar10 = *(undefined4 *)(&DAT_180225458 + ((ulonglong)uVar12 & 3) * 4);
                  uVar15 = 0xe4;
                  uVar17 = *(uint *)(param_5 + 0xac);
                }
                else {
                  uVar17 = ((uint)uVar16 & 0xf) + 1 | 0x410100;
                  uVar4 = 0xffffffff;
                  uVar6 = 0xffffffff;
                  uVar11 = 0xffffffff;
                  uVar10 = 0xffffffff;
                }
                *(uint *)(lVar13 + 0x3f0) = uVar17;
                *(undefined1 *)(lVar13 + 0x3f4) = uVar15;
                *(undefined4 *)(lVar13 + 0x400) = uVar10;
                *(undefined4 *)(lVar13 + 0x404) = uVar4;
                *(undefined4 *)(lVar13 + 0x408) = uVar6;
                *(undefined4 *)(lVar13 + 0x40c) = uVar11;
              }
            }
            else {
              lVar7 = param_5 + 0x298;
              if (*(int *)(lVar7 + uVar16 * 4) == 0) {
                uVar4 = FUN_18020bf88(param_5,4,1);
                *(undefined4 *)(lVar7 + uVar16 * 4) = uVar4;
                bVar3 = *(byte *)(*(longlong *)(param_5 + 0x100) + uVar16);
                uVar17 = (uint)bVar3;
                uVar4 = FUN_18020ba90(0xe4,bVar3);
                local_e0[0] = uVar17;
                local_c8 = 0;
                local_d8 = uVar9 + 2 | 0x410100;
                local_d0 = CONCAT44(local_d0._4_4_,uVar4) & 0xffffffff000000ff;
                puVar5 = (uint *)FUN_18020d408(param_5,param_6,0x2036);
              }
              uVar4 = *(undefined4 *)(lVar7 + uVar16 * 4);
              *(undefined1 *)(lVar13 + 0x3f4) = uVar15;
              *(undefined4 *)(lVar13 + 0x3f0) = uVar4;
              *(undefined4 *)(lVar13 + 0x400) = 0xffffffff;
              *(undefined4 *)(lVar13 + 0x404) = 0xffffffff;
              *(undefined4 *)(lVar13 + 0x408) = 0xffffffff;
              *(undefined4 *)(lVar13 + 0x40c) = 0xffffffff;
            }
          }
          else {
            lVar7 = lVar18 * 0x30;
            if ((uVar8 & 0x1800 | uVar8 >> 0x14 & 0x7ff) >> 8 != 0xf) goto LAB_18017942c;
            uVar17 = *(uint *)(param_5 + 0x304);
            uVar12 = *(uint *)(param_5 + 0x308);
            if (*(char *)(param_5 + 0x531) == '\0') {
              lVar7 = param_5 + (ulonglong)(*(int *)(param_5 + 0x4f4) - 1) * 4;
              uVar17 = *(uint *)(lVar7 + 0x2e4);
              uVar12 = *(uint *)(lVar7 + 0x2f4);
            }
            if (uVar12 != uVar9) {
              local_c0 = uVar17 | 0x10000000;
              local_c8 = (uVar16 & 0xfffffff) << 4;
              local_b0 = 0;
              local_d8 = *(uint *)(param_5 + 0x88) | 0x40000000;
              local_b8 = 1;
              local_d0 = CONCAT44(local_d0._4_4_,0xff);
              local_e0[0] = 8;
              puVar5 = (uint *)FUN_18020d408(param_5,param_6,0x36,uVar17,local_e0,0x38);
              *(uint *)(param_5 + 0x2f4 + (ulonglong)(*(int *)(param_5 + 0x4f4) - 1) * 4) = uVar9;
            }
            iVar14 = *(int *)(param_5 + 0x2cc);
            *(undefined1 *)(lVar13 + 0x3f4) = uVar15;
            uVar12 = 0x40410102;
            if (iVar14 != -1) {
              uVar12 = iVar14 << 0xe | 0x40420300;
            }
            *(uint *)(lVar13 + 0x3f0) = uVar12;
            *(undefined4 *)(lVar13 + 0x400) = 0xffffffff;
            *(undefined4 *)(lVar13 + 0x404) = 0xffffffff;
            *(undefined4 *)(lVar13 + 0x408) = 0xffffffff;
            *(undefined4 *)(lVar13 + 0x40c) = 0xffffffff;
            *(undefined1 *)(lVar13 + 0x414) = 3;
            *(uint *)(lVar13 + 0x410) = uVar17;
            *(undefined1 *)(param_5 + 0x2c8) = 1;
          }
          lVar7 = lVar18 * 0x30;
        }
        else if (uVar1 == 2) {
          if ((*(char *)(param_5 + 0xf8) == '\0') ||
             (lVar7 = *(longlong *)(param_5 + 0x100) + 0x414,
             *(char *)(*(longlong *)(param_5 + 0x100) + uVar16 + 0x331) == '\0')) {
            uVar4 = *(undefined4 *)(param_5 + 0x78);
            iVar14 = uVar9 * 0x10 + 0x80;
LAB_1801790f8:
            uVar6 = 0xffffffff;
            uVar10 = 0xffffffff;
            uVar11 = 0xffffffff;
          }
          else {
LAB_1801790ac:
            uVar9 = uVar9 * 4;
            uVar6 = *(undefined4 *)(lVar7 + (((ulonglong)(uVar12 >> 2) & 3) + (ulonglong)uVar9) * 4)
            ;
            uVar11 = *(undefined4 *)(lVar7 + (ulonglong)(uVar12 >> 6) * 4 + (ulonglong)uVar9 * 4);
            uVar15 = 0xe4;
            iVar14 = *(int *)(lVar7 + (((ulonglong)uVar12 & 3) + (ulonglong)uVar9) * 4);
            uVar4 = 0x410400;
            uVar10 = *(undefined4 *)
                      (lVar7 + (((ulonglong)(uVar12 >> 4) & 3) + (ulonglong)uVar9) * 4);
          }
          lVar7 = lVar18 * 0x30;
          lVar13 = param_5 + lVar7;
          *(undefined4 *)(lVar13 + 0x3f0) = uVar4;
          *(undefined1 *)(param_5 + 0x3f4 + lVar7) = uVar15;
          *(int *)(lVar13 + 0x400) = iVar14;
          *(undefined4 *)(lVar13 + 0x404) = uVar6;
          *(undefined4 *)(lVar13 + 0x408) = uVar10;
          *(undefined4 *)(lVar13 + 0x40c) = uVar11;
        }
        else {
          if (uVar1 == 3) {
            lVar13 = param_5 + lVar18 * 0x30;
            uVar9 = uVar9 + 5 | 0x410100;
            *(undefined1 *)(lVar13 + 0x3f4) = uVar15;
LAB_180178f5c:
            lVar7 = lVar18 * 3;
            *(uint *)(param_5 + lVar18 * 0x30 + 0x3f0) = uVar9;
            *(undefined4 *)(lVar13 + 0x400) = 0xffffffff;
            *(undefined4 *)(lVar13 + 0x404) = 0xffffffff;
            *(undefined4 *)(lVar13 + 0x408) = 0xffffffff;
            *(undefined4 *)(lVar13 + 0x40c) = 0xffffffff;
          }
          else {
            if (uVar1 == 7) {
              if ((*(char *)(param_5 + 0xf8) == '\0') ||
                 (lVar7 = *(longlong *)(param_5 + 0x100) + 0x1a0,
                 *(char *)(*(longlong *)(param_5 + 0x100) + uVar16 + 400) == '\0')) {
                uVar4 = *(undefined4 *)(param_5 + 0x88);
                iVar14 = uVar9 * 0x10;
                goto LAB_1801790f8;
              }
              goto LAB_1801790ac;
            }
            if (uVar1 == 10) {
              uVar4 = FUN_18020bf20(param_5,uVar16,0,uVar16);
              *(undefined1 *)(extraout_x10 + 0x3f4) = uVar15;
              *(undefined4 *)(param_5 + extraout_x11 * 0x10 + 0x3f0) = uVar4;
              *(undefined4 *)(extraout_x10 + 0x400) = 0xffffffff;
              *(undefined4 *)(extraout_x10 + 0x404) = 0xffffffff;
              *(undefined4 *)(extraout_x10 + 0x408) = 0xffffffff;
              *(undefined4 *)(extraout_x10 + 0x40c) = 0xffffffff;
              puVar5 = (uint *)FUN_18020bf20(param_5,extraout_x1,1,uVar9 + 0x10);
              *(undefined1 *)(param_5 + 0x4b4) = uVar15;
              *(int *)(param_5 + 0x4b0) = (int)puVar5;
              *(undefined8 *)(param_5 + 0x4c0) = 0xffffffffffffffff;
              *(undefined8 *)(param_5 + 0x4c8) = 0xffffffffffffffff;
              lVar7 = extraout_x11_00;
            }
            else {
              if (uVar1 == 0x11) {
                if (uVar9 == 1) {
                  if (*(int *)(param_5 + 0x314) == 0) {
                    uVar4 = FUN_18020bf88(param_5,1,1);
                    local_a8 = 0xe4;
                    local_c0 = 0xe4;
                    local_d8 = 0x41010d;
                    *(undefined4 *)(param_5 + 0x314) = uVar4;
                    local_e0[0] = 1;
                    local_98 = 0;
                    local_a0 = 0xbf800000;
                    local_b0 = CONCAT44(local_b0._4_4_,*(undefined4 *)(param_5 + 0xa8));
                    local_b8 = 0x3f800000;
                    local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)(param_5 + 0xa8));
                    local_d0 = 0;
                    FUN_18020d408(param_5,param_6,0x37,uVar4,local_e0,0x50);
                  }
                  puVar5 = (uint *)(ulonglong)*(uint *)(param_5 + 0x314);
                  uVar15 = 0;
                }
                else {
                  puVar5 = (uint *)FUN_180178858(puVar5,param_5,param_6);
                }
                lVar7 = lVar18 * 0x30;
                lVar13 = param_5 + lVar7;
                *(int *)(lVar13 + 0x3f0) = (int)puVar5;
                *(undefined1 *)(param_5 + 0x3f4 + lVar7) = uVar15;
                *(undefined8 *)(lVar13 + 0x400) = 0xffffffffffffffff;
                *(undefined8 *)(lVar13 + 0x408) = 0xffffffffffffffff;
                goto LAB_18017942c;
              }
              lVar7 = lVar18 * 3;
              lVar13 = param_5 + lVar18 * 0x30;
              if (uVar1 == 0x12) {
                *(undefined1 *)(lVar13 + 0x3f4) = 0;
                uVar9 = uVar9 | 0x20410a00;
                goto LAB_180178f5c;
              }
            }
          }
          lVar7 = lVar7 << 4;
        }
      }
LAB_18017942c:
      lVar13 = param_5 + 0x3f0;
      if (uVar2 == 0x1000000) {
        uVar17 = *(uint *)(lVar7 + lVar13) | 0x80000000;
LAB_18017947c:
        *(uint *)(lVar7 + lVar13) = uVar17;
      }
      else {
        if (uVar2 == 0xb000000) {
          uVar17 = *(uint *)(lVar7 + lVar13) | 0x8000000;
          goto LAB_18017947c;
        }
        if (uVar2 == 0xc000000) {
          uVar17 = *(uint *)(lVar7 + lVar13) | 0x88000000;
          goto LAB_18017947c;
        }
      }
      param_8 = '\0';
      lVar18 = lVar18 + 1;
      local_80 = local_80 + 1;
      local_70 = param_2;
    } while (local_80 < param_3);
  }
  return param_2;
}

