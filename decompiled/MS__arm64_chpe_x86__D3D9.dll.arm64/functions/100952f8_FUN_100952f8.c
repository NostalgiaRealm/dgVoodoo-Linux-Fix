/*
 * FUN_100952f8 at 100952f8
 * undefined FUN_100952f8(void)
 * Address ranges: 100952f8-10095b0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100952f8(undefined8 param_1,uint *param_2,uint param_3,int param_4,int param_5,
                   undefined4 param_6,byte param_7,char param_8)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint *puVar13;
  int extraout_w10;
  int iVar14;
  undefined8 extraout_x10;
  undefined4 uVar15;
  uint extraout_w14;
  undefined4 extraout_w15;
  undefined1 uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  int local_94;
  uint local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_60;
  int local_5c;
  uint *local_58;
  int iStack_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  
  uVar19 = 0;
  if (param_3 != 0) {
    iVar20 = 0x15;
    local_50 = (uint)param_7;
    local_5c = 0;
    local_60 = param_6;
    local_58 = param_2;
    iStack_54 = param_4;
    local_48 = param_3;
    puVar5 = param_2;
    do {
      iVar14 = iStack_54;
      if (uVar19 != 1) {
        iVar14 = 0;
      }
      uVar7 = *local_58;
      uVar8 = iVar14 + (uVar7 & 0x7ff);
      uVar18 = (ulonglong)uVar8;
      uVar17 = uVar7 >> 0x10 & 0xff;
      if ((uVar7 & 0x2000) == 0) {
        uVar10 = 0;
      }
      else {
        local_58 = local_58 + 1;
        uVar10 = *local_58;
      }
      if (local_50 != 0) {
        uVar17 = uVar17 >> 6;
        uVar17 = uVar17 | (uVar17 | (uVar17 | uVar17 << 2) << 2) << 2;
      }
      uVar16 = (undefined1)uVar17;
      local_58 = local_58 + 1;
      local_4c = 0xb000000;
      if (param_8 == '\0') {
        local_4c = uVar7 & 0xf000000;
      }
      uVar4 = uVar7 & 0x1800 | uVar7 >> 0x14 & 0x700;
      if (uVar4 < 0x100) {
        piVar9 = (int *)(param_5 + uVar8 * 4 + 0x208);
        puVar5 = (uint *)*piVar9;
        if (puVar5 == (uint *)0x0) {
          puVar5 = (uint *)FUN_10142218(param_5,4,1);
          *piVar9 = (int)puVar5;
        }
        iVar14 = param_5 + uVar19 * 0x30;
        *(uint **)(iVar14 + 0x3e0) = puVar5;
LAB_10095a20:
        *(undefined1 *)(iVar14 + 0x3e4) = uVar16;
LAB_10095a28:
        *(undefined4 *)(param_5 + iVar20 * 0x30) = 0xffffffff;
        *(undefined4 *)(iVar14 + 0x3fc) = 0xffffffff;
        *(undefined8 *)(iVar14 + 0x3f4) = 0xffffffffffffffff;
      }
      else {
        uVar4 = uVar4 >> 8;
        if (uVar4 == 1) {
          if ((uVar7 & 0x2000) == 0) {
            uVar10 = 0;
          }
          iVar14 = param_5 + uVar19 * 0x30;
          puVar13 = (uint *)(iVar14 + 0x3e0);
          if (uVar10 == 0) {
            piVar9 = (int *)(param_5 + 0xf4);
            if (*(char *)(*piVar9 + 0x126d) == '\x03') {
              if (*(ulonglong *)(param_5 + 0x2b0) == 0) {
                *(undefined1 *)(iVar14 + 0x3e4) = uVar16;
                *puVar13 = 0x40410102;
                *(undefined4 *)(iVar14 + 0x3f0) = 0xffffffff;
                *(undefined4 *)(iVar14 + 0x3fc) = 0xffffffff;
                *(undefined4 *)(iVar14 + 0x3f8) = 0xffffffff;
                *(undefined4 *)(iVar14 + 0x3f4) = 0xffffffff;
                puVar5 = (uint *)FUN_10094b58(puVar5,param_5,local_60,uVar18);
                *(uint **)(iVar14 + 0x400) = puVar5;
                *(undefined1 *)(iVar14 + 0x404) = 0;
                goto LAB_1009593c;
              }
              uVar18 = *(ulonglong *)(param_5 + 0x2b0) >> ((uVar18 & 0xf) << 2);
              if ((uVar18 & 0xf) == 0) {
                uVar8 = *(uint *)(param_5 + 0xa4);
                uVar6 = *(undefined4 *)(&DAT_10187388 + (uVar17 >> 6) * 4);
                uVar12 = *(undefined4 *)(&DAT_10187388 + (uVar17 >> 2 & 3) * 4);
                uVar16 = 0xe4;
                uVar11 = *(undefined4 *)(&DAT_10187388 + (uVar17 >> 4 & 3) * 4);
                uVar15 = *(undefined4 *)(&DAT_10187388 + (uVar17 & 3) * 4);
              }
              else {
                uVar8 = ((uint)uVar18 & 0xf) + 1 | 0x410100;
                uVar11 = 0xffffffff;
                uVar15 = 0xffffffff;
                uVar12 = 0xffffffff;
                uVar6 = 0xffffffff;
              }
              *(undefined4 *)(iVar14 + 0x3f0) = uVar15;
              *(undefined4 *)(iVar14 + 0x3f8) = uVar11;
              *(undefined4 *)(iVar14 + 0x3fc) = uVar6;
              *puVar13 = uVar8;
              *(undefined1 *)(iVar14 + 0x3e4) = uVar16;
              *(undefined4 *)(iVar14 + 0x3f4) = uVar12;
            }
            else {
              puVar2 = (uint *)(param_5 + uVar8 * 4 + 0x288);
              if (*puVar2 == 0) {
                uVar7 = FUN_10142218(param_5,4,1);
                *puVar2 = uVar7;
                local_98 = FUN_10144028(0xe4,*(undefined1 *)(*piVar9 + uVar8));
                local_9c = uVar8 + 2 | 0x410100;
                local_a8 = 0x2036;
                local_98 = local_98 & 0xff;
                local_94 = 0;
                uStack_ac = local_60;
                local_b0 = param_5;
                uStack_a4 = extraout_w14;
                local_a0 = extraout_w15;
                puVar5 = (uint *)FUN_10143768(&local_b0,0x20);
              }
              *puVar13 = *puVar2;
              *(undefined1 *)(iVar14 + 0x3e4) = uVar16;
              *(undefined8 *)(iVar14 + 0x3f0) = 0xffffffffffffffff;
LAB_100959e0:
              *(undefined8 *)(iVar14 + 0x3f8) = 0xffffffffffffffff;
            }
          }
          else if ((uVar10 & 0x1800 | uVar10 >> 0x14 & 0x7ff) >> 8 == 0xf) {
            uVar7 = *(uint *)(param_5 + 0x2f4);
            uVar17 = *(uint *)(param_5 + 0x2f8);
            if (*(char *)(param_5 + 0x521) == '\0') {
              iVar1 = param_5 + *(int *)(param_5 + 0x4e4) * 4;
              uVar7 = *(uint *)(iVar1 + 0x2d0);
              uVar17 = *(uint *)(iVar1 + 0x2e0);
            }
            if (uVar17 != uVar8) {
              local_88 = 0;
              local_90 = uVar7 | 0x10000000;
              local_94 = uVar8 * 0x10;
              local_9c = *(uint *)(param_5 + 0x80) | 0x40000000;
              local_8c = 1;
              local_98 = 0xff;
              local_a0 = 8;
              local_a8 = 0x36;
              uStack_ac = local_60;
              local_b0 = param_5;
              uStack_a4 = uVar7;
              puVar5 = (uint *)FUN_10143768(&local_b0,0x2c);
              *(uint *)(param_5 + *(int *)(param_5 + 0x4e4) * 4 + 0x2e0) = uVar8;
            }
            uVar8 = 0x40410102;
            if (*(int *)(param_5 + 700) != -1) {
              uVar8 = *(int *)(param_5 + 700) << 0xe | 0x40420300;
            }
            *puVar13 = uVar8;
            *(undefined1 *)(iVar14 + 0x3e4) = uVar16;
            *(undefined8 *)(iVar14 + 0x3f0) = 0xffffffffffffffff;
            *(undefined8 *)(iVar14 + 0x3f8) = 0xffffffffffffffff;
            *(uint *)(iVar14 + 0x400) = uVar7;
            *(undefined1 *)(iVar14 + 0x404) = 3;
LAB_1009593c:
            *(undefined1 *)(param_5 + 0x2b8) = 1;
          }
          goto LAB_10095a4c;
        }
        if (uVar4 == 2) {
          if ((*(char *)(param_5 + 0xf0) == '\0') ||
             (iVar14 = *(int *)(param_5 + 0xf4), *(char *)(iVar14 + uVar8 + 0x331) == '\0')) {
            iVar14 = uVar8 * 0x10 + 0x80;
            puVar3 = (undefined4 *)(param_5 + 0x70);
LAB_100955f4:
            uVar15 = *puVar3;
            uVar11 = 0xffffffff;
            uVar12 = 0xffffffff;
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = *(undefined4 *)(((uVar17 >> 4 & 3) << 2 | uVar8 * 0x10) + iVar14 + 0x414);
            uVar12 = *(undefined4 *)((uVar17 & 0xc | uVar8 * 0x10) + iVar14 + 0x414);
            puVar3 = (undefined4 *)(((uVar17 >> 6) << 2 | uVar8 * 0x10) + iVar14 + 0x414);
            piVar9 = (int *)(((uVar17 & 3) << 2 | uVar8 * 0x10) + iVar14 + 0x414);
LAB_100955d8:
            uVar11 = *puVar3;
            uVar16 = 0xe4;
            iVar14 = *piVar9;
            uVar15 = 0x410400;
          }
          *(undefined4 *)(param_5 + uVar19 * 0x30 + 0x3e0) = uVar15;
          *(undefined1 *)(param_5 + uVar19 * 0x30 + 0x3e4) = uVar16;
          *(int *)(param_5 + iVar20 * 0x30) = iVar14;
          *(undefined4 *)(param_5 + uVar19 * 0x30 + 0x3fc) = uVar11;
          *(undefined4 *)(local_5c + param_5 + 0x3f4) = uVar12;
          *(undefined4 *)(local_5c + param_5 + 0x3f8) = uVar6;
        }
        else {
          if (uVar4 == 3) {
            iVar14 = param_5 + uVar19 * 0x30;
            *(uint *)(iVar14 + 0x3e0) = uVar8 + 5 | 0x410100;
            goto LAB_10095a20;
          }
          if (uVar4 == 7) {
            if ((*(char *)(param_5 + 0xf0) == '\0') ||
               (iVar14 = *(int *)(param_5 + 0xf4), *(char *)(iVar14 + uVar8 + 400) == '\0')) {
              iVar14 = uVar8 * 0x10;
              puVar3 = (undefined4 *)(param_5 + 0x80);
              goto LAB_100955f4;
            }
            iVar1 = uVar8 + 0x1a;
            uVar6 = *(undefined4 *)(iVar14 + (uVar17 >> 4 & 3 | iVar1 * 4) * 4);
            uVar12 = *(undefined4 *)(iVar14 + (uVar17 >> 2 & 3 | iVar1 * 4) * 4);
            puVar3 = (undefined4 *)(iVar14 + (uVar17 >> 6 | iVar1 * 4) * 4);
            piVar9 = (int *)(iVar14 + (uVar17 & 3 | iVar1 * 4) * 4);
            goto LAB_100955d8;
          }
          if (uVar4 == 10) {
            uVar6 = FUN_101421a8(param_5,uVar8,0,uVar18);
            *(undefined4 *)(extraout_w10 + 0x3e0) = uVar6;
            *(undefined1 *)(extraout_w10 + 0x3e4) = uVar16;
            *(undefined4 *)(param_5 + iVar20 * 0x30) = 0xffffffff;
            *(undefined4 *)(extraout_w10 + 0x3fc) = 0xffffffff;
            *(undefined8 *)(extraout_w10 + 0x3f4) = 0xffffffffffffffff;
            puVar5 = (uint *)FUN_101421a8(param_5,uVar8,1,uVar8 + 0x10);
            *(uint **)(param_5 + 0x4a0) = puVar5;
            *(undefined1 *)(param_5 + 0x4a4) = uVar16;
            *(undefined8 *)(param_5 + 0x4b0) = extraout_x10;
            *(undefined8 *)(param_5 + 0x4b8) = extraout_x10;
          }
          else {
            if (uVar4 == 0x11) {
              if (uVar8 == 1) {
                puVar5 = (uint *)(param_5 + 0x304);
                if (*puVar5 == 0) {
                  uStack_a4 = FUN_10142218(param_5,1,1);
                  local_94 = *(int *)(param_5 + 0xa0);
                  *puVar5 = uStack_a4;
                  local_7c = 0;
                  local_80 = 0xbf800000;
                  uStack_84 = 0xe4;
                  local_90 = 0xe4;
                  local_9c = 0x41010d;
                  local_98 = 0;
                  local_a0 = 1;
                  local_a8 = 0x37;
                  local_8c = 0x3f800000;
                  uStack_ac = local_60;
                  local_b0 = param_5;
                  local_88 = local_94;
                  FUN_10143768(&local_b0,0x38);
                }
                puVar5 = (uint *)*puVar5;
                uVar16 = 0;
              }
              else {
                puVar5 = (uint *)FUN_10094c30(puVar5,param_5,local_60);
              }
              iVar14 = local_5c + param_5;
              *(uint **)(iVar14 + 0x3e0) = puVar5;
              *(undefined1 *)(iVar14 + 0x3e4) = uVar16;
              *(undefined8 *)(iVar14 + 0x3f0) = 0xffffffffffffffff;
              goto LAB_100959e0;
            }
            if (uVar4 == 0x12) {
              iVar14 = param_5 + uVar19 * 0x30;
              *(uint *)(iVar14 + 0x3e0) = uVar8 | 0x20410a00;
              *(undefined1 *)(iVar14 + 0x3e4) = 0;
              goto LAB_10095a28;
            }
          }
        }
      }
LAB_10095a4c:
      if (local_4c == 0x1000000) {
        puVar13 = (uint *)(param_5 + uVar19 * 0x30 + 0x3e0);
        uVar8 = *puVar13 | 0x80000000;
LAB_10095ac0:
        *puVar13 = uVar8;
      }
      else {
        if (local_4c == 0xb000000) {
          puVar13 = (uint *)(param_5 + uVar19 * 0x30 + 0x3e0);
          uVar8 = *puVar13 | 0x8000000;
          goto LAB_10095ac0;
        }
        if (local_4c == 0xc000000) {
          puVar13 = (uint *)(param_5 + uVar19 * 0x30 + 0x3e0);
          *puVar13 = *puVar13 | 0x88000000;
        }
      }
      uVar19 = uVar19 + 1;
      param_8 = '\0';
      iVar20 = iVar20 + 1;
      local_5c = local_5c + 0x30;
      param_2 = local_58;
    } while (uVar19 < local_48);
  }
  return param_2;
}

