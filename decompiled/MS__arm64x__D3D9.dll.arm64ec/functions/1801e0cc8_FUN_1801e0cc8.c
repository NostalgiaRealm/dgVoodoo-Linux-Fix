/*
 * FUN_1801e0cc8 at 1801e0cc8
 * undefined FUN_1801e0cc8(void)
 * Address ranges: 1801e0cc8-1801e220b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801e0cc8(int *param_1,uint param_2,longlong param_3,undefined4 *param_4)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  longlong extraout_x1;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  uint extraout_w9;
  char cVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  uint *extraout_x10;
  ulonglong uVar26;
  uint *puVar27;
  ulonglong extraout_x11;
  uint extraout_w12;
  uint uVar28;
  uint extraout_w15;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint local_1dc;
  int local_1d8;
  uint local_1d4;
  uint *local_1d0;
  int local_1c4;
  uint local_1c0;
  uint local_1bc;
  byte local_1b8 [8];
  byte *local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  longlong local_198;
  undefined8 local_190;
  undefined8 local_188;
  uint *local_180;
  undefined8 local_178;
  int local_170 [32];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  uint *local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  uint *local_b0;
  uint local_a8 [4];
  longlong local_98;
  longlong local_90;
  int *local_88;
  uint local_80 [8];
  undefined *local_60;
  undefined4 *local_58;
  uint local_50 [4];
  
  local_90 = param_3;
  local_88 = param_1;
  local_58 = param_4;
  FUN_18021cd00(param_3,0,0x1270);
  local_180 = (uint *)(param_1 + 1);
  local_188 = 0;
  iVar20 = *param_1;
  local_198 = param_3;
  local_190 = 0;
  local_178 = 0;
  local_170[3] = 0;
  local_170[4] = 0;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[7] = 0;
  local_170[8] = 0;
  local_170[5] = 0;
  local_170[6] = 0;
  local_170[0xb] = 0;
  local_170[0xc] = 0;
  local_170[9] = 0;
  local_170[10] = 0;
  local_170[0xf] = 0;
  local_170[0x10] = 0;
  local_170[0xd] = 0;
  local_170[0xe] = 0;
  uVar12 = (ulonglong)(iVar20 == -0xfd00);
  local_170[0x13] = 0;
  local_170[0x14] = 0;
  local_170[0x11] = 0;
  local_170[0x12] = 0;
  local_170[0x17] = 0;
  local_170[0x18] = 0;
  local_170[0x15] = 0;
  local_170[0x16] = 0;
  local_170[0x1b] = 0;
  local_170[0x1c] = 0;
  local_170[0x19] = 0;
  local_170[0x1a] = 0;
  local_170[0x1d] = 0;
  local_170[0x1e] = 0;
  local_170[0x1f] = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  local_d0 = (uint *)0x0;
  local_170[0] = 0;
  *(char *)(param_3 + 0x126e) = (char)iVar20;
  *(undefined1 *)(param_3 + 0x126d) = 3;
  *(undefined1 *)(param_3 + 0x14a) = 1;
  *(undefined8 *)(param_3 + 0x1224) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x121c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1234) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x122c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1244) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x123c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1254) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x124c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x120) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x118) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x130) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x128) = 0xffffffffffffffff;
  *(undefined4 *)(param_3 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x13c) = 0xffffffff;
  local_1d0 = (uint *)0x0;
  if (iVar20 == -0xfd00) {
    local_1d8 = 0;
    local_c8 = param_2;
    uVar15 = 0;
    uVar11 = 0;
    uVar18 = 0;
    uVar17 = 0;
    cVar22 = '\0';
    local_1dc = 0;
    do {
      lVar21 = param_3 + 0x414;
      lVar1 = param_3 + 0x1a0;
      if (local_1d8 != 0) break;
      uVar9 = *local_180;
      uVar13 = uVar9 & 0x10000000;
      uVar10 = uVar9 & 0xe0ff0000;
      uVar30 = uVar9 & 0xffff;
      uVar14 = (ulonglong)uVar30;
      local_f0 = CONCAT44(uVar9,uVar9) & 0xffffffffffff;
      uVar19 = (uint)((uVar9 & 0xc0000000) == 0) & (uint)uVar12;
      uStack_e8 = CONCAT44(1,uVar10);
      local_e0 = CONCAT53(CONCAT41(local_e0._4_4_,uVar13 != 0),0x10f0f);
      uVar23 = (uint)uVar17;
      if (uVar30 == 0x1f) {
        uVar30 = local_180[2];
        uVar13 = (uVar30 & 0x1800 | uVar30 >> 0x14 & 0x7ff) >> 8;
        if (uVar10 != 0 || uVar23 != 0) {
          uVar19 = 0;
        }
        if ((uVar13 < 0x12) && ((0x20402U >> (ulonglong)uVar13 & 1) != 0)) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        if (((uVar10 != 0) || (-1 < (int)uVar30)) || ((uVar30 & 0xf000000) != 0)) {
LAB_1801e2164:
          uVar12 = 0;
          break;
        }
        uVar9 = uVar9 & uVar19;
        uVar12 = (ulonglong)uVar9;
        if (uVar9 == 0) break;
        uVar10 = uVar30 & 0x7ff;
        uVar19 = local_180[1];
        if ((byte)(&DAT_180228b90)[uVar13] <= uVar10) {
          uVar9 = 0;
        }
        uVar12 = (ulonglong)uVar9;
        uVar23 = uVar30 & 0xf0000;
        if (uVar23 == 0) {
          uVar23 = 0xf0000;
        }
        bVar3 = (byte)(uVar23 >> 0x10);
        if (uVar13 == 1) {
          uVar13 = uVar19 & 0xf;
          local_1d4 = uVar19 >> 0x10 & 0xf;
          if (((9 < uVar10) || ((uVar19 & 0xfff0fff0) != 0x80000000)) ||
             ((uVar30 & 0x900000) != 0 || 0xd < uVar13)) {
            uVar12 = 0;
          }
          uVar19 = uVar13 << 4 | local_1d4;
          uVar14 = 0;
          do {
            uVar9 = 0;
            if ((uint)uVar12 == 0) break;
            uVar31 = *(uint *)(param_3 + uVar14 * 4 + 0x118);
            if (((uVar31 >> 0x18 == uVar19) || ((uVar31 >> 0x10 & 0xff) == uVar19)) ||
               (((uVar31 >> 8 & 0xff) == uVar19 || (uVar9 = 1, (uVar31 & 0xff) == uVar19)))) {
              uVar9 = 0;
            }
            uVar31 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar31;
            uVar9 = uVar9 & (uint)uVar12;
            uVar12 = (ulonglong)uVar9;
          } while (uVar31 < 0x10);
          if ((uVar13 == 0xd) || (uVar31 = 1, uVar13 == 9 && local_1d4 == 0)) {
            uVar31 = 0;
          }
          uVar12 = (ulonglong)(uVar31 & uVar9);
          if ((uVar31 & uVar9) != 0) {
            *(byte *)((longlong)&local_190 + (ulonglong)uVar10 + 4) =
                 *(byte *)((longlong)&local_190 + (ulonglong)uVar10 + 4) | bVar3;
            uVar15 = local_178 & 0xffffffff;
            uVar11 = local_178 >> 0x20;
            lVar21 = local_198 + (ulonglong)uVar10 * 4;
            uVar17 = local_190 & 0xffffffff;
            *(uint *)(lVar21 + 0x118) =
                 (uVar19 | (uVar19 | (uVar19 | uVar19 << 8) << 8) << 8) &
                 *(uint *)(&DAT_180228bb0 + (ulonglong)(uVar23 >> 0x10) * 4) |
                 *(uint *)(lVar21 + 0x118) &
                 (*(uint *)(&DAT_180228bb0 + (ulonglong)(uVar23 >> 0x10) * 4) ^ 0xffffffff);
            if ((uVar30 & 0x400000) != 0 || uVar13 == 10) {
              *(byte *)(local_198 + 0x140 + (longlong)((int)uVar10 >> 3)) =
                   *(byte *)(local_198 + 0x140 + (longlong)((int)uVar10 >> 3)) |
                   (byte)(1 << (ulonglong)(uVar30 & 7));
            }
            uVar18 = local_188 >> 0x30 & 0xff;
            local_1d0 = local_d0;
            local_1dc = (uint)local_d8;
            param_3 = local_198;
            cVar22 = local_e0._4_1_;
          }
        }
        else if (uVar13 == 10) {
          uVar13 = uVar19 & 0x78000000;
          if ((((uVar30 & 0x7f0) != 0) || ((uVar19 & 0x87ffffff) != 0x80000000)) ||
             (((uVar30 & 0xf00000) != 0 ||
              (uVar13 == 0x28000000 || (uVar13 + 0xf0000000 & 0xe7ffffff) != 0)))) {
            uVar12 = 0;
          }
          *(byte *)(param_3 + (ulonglong)uVar10 + 0x14f) = (byte)(uVar13 >> 0x1b);
        }
        else if (uVar13 == 0x11) {
          if ((((uVar30 & 0x7fe) != 0) || ((uVar19 & 0xfff0fff0) != 0x80000000)) ||
             (((uVar30 & 0xf00000) != 0 || (0xd < (uVar19 & 0xf))))) {
            uVar9 = 0;
          }
          if (uVar10 == 0) {
            uVar18 = (ulonglong)(uVar23 >> 0x10);
            uVar12 = (ulonglong)
                     (uVar9 & ((uVar23 - 0x10000 & 0xfffcffff) == 0 && uVar23 != 0x40000));
            local_188._0_7_ = CONCAT16(bVar3,(undefined6)local_188);
          }
          else {
            if (uVar10 != 1) goto LAB_1801e1f5c;
            local_188 = CONCAT17(1,(undefined7)local_188);
            if (uVar23 != 0xf0000) {
              uVar9 = 0;
            }
            uVar12 = (ulonglong)uVar9;
          }
        }
LAB_1801e2154:
        local_180 = local_180 + 3;
      }
      else {
        if (uVar30 == 0x2f) {
          uVar30 = 0;
          if (uVar23 == 0 && uVar13 == 0) {
            uVar30 = uVar19;
          }
          uVar12 = (ulonglong)uVar30;
          if (((((uVar10 == 0) && (uVar10 = local_180[1], (int)uVar10 < 0)) &&
               ((uVar10 & 0x1800 | uVar10 >> 0x14 & 0x7ff) >> 8 == 0xe)) &&
              (((uVar10 & 0xf000000) == 0 && ((uVar10 & 0xf0000) == 0xf0000)))) &&
             ((uVar10 & 0xf007f0) == 0)) {
            if (uVar30 != 0) {
              *(undefined1 *)(param_3 + (ulonglong)(uVar10 & 0x7ff) + 0x2a0) = 1;
              *(uint *)(param_3 + (ulonglong)(uVar10 & 0x7ff) * 4 + 0x2b0) = local_180[2];
            }
          }
          else {
LAB_1801e1f5c:
            uVar12 = 0;
          }
          goto LAB_1801e2154;
        }
        if (uVar30 == 0x30) {
          uVar30 = 0;
          if (uVar23 == 0 && uVar13 == 0) {
            uVar30 = uVar19;
          }
          uVar12 = (ulonglong)uVar30;
          if (((uVar10 == 0) && (uVar10 = local_180[1], (int)uVar10 < 0)) &&
             (((uVar10 & 0x1800 | uVar10 >> 0x14 & 0x7ff) >> 8 == 7 &&
              ((((uVar10 & 0xf000000) == 0 && ((uVar10 & 0xf0000) == 0xf0000)) &&
               ((uVar10 & 0xf007f0) == 0)))))) {
            if (uVar30 != 0) {
              uVar30 = (uVar10 & 0x7ff) * 4;
              *(undefined1 *)(param_3 + (ulonglong)(uVar10 & 0x7ff) + 400) = 1;
              *(uint *)(lVar1 + (ulonglong)uVar30 * 4) = local_180[2];
              *(uint *)(lVar1 + (ulonglong)(uVar30 + 1) * 4) = local_180[3];
              *(uint *)(lVar1 + (ulonglong)(uVar30 + 2) * 4) = local_180[4];
              *(uint *)(lVar1 + (ulonglong)(uVar30 + 3) * 4) = local_180[5];
            }
          }
          else {
LAB_1801e1d74:
            uVar12 = 0;
          }
LAB_1801e1d78:
          local_180 = local_180 + 6;
        }
        else {
          if (uVar30 == 0x51) {
            uVar30 = 0;
            if (uVar23 == 0 && uVar13 == 0) {
              uVar30 = uVar19;
            }
            uVar12 = (ulonglong)uVar30;
            if (((uVar10 != 0) || (uVar10 = local_180[1], -1 < (int)uVar10)) ||
               (((((uVar10 & 0x1800 | uVar10 >> 0x14 & 0x7ff) >> 8 != 2 ||
                  (((uVar10 & 0xf000000) != 0 || ((uVar10 & 0xf0000) != 0xf0000)))) ||
                 ((uVar10 & 0xf00000) != 0)) || (uVar10 = uVar10 & 0x7ff, 0xdf < uVar10))))
            goto LAB_1801e1d74;
            if (uVar30 != 0) {
              *(undefined1 *)(param_3 + (ulonglong)uVar10 + 0x331) = 1;
              uVar10 = uVar10 * 4;
              *(uint *)(lVar21 + (ulonglong)uVar10 * 4) = local_180[2];
              *(uint *)(lVar21 + (ulonglong)(uVar10 + 1) * 4) = local_180[3];
              *(uint *)(lVar21 + (ulonglong)(uVar10 + 2) * 4) = local_180[4];
              *(uint *)(lVar21 + (ulonglong)(uVar10 + 3) * 4) = local_180[5];
            }
            goto LAB_1801e1d78;
          }
          if (uVar30 == 0xfffe) {
            if (uVar13 != 0) {
              uVar19 = 0;
            }
            uVar12 = (ulonglong)uVar19;
            local_180 = local_180 + ((uVar9 >> 0x10) + 1);
          }
          else if (uVar30 == 0xffff) {
            uVar30 = (uint)(uVar10 == 0 && (int)uVar11 == 0);
            if (uVar13 != 0) {
              uVar30 = 0;
            }
            uVar12 = 0;
            do {
              if (*(int *)(param_3 + uVar12 * 4 + 0x2f0) != 0) {
                uVar12 = (ulonglong)(local_1dc == 0x1c);
                goto LAB_1801e1cb4;
              }
              uVar10 = (int)uVar12 + 1;
              uVar12 = (ulonglong)uVar10;
            } while (uVar10 < 0x10);
            uVar12 = (ulonglong)(uVar30 & uVar19);
LAB_1801e1cb4:
            local_1d8 = 1;
            local_180 = local_180 + 1;
            local_1d4 = uVar19;
          }
          else {
            if (0x60 < uVar30) {
              uVar19 = 0;
            }
            uVar31 = uVar9 & 0xff0000;
            if (((uVar31 == 0) ||
                ((uVar30 - 0x29 < 0x36 &&
                 ((0x20000000000011U >> ((ulonglong)(uVar30 - 0x29) & 0x3f) & 1) != 0 &&
                  uVar31 < 0x60001)))) ||
               ((uVar30 == 0x42 && ((uVar31 - 0x10000 & 0xfffeffff) == 0)))) {
              uVar19 = (uVar9 & 0xe0000000) == 0 & uVar19;
            }
            else {
              uVar19 = 0;
            }
            cVar5 = (&DAT_180228860)[uVar30];
            uVar12 = (ulonglong)cVar5;
            if ((cVar5 == -1) ||
               ((uVar13 != 0 &&
                ((lVar21 = ((-(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3
                            ) - (longlong)(int)cVar5) * 2,
                 ((byte)(&DAT_1802288d0)[lVar21] >> 2 & 1) != 0 ||
                 ((*(short *)(&DAT_1802288d6 + lVar21) == 0 &&
                  (*(short *)(&DAT_1802288d4 + lVar21) == 0)))))))) {
              uVar9 = 0;
            }
            else {
              uVar9 = 1;
            }
            uVar31 = local_180[1];
            local_98 = (-(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3) -
                       (longlong)(int)cVar5;
            lVar21 = local_98 * 2;
            local_1b0 = &DAT_1802288d0 + lVar21;
            if ((*(short *)(&DAT_1802288d4 + lVar21) != 0) && (-1 < (int)uVar31))
            goto LAB_1801e2164;
            uVar19 = uVar19 & uVar9;
            uVar12 = (ulonglong)uVar19;
            if (uVar19 == 0) break;
            local_d0 = local_180;
            if (uVar23 != 0) {
              local_d0 = local_1d0;
            }
            if (local_c8 <= uVar23) {
              uVar19 = 0;
            }
            uVar12 = (ulonglong)uVar19;
            uVar17 = (ulonglong)((byte)(&DAT_1802288d1)[lVar21] + uVar23);
            local_190 = CONCAT44(local_190._4_4_,(byte)(&DAT_1802288d1)[lVar21] + uVar23);
            if ((*local_1b0 >> 1 & 1) != 0) {
              *(int *)(param_3 + 0x1218) = *(int *)(param_3 + 0x1218) + 1;
            }
            if (*(ushort *)(&DAT_1802288d4 + lVar21) == 0) {
              uVar31 = 0;
              puVar25 = local_180 + 1;
            }
            else {
              uVar9 = (uVar31 & 0x1800 | uVar31 >> 0x14 & 0x7ff) >> 8;
              puVar25 = local_180 + 2;
              if (((uVar31 & 0x7ff) < (uint)(byte)(&DAT_180228b90)[uVar9]) &&
                 ((uVar31 & 0xf000000) == 0)) {
                uVar19 = (uVar31 & 0xf00000) < 0x700001 & uVar19;
                uVar12 = (ulonglong)uVar19;
                if (uVar19 != 0) {
                  if ((*(ushort *)(&DAT_1802288d4 + lVar21) &
                      *(ushort *)(&DAT_180228830 + (ulonglong)uVar9 * 2)) == 0) {
                    uVar19 = 0;
                  }
                  uVar12 = (ulonglong)uVar19;
                }
              }
              else {
                uVar12 = 0;
              }
              uVar31 = uVar31 & 0xf0000;
              if (uVar31 == 0) {
                uVar31 = 0xf0000;
              }
              if (uVar30 == 0x41) {
                uVar31 = 7;
              }
              else {
                uVar31 = uVar31 >> 0x10;
              }
            }
            if (uVar13 != 0) {
              uVar13 = *puVar25;
              uVar19 = uVar13 & 0xff0000;
              if (((-1 < (int)uVar13) || ((uVar13 & 0x1800 | uVar13 >> 0x14 & 0x7ff) >> 8 != 0x13))
                 || (uVar9 = 1, (uVar13 & 0x7ff) != 0)) {
                uVar9 = 0;
              }
              uVar23 = 0;
              if ((uVar13 & 0xf000000) == 0xd000000 || (uVar13 & 0xf000000) == 0) {
                uVar23 = uVar9 & (uint)uVar12;
              }
              uVar23 = uVar23 & ((((uVar19 == 0xe40000 || uVar19 == 0) || uVar19 == 0x550000) ||
                                 uVar19 == 0xaa0000) || uVar19 == 0xff0000);
              uVar12 = (ulonglong)uVar23;
              if (uVar23 != 0) {
                local_180 = local_180 + 1;
              }
            }
            puVar25 = local_180;
            local_1d0 = local_d0;
            uVar9 = FUN_1801e2230(uVar30);
            local_a8[0] = 0;
            local_a8[1] = 0;
            local_a8[2] = 0;
            local_a8[3] = 0;
            uStack_e8 = CONCAT44(uVar9,(undefined4)uStack_e8);
            uVar23 = 0;
            local_1a8 = 0;
            uStack_1a0 = 0;
            uVar19 = 0;
            local_50[1] = 0;
            uVar30 = 0;
            local_80[0] = 0;
            local_80[1] = 0;
            local_80[2] = 0;
            local_80[3] = 0;
            local_80[4] = 0;
            local_80[5] = 0;
            local_80[6] = 0;
            local_80[7] = 0;
            local_1b8[0] = 0;
            uVar13 = (uint)uVar14;
            puVar27 = extraout_x10;
            uVar26 = extraout_x11;
            if ((int)uVar12 != 0) {
              local_c4 = uVar10;
              local_c0 = uVar9;
              local_b0 = extraout_x10;
              local_1c0 = (uint)extraout_x11;
              local_1c4 = 0;
              local_b4 = (int)uVar17;
              local_bc = (int)uVar11;
              uStack_b8 = (int)uVar15;
              do {
                if (3 < uVar30) break;
                local_60 = &DAT_1802288d6 + local_98 * 2;
                uVar4 = *(ushort *)(local_60 + (ulonglong)uVar30 * 2);
                if (uVar4 == 0) break;
                uVar28 = extraout_x10[uVar30 + local_1c4];
                uVar29 = uVar28 & 0x1800 | uVar28 >> 0x14 & 0x700;
                uVar23 = uVar28 & 0xf000000;
                local_50[uVar30] = uVar23;
                local_80[uVar30] = uVar28 & 0xff0000;
                uVar6 = uVar29 >> 8;
                uVar24 = uVar28 & 0x7ff;
                bVar3 = (&DAT_180228b90)[uVar6];
                uVar16 = uVar28 >> 0x1f;
                *(uint *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4) = uVar24;
                if (bVar3 <= uVar24) {
                  uVar16 = 0;
                }
                if (uVar23 == 0) {
LAB_1801e1358:
                  uVar16 = uVar16 & (uint)uVar12;
                  uVar12 = (ulonglong)(byte)uVar16;
                  if (uVar16 != 0) {
                    if (uVar6 == 0x11) {
                      uVar29 = 0x1000;
                      if (uVar24 != 1) {
                        uVar29 = 0x800;
                      }
                    }
                    else {
                      uVar29 = (uint)*(ushort *)(&DAT_180228830 + (ulonglong)uVar6 * 2);
                    }
                    if ((uVar29 & uVar4) == 0) {
                      uVar16 = 0;
                    }
                    local_a8[uVar30] = uVar29;
                    uVar24 = 0;
                    if ((uVar4 & 0x8000) == 0 || uVar23 == 0) {
                      uVar24 = uVar16;
                    }
                    uVar23 = local_80[uVar30];
                    uVar24 = uVar24 & (uVar23 == 0xe40000 || (uVar4 & 0x4000) == 0);
                    if (uVar29 == 0x1000) {
                      local_80[uVar30] = 0;
                      if (uVar23 != 0xe40000) {
                        uVar24 = 0;
                      }
LAB_1801e13fc:
                      bVar8 = true;
                    }
                    else {
                      uVar23 = uVar23 & 0xff0000;
                      bVar8 = false;
                      if (((uVar23 == 0x550000 || uVar23 == 0) || uVar23 == 0xaa0000) ||
                          uVar23 == 0xff0000) goto LAB_1801e13fc;
                    }
                    local_1b8[uVar30] = bVar8;
                    uVar24 = ((uVar4 & 0x2000) == 0 || bVar8) & uVar24;
                    uVar12 = (ulonglong)uVar24;
                    if ((uVar28 >> 0xd & 1) != 0) {
                      uVar23 = extraout_x10[uVar30 + local_1c4 + 1];
                      uVar16 = (uVar23 & 0x1800 | uVar23 >> 0x14 & 0x7ff) >> 8;
                      if ((uVar16 != 0xf) || ((uVar23 & 0xff0000) != 0xe40000 || uVar6 != 1)) {
                        uVar24 = 0;
                      }
                      if (((uint)(byte)(&DAT_180228b90)[uVar16] <= (uVar23 & 0x7ff)) ||
                         (uVar16 = 1, (uVar23 & 0xf000000) != 0)) {
                        uVar16 = 0;
                      }
                      local_80[(ulonglong)uVar30 + 4] = uVar23;
                      local_1c4 = local_1c4 + 1;
                      if (uVar6 != 1) goto LAB_1801e11dc;
                      uVar12 = (ulonglong)(uVar24 & uVar16);
                      uVar26 = 0;
                      if (uVar30 != 0) {
                        do {
                          if ((uint)uVar12 == 0) break;
                          if (local_a8[uVar26] == 1) {
                            uVar12 = (ulonglong)
                                     ((uint)(*(int *)((longlong)&local_1a8 + uVar26 * 4) ==
                                            *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4))
                                     & (uint)uVar12);
                          }
                          uVar23 = (int)uVar26 + 1;
                          uVar26 = (ulonglong)uVar23;
                        } while (uVar23 < uVar30);
                      }
                      *(undefined1 *)(extraout_x1 + 0x147) = 1;
                      if (cVar22 != '\0') {
                        *(undefined1 *)(extraout_x1 + 0x148) = 1;
                      }
                    }
                  }
                }
                else {
                  if (uVar23 == 0x1000000) {
                    if ((uVar29 < 0x100) || (((uVar6 - 1 & 0xffffffee) == 0 && (uVar6 != 0x12))))
                    goto LAB_1801e1358;
                  }
                  else if ((((uVar23 + 0xf5000000 & 0xfeffffff) == 0) &&
                           (((uVar29 < 0x100 || (uVar6 - 1 < 2)) || (uVar6 == 0x11 && uVar24 == 0)))
                           ) || ((uVar23 == 0xd000000 && (uVar6 == 0x13 || uVar6 == 0xe))))
                  goto LAB_1801e1358;
LAB_1801e11dc:
                  uVar12 = 0;
                }
                uVar23 = (uint)local_1b0[3];
                if (uVar30 < 2) {
                  uVar23 = 3;
                }
                uVar24 = (uint)local_1b0[3];
                if (uVar13 == 0x5a) {
                  uVar24 = uVar23;
                }
                uVar23 = 0xf;
                if ((uVar13 == 0x42 && uVar30 == 0) || ((uVar13 == 0x5d && (uVar30 != 1)))) {
                  bVar3 = *(byte *)(((ulonglong)puVar25[3] & 0x7ff) + extraout_x1 + 0x14f);
                  uVar24 = 7;
                  if ((bVar3 & 0x1f) == 2) {
                    uVar24 = 3;
                  }
                  if ((uVar10 != 0) && (uVar24 = uVar23, (bVar3 & 0x1f) == 2)) {
                    uVar24 = 0xb;
                  }
                }
                if ((uVar13 == 0x5f && uVar30 == 0) &&
                   (uVar24 = 0xb,
                   (*(byte *)(((ulonglong)puVar25[3] & 0x7ff) + extraout_x1 + 0x14f) & 0x1f) != 2))
                {
                  uVar24 = uVar23;
                }
                uVar16 = local_80[uVar30];
                if (local_1b0[2] != 0) {
                  uVar24 = uVar31 & uVar24;
                }
                uVar29 = 1 << (ulonglong)(uVar16 >> 0x16 & 3);
                if ((uVar24 & 8) == 0) {
                  uVar29 = 0;
                }
                uVar28 = 1 << (ulonglong)(uVar16 >> 0x14 & 3);
                if ((uVar24 & 4) == 0) {
                  uVar28 = 0;
                }
                uVar6 = 1 << (ulonglong)(uVar16 >> 0x12 & 3);
                if ((uVar24 & 2) == 0) {
                  uVar6 = 0;
                }
                uVar16 = 1 << (ulonglong)(uVar16 >> 0x10 & 3);
                if ((uVar24 & 1) == 0) {
                  uVar16 = 0;
                }
                uVar16 = uVar29 | uVar28 | uVar6 | uVar16;
                uVar24 = uVar16 & 0xff;
                if (uVar13 != 0x1e) {
                  if ((uVar30 == 2) || (*(short *)(local_60 + (ulonglong)(uVar30 + 1) * 2) == 0)) {
                    uVar29 = local_c0;
                    if (uVar9 == 0) goto LAB_1801e16c8;
                  }
                  else {
                    uVar29 = 1;
                  }
                  uVar6 = local_a8[uVar30];
                  uVar28 = 0;
                  do {
                    bVar3 = (byte)uVar16;
                    if (uVar6 == 1) {
                      if (local_80[(ulonglong)uVar30 + 4] == 0) {
                        uVar19 = uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4);
                        bVar2 = *(byte *)((longlong)&local_190 + (ulonglong)uVar19 + 4);
                        *(byte *)(extraout_x1 + (ulonglong)uVar19) =
                             *(byte *)(extraout_x1 + (ulonglong)uVar19) | bVar3;
                        uVar19 = (uint)bVar2;
                      }
                      else {
                        lVar21 = 0;
                        do {
                          *(byte *)(lVar21 + extraout_x1) = *(byte *)(lVar21 + extraout_x1) | bVar3;
                          lVar21 = lVar21 + 1;
                          uVar19 = 0xf;
                        } while (lVar21 != 10);
                      }
                    }
                    else if (uVar6 == 2) {
                      lVar21 = extraout_x1 +
                               (ulonglong)
                               (uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4));
                      *(byte *)(lVar21 + 0x38) = *(byte *)(lVar21 + 0x38) | bVar3;
                      uVar19 = 0xf;
                    }
                    else if (uVar6 == 4) {
                      lVar21 = extraout_x1 +
                               (ulonglong)
                               (uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4));
                      bVar2 = *(byte *)(lVar21 + 10);
                      *(byte *)(lVar21 + 10) = bVar2 | bVar3;
                      uVar19 = (uint)bVar2;
                    }
                    else if (uVar6 == 8) {
                      lVar21 = extraout_x1 +
                               (ulonglong)
                               (uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4));
                      *(byte *)(lVar21 + 0x15f) = *(byte *)(lVar21 + 0x15f) | bVar3;
                      uVar19 = 0xf;
                    }
                    else if (uVar6 == 0x10) {
                      *(undefined1 *)
                       (extraout_x1 +
                        (ulonglong)(uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4))
                       + 0x16f) = 1;
                      uVar19 = 0xf;
                    }
                    else if (uVar6 == 0x20) {
                      lVar21 = extraout_x1 +
                               (ulonglong)
                               (uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4));
                      *(byte *)(lVar21 + 0x17f) = *(byte *)(lVar21 + 0x17f) | bVar3;
                      uVar19 = 0xf;
                    }
                    else if (uVar6 == 0x40) {
                      uVar19 = uVar23;
                      if (*(char *)(extraout_x1 +
                                    (ulonglong)
                                    (uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4)
                                    ) + 0x14f) == '\0') {
                        uVar19 = 0;
                      }
                    }
                    else if (uVar6 == 0x80) {
                      *(undefined1 *)
                       (extraout_x1 +
                        (ulonglong)(uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4))
                       + 0x146) = 1;
                      uVar19 = 0xf;
                    }
                    else if (uVar6 == 0x400) {
                      *(undefined1 *)
                       (extraout_x1 +
                        (ulonglong)(uVar28 + *(int *)((longlong)&local_1a8 + (ulonglong)uVar30 * 4))
                       + 0x180) = 1;
                      uVar19 = 0xf;
                    }
                    else if (uVar6 == 0x800) {
                      *(byte *)(extraout_x1 + 0x144) = *(byte *)(extraout_x1 + 0x144) | bVar3;
                      uVar19 = (uint)uVar18 & 0xff;
                    }
                    else if (uVar6 == 0x1000) {
                      *(byte *)(extraout_x1 + 0x145) = *(byte *)(extraout_x1 + 0x145) | bVar3;
                      uVar19 = extraout_w9 & 0xff;
                    }
                    uVar28 = uVar28 + 1;
                  } while (uVar28 < uVar29);
                }
LAB_1801e16c8:
                if ((uVar13 != 0x58 || uVar30 == 0) && (uVar13 != 1 || extraout_w12 != 4)) {
                  uVar12 = (ulonglong)((uint)(uVar24 == (uVar24 & uVar19)) & (uint)uVar12);
                }
                uVar30 = uVar30 + 1;
              } while ((int)uVar12 != 0);
              uVar11 = uVar11 & 0xffffffff;
              uVar15 = uVar15 & 0xffffffff;
              uVar17 = uVar17 & 0xffffffff;
              uVar26 = extraout_x11 & 0xffffffff;
              uVar23 = (uint)local_1b8[0];
              puVar27 = local_b0;
              local_1d4 = extraout_w15;
              local_1bc = uVar31;
            }
            uVar30 = (uint)uVar26;
            bVar3 = (byte)uVar31;
            if (extraout_w12 == 4) {
              if (uVar13 == 1) {
                lVar21 = extraout_x1 + (uVar26 & 0xffffffff);
                *(byte *)(lVar21 + 10) = *(byte *)(lVar21 + 10) & (bVar3 ^ 0xff);
                uVar10 = 0;
                do {
                  uVar9 = 1 << (ulonglong)(uVar10 & 0x1f);
                  if (((uVar9 & uVar31) != 0) &&
                     ((1 << (ulonglong)(local_80[0] >> (ulonglong)(uVar10 * 2 + 0x10 & 0x1f) & 3) &
                      uVar19) != 0)) {
                    *(byte *)(lVar21 + 10) = *(byte *)(lVar21 + 10) | (byte)uVar9;
                  }
                  uVar10 = uVar10 + 1;
                  local_1c0 = uVar30;
                } while (uVar10 < 4);
              }
              else {
                lVar21 = extraout_x1 + (uVar26 & 0xffffffff);
                *(byte *)(lVar21 + 10) = *(byte *)(lVar21 + 10) | bVar3;
              }
            }
            else if (extraout_w12 == 0x20) {
LAB_1801e1754:
              lVar21 = extraout_x1 + (uVar26 & 0xffffffff);
              *(byte *)(lVar21 + 0x17f) = *(byte *)(lVar21 + 0x17f) | bVar3;
            }
            else if (extraout_w12 == 0x100) {
              lVar21 = extraout_x1 + (uVar26 & 0xffffffff);
              *(byte *)(lVar21 + 0x14b) = *(byte *)(lVar21 + 0x14b) | bVar3;
            }
            else if (extraout_w12 == 0x200) {
              uVar12 = (ulonglong)((uint)(extraout_w15 == 0xf0000) & (uint)uVar12);
              *(undefined1 *)(extraout_x1 + 0x330) = 1;
              goto LAB_1801e1754;
            }
            if (((0x23 < uVar13) ||
                (param_3 = extraout_x1, (0x9000c0f3fU >> (uVar14 & 0x3f) & 1) == 0)) &&
               ((0x1d < uVar13 - 0x41 ||
                (param_3 = extraout_x1, (0x2e800001U >> (ulonglong)(uVar13 - 0x41 & 0x1f) & 1) == 0)
                ))) {
              uVar10 = (uint)uVar12;
              param_3 = extraout_x1;
              if ((((uVar13 == 6) || (uVar13 == 7)) || (uVar13 == 0xe)) || (uVar13 == 0xf)) {
                uVar12 = (ulonglong)(uVar23 & uVar10 & 0xff);
              }
              else {
                if (uVar13 == 0x14) {
LAB_1801e1bac:
                  bVar8 = extraout_w15 == 0xf0000;
LAB_1801e1bb8:
                  if ((bVar8) && (local_50[1] == 0)) {
LAB_1801e1bc0:
                    uVar19 = 1;
                  }
                  else {
                    uVar19 = 0;
                  }
                }
                else {
                  if (uVar13 == 0x15) {
LAB_1801e1bb4:
                    bVar8 = extraout_w15 == 0x70000;
                    goto LAB_1801e1bb8;
                  }
                  if (uVar13 == 0x16) goto LAB_1801e1bac;
                  if (uVar13 == 0x17) goto LAB_1801e1bb4;
                  if (uVar13 == 0x18) {
                    bVar8 = extraout_w15 == 0x30000;
                    goto LAB_1801e1bb8;
                  }
                  if ((uVar13 == 0x19) || (uVar13 == 0x1a)) {
                    *(undefined1 *)(extraout_x1 + 0x14a) = 0;
                    goto LAB_1801e1bdc;
                  }
                  uVar19 = (uint)uVar11;
                  if (uVar13 == 0x1b) {
                    uVar12 = (ulonglong)(uVar19 < 0x20 & uVar10);
                    iVar20 = 1;
                    goto LAB_1801e1b50;
                  }
                  if (uVar13 == 0x1c) {
                    bVar8 = local_170[uVar11 & 0xffffffff] == 0;
LAB_1801e1b34:
                    uVar12 = (ulonglong)(bVar8 & uVar10);
                    param_3 = extraout_x1;
                    goto LAB_1801e1bdc;
                  }
                  if (uVar13 == 0x1d) {
                    bVar8 = local_170[uVar11 & 0xffffffff] == 1;
                    goto LAB_1801e1b10;
                  }
                  if (uVar13 == 0x1e) {
                    uVar12 = (ulonglong)(local_1dc == 0x1c & uVar10);
                    *(int *)(extraout_x1 + (local_1a8 & 0xffffffff) * 4 + 0x2f0) =
                         (int)((longlong)puVar25 - (longlong)local_88 >> 2);
                    cVar22 = '\x01';
                    local_e0._0_5_ = CONCAT14(1,(undefined4)local_e0);
                    *(undefined1 *)(extraout_x1 + 0x14a) = 0;
                    goto LAB_1801e1bdc;
                  }
                  if (uVar13 == 0x21) {
                    if (((extraout_w12 == local_a8[0]) && (uVar30 == (uint)local_1a8)) ||
                       ((extraout_w12 == local_a8[1] && (uVar30 == local_1a8._4_4_)))) {
                      uVar30 = 0;
                    }
                    else {
                      uVar30 = 1;
                    }
                    uVar12 = (ulonglong)
                             (uVar10 & ((extraout_w15 - 0x10000 & 0xfff8ffff) == 0 &&
                                       extraout_w15 != 0x80000) & uVar30);
                    goto LAB_1801e1bdc;
                  }
                  if (uVar13 == 0x24) {
                    if ((extraout_w12 == local_a8[0]) && (uVar19 = 0, uVar30 == (uint)local_1a8))
                    goto LAB_1801e1bcc;
                    goto LAB_1801e1bc0;
                  }
                  if (uVar13 != 0x25) {
                    if (uVar13 == 0x26) {
                      uVar12 = (ulonglong)(uVar19 < 0x20 & uVar10);
                      iVar20 = 2;
                    }
                    else {
                      if (uVar13 == 0x27) {
                        bVar8 = local_170[uVar11 & 0xffffffff] == 2;
LAB_1801e1b10:
                        uVar11 = (ulonglong)(uVar19 - 1);
                        uVar30 = (int)uVar15 - 1;
                        uVar15 = (ulonglong)uVar30;
                        uVar12 = (ulonglong)(bVar8 & uVar10);
                        local_178 = CONCAT44(uVar19 - 1,uVar30);
                        param_3 = extraout_x1;
                        goto LAB_1801e1bdc;
                      }
                      if ((uVar13 != 0x28) && (uVar13 != 0x29)) {
                        if (uVar13 == 0x2a) {
                          bVar8 = local_170[uVar11 & 0xffffffff] == 3;
                          goto LAB_1801e1b34;
                        }
                        if (uVar13 == 0x2b) {
                          bVar8 = local_170[uVar11 & 0xffffffff] == 3;
                          goto LAB_1801e1b10;
                        }
                        if (uVar13 == 0x2c) {
                          uVar9 = 0;
                          uVar30 = 1;
                          do {
                            if (uVar19 < uVar30) break;
                            uVar12 = (ulonglong)uVar30;
                            uVar30 = uVar30 + 1;
                            bVar8 = local_170[uVar12] - 1U < 2;
                            uVar9 = (uint)bVar8;
                          } while (!bVar8);
                        }
                        else {
                          if (uVar13 != 0x2d) {
                            if (((uVar13 == 0x42) || (uVar13 == 0x5d)) || (uVar13 == 0x5f)) {
                              *(uint *)(extraout_x1 + 0x1214) =
                                   1 << (ulonglong)(local_1a8._4_4_ & 0x1f) |
                                   *(uint *)(extraout_x1 + 0x1214);
                              param_3 = extraout_x1;
                            }
                            else {
                              param_3 = extraout_x1;
                              if (uVar13 == 0x60) {
                                uVar9 = 0;
                                uVar30 = 1;
                                do {
                                  if (uVar19 < uVar30) break;
                                  uVar12 = (ulonglong)uVar30;
                                  uVar30 = uVar30 + 1;
                                  bVar8 = local_170[uVar12] - 1U < 2;
                                  uVar9 = (uint)bVar8;
                                } while (!bVar8);
                                goto LAB_1801e19cc;
                              }
                            }
                            goto LAB_1801e1bdc;
                          }
                          uVar9 = 0;
                          uVar30 = 1;
                          do {
                            if (uVar19 < uVar30) break;
                            uVar12 = (ulonglong)uVar30;
                            uVar30 = uVar30 + 1;
                            bVar8 = local_170[uVar12] - 1U < 2;
                            uVar9 = (uint)bVar8;
                          } while (!bVar8);
                        }
LAB_1801e19cc:
                        uVar12 = (ulonglong)(uVar10 & uVar9);
                        param_3 = extraout_x1;
                        goto LAB_1801e1bdc;
                      }
                      uVar12 = (ulonglong)(uVar19 < 0x20 & uVar10);
                      iVar20 = 3;
                    }
LAB_1801e1b50:
                    uVar19 = uVar19 + 1;
                    local_170[uVar19] = iVar20;
                    uVar11 = (ulonglong)uVar19;
                    uVar15 = (ulonglong)((int)local_178 + 1U);
                    local_178 = CONCAT44(uVar19,(int)local_178 + 1U);
                    uVar18 = local_188 >> 0x30 & 0xff;
                    *(undefined1 *)(local_198 + 0x14a) = 0;
                    uVar17 = local_190 & 0xffffffff;
                    local_1d0 = local_d0;
                    param_3 = local_198;
                    puVar25 = local_180;
                    uVar13 = local_f0._4_4_;
                    cVar22 = local_e0._4_1_;
                    goto LAB_1801e1bdc;
                  }
                  uVar19 = (uint)((extraout_w15 - 0x10000 & 0xfffcffff) == 0 &&
                                 extraout_w15 != 0x40000);
                }
LAB_1801e1bcc:
                uVar12 = (ulonglong)(uVar10 & uVar19);
              }
            }
LAB_1801e1bdc:
            if (*(short *)(local_1b0 + 4) != 0) {
              puVar25 = puVar25 + 1;
            }
            uVar14 = 0;
            if ((int)uVar12 != 0) {
              do {
                if (*(short *)(&DAT_1802288d6 + uVar14 * 2 + local_98 * 2) == 0) break;
                if (((*puVar27 & 0x1800 | *puVar27 >> 0x14 & 0x7ff) >> 8 != 0x11) &&
                   (local_80[uVar14 + 4] != 0)) {
                  puVar25 = puVar25 + 1;
                  puVar27 = puVar27 + 1;
                }
                uVar30 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar30;
                puVar27 = puVar27 + 1;
                puVar25 = puVar25 + 1;
              } while (uVar30 < 4);
            }
            local_180 = puVar25 + 1;
            local_d8 = CONCAT44(local_d8._4_4_,uVar13);
            local_1dc = uVar13;
          }
        }
      }
    } while ((int)uVar12 != 0);
  }
  piVar7 = local_88;
  lVar1 = local_90;
  puVar25 = local_180;
  lVar21 = 0;
  do {
    if ((*(int *)(local_90 + 0x2f0 + lVar21 * 4) == 0) ||
       (*(char *)(local_90 + 0x180 + lVar21) != '\0')) {
      uVar30 = 1;
    }
    else {
      uVar30 = 0;
    }
    lVar21 = lVar21 + 1;
    uVar30 = uVar30 & (uint)uVar12;
    uVar12 = (ulonglong)uVar30;
  } while (lVar21 != 0x10);
  *(undefined1 *)(local_90 + 0x126c) = 0xff;
  if (uVar30 != 0) {
    local_1d8 = 0;
    uVar12 = FUN_1801e22d0(local_88,local_1d0,local_90 + 0x2f0,&DAT_180228c08,&local_1d8);
    uVar12 = uVar12 & 0xffffffff;
    *(undefined1 *)(lVar1 + 0x149) = (undefined1)local_1d8;
    *local_58 = (int)((longlong)puVar25 - (longlong)piVar7 >> 2);
  }
  return uVar12;
}

