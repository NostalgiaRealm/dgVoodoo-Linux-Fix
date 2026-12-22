/*
 * FUN_1800c8748 at 1800c8748
 * undefined FUN_1800c8748(void)
 * Address ranges: 1800c8748-1800c9c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800c8748(int *param_1,uint param_2,longlong param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int *piVar10;
  bool bVar11;
  uint uVar12;
  uint *puVar13;
  uint *extraout_x1;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  longlong lVar28;
  uint extraout_w9;
  uint extraout_w10;
  uint extraout_w11;
  uint uVar29;
  int extraout_w12;
  int iVar30;
  uint extraout_w13;
  uint uVar31;
  ulonglong extraout_x14;
  uint *extraout_x15;
  uint *puVar32;
  int iVar33;
  longlong lVar34;
  uint *puVar35;
  uint uVar36;
  byte *pbVar37;
  uint uVar38;
  int local_1e0;
  uint local_1dc;
  uint uStack_1d8;
  uint local_1d4;
  byte local_1d0 [8];
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  longlong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  uint *local_1a0;
  undefined8 local_198;
  int local_190 [32];
  ulonglong local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  uint *local_f0;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  int local_dc;
  int local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  byte *local_c8;
  uint local_c0 [4];
  longlong local_b0;
  longlong local_a8;
  int *local_a0;
  uint local_98 [8];
  uint *local_78;
  undefined4 *local_70;
  uint local_68 [6];
  
  local_a8 = param_3;
  local_a0 = param_1;
  local_70 = param_4;
  func_0x00018021cd00(param_3,0,0x1270);
  local_1a0 = (uint *)(param_1 + 1);
  local_1a8 = 0;
  iVar33 = *param_1;
  local_1b8 = param_3;
  local_1b0 = 0;
  local_198 = 0;
  uVar19 = 1;
  local_190[3] = 0;
  local_190[4] = 0;
  local_190[1] = 0;
  local_190[2] = 0;
  local_190[7] = 0;
  local_190[8] = 0;
  local_190[5] = 0;
  local_190[6] = 0;
  local_190[0xb] = 0;
  local_190[0xc] = 0;
  local_190[9] = 0;
  local_190[10] = 0;
  local_190[0xf] = 0;
  local_190[0x10] = 0;
  local_190[0xd] = 0;
  local_190[0xe] = 0;
  uVar16 = (ulonglong)(iVar33 == -0xfd00);
  local_190[0x13] = 0;
  local_190[0x14] = 0;
  local_190[0x11] = 0;
  local_190[0x12] = 0;
  local_190[0x17] = 0;
  local_190[0x18] = 0;
  local_190[0x15] = 0;
  local_190[0x16] = 0;
  local_190[0x1b] = 0;
  local_190[0x1c] = 0;
  local_190[0x19] = 0;
  local_190[0x1a] = 0;
  local_190[0x1d] = 0;
  local_190[0x1e] = 0;
  local_190[0x1f] = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_f0 = (uint *)0x0;
  puVar13 = (uint *)0x0;
  local_190[0] = 0;
  *(char *)(param_3 + 0x126e) = (char)iVar33;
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
  if (iVar33 == -0xfd00) {
    local_f8._0_4_ = 0;
    local_1e0 = 0;
    local_e8 = param_2;
    uVar22 = 0;
    uVar17 = 0;
    uVar24 = 0;
    uVar29 = (uint)local_f8;
    do {
      uVar8 = local_100;
      lVar28 = param_3 + 0x414;
      lVar34 = param_3 + 0x1a0;
      if (local_1e0 != 0) break;
      uVar38 = *local_1a0;
      bVar2 = (byte)uVar19;
      uVar15 = uVar38 & 0xe0ff0000;
      uStack_108 = CONCAT44((int)uVar19,uVar38) & 0xffffffffe0ff0000;
      uVar12 = uVar38 & 0x10000000;
      local_100 = CONCAT62((uint6)bVar2,0xf0f);
      uVar9 = local_100;
      local_100._4_4_ = SUB84(uVar8,4);
      local_100._0_4_ = CONCAT13(uVar12 != 0,(int3)uVar9);
      uVar26 = uVar38 & 0xffff;
      uVar25 = (uint)((uVar38 & 0xc0000000) == 0) & (uint)uVar16;
      local_110 = CONCAT44(uVar38,uVar38) & 0xffffffffffff;
      uVar23 = (uint)uVar24;
      if (uVar26 == 0x1f) {
        uVar26 = local_1a0[2];
        uVar12 = (uVar26 & 0x1800 | uVar26 >> 0x14 & 0x7ff) >> 8;
        if (uVar15 != 0 || uVar23 != 0) {
          uVar25 = 0;
        }
        if ((uVar12 < 0x12) && ((0x20402U >> (ulonglong)uVar12 & 1) != 0)) {
          uVar38 = 1;
        }
        else {
          uVar38 = 0;
        }
        if (((uVar15 != 0) || (-1 < (int)uVar26)) || ((uVar26 & 0xf000000) != 0)) {
LAB_1800c9b78:
          uVar16 = 0;
          break;
        }
        uVar38 = uVar38 & uVar25;
        uVar16 = (ulonglong)uVar38;
        if (uVar38 == 0) break;
        uVar15 = uVar26 & 0x7ff;
        uVar25 = local_1a0[1];
        if ((byte)(&DAT_18022c130)[uVar12] <= uVar15) {
          uVar38 = 0;
        }
        uVar16 = (ulonglong)uVar38;
        uVar23 = uVar26 & 0xf0000;
        if (uVar23 == 0) {
          uVar23 = 0xf0000;
        }
        bVar2 = (byte)(uVar23 >> 0x10);
        if (uVar12 == 1) {
          uVar12 = uVar25 & 0xf;
          uVar38 = uVar25 >> 0x10 & 0xf;
          if (((9 < uVar15) || ((uVar25 & 0xfff0fff0) != 0x80000000)) ||
             ((uVar26 & 0x900000) != 0 || 0xd < uVar12)) {
            uVar16 = 0;
          }
          uVar25 = uVar12 << 4 | uVar38;
          uVar27 = 0;
          do {
            uVar36 = 0;
            if ((uint)uVar16 == 0) break;
            uVar20 = *(uint *)(param_3 + uVar27 * 4 + 0x118);
            if (((uVar20 >> 0x18 == uVar25) || ((uVar20 >> 0x10 & 0xff) == uVar25)) ||
               (((uVar20 >> 8 & 0xff) == uVar25 || (uVar36 = 1, (uVar20 & 0xff) == uVar25)))) {
              uVar36 = 0;
            }
            uVar20 = (int)uVar27 + 1;
            uVar27 = (ulonglong)uVar20;
            uVar36 = uVar36 & (uint)uVar16;
            uVar16 = (ulonglong)uVar36;
          } while (uVar20 < 0x10);
          if ((uVar12 == 0xd) || (uVar20 = 1, uVar12 == 9 && uVar38 == 0)) {
            uVar20 = 0;
          }
          uVar16 = (ulonglong)(uVar20 & uVar36);
          if ((uVar20 & uVar36) != 0) {
            *(byte *)((longlong)&local_1b0 + (ulonglong)uVar15 + 4) =
                 *(byte *)((longlong)&local_1b0 + (ulonglong)uVar15 + 4) | bVar2;
            lVar28 = local_1b8 + (ulonglong)uVar15 * 4;
            uVar22 = local_198 & 0xffffffff;
            uVar17 = local_198 >> 0x20;
            *(uint *)(lVar28 + 0x118) =
                 (uVar25 | (uVar25 | (uVar25 | uVar25 << 8) << 8) << 8) &
                 *(uint *)(&DAT_18022ace0 + (ulonglong)(uVar23 >> 0x10) * 4) |
                 *(uint *)(lVar28 + 0x118) &
                 (*(uint *)(&DAT_18022ace0 + (ulonglong)(uVar23 >> 0x10) * 4) ^ 0xffffffff);
            if ((uVar26 & 0x400000) != 0 || uVar12 == 10) {
              *(byte *)(local_1b8 + 0x140 + (longlong)((int)uVar15 >> 3)) =
                   *(byte *)(local_1b8 + 0x140 + (longlong)((int)uVar15 >> 3)) |
                   (byte)((int)uVar19 << (ulonglong)(uVar26 & 7));
            }
            uVar24 = local_1b0 & 0xffffffff;
            puVar13 = local_f0;
            param_3 = local_1b8;
            uVar29 = (uint)local_f8;
          }
        }
        else if (uVar12 == 10) {
          uVar12 = uVar25 & 0x78000000;
          if ((((uVar26 & 0x7f0) != 0) || ((uVar25 & 0x87ffffff) != 0x80000000)) ||
             (((uVar26 & 0xf00000) != 0 ||
              (uVar12 == 0x28000000 || (uVar12 + 0xf0000000 & 0xe7ffffff) != 0)))) {
            uVar16 = 0;
          }
          *(byte *)(param_3 + (ulonglong)uVar15 + 0x14f) = (byte)(uVar12 >> 0x1b);
        }
        else if (uVar12 == 0x11) {
          if ((((uVar26 & 0x7fe) != 0) || ((uVar25 & 0xfff0fff0) != 0x80000000)) ||
             (((uVar26 & 0xf00000) != 0 || (0xd < (uVar25 & 0xf))))) {
            uVar38 = 0;
          }
          if (uVar15 == 0) {
            uVar16 = (ulonglong)
                     (uVar38 & ((uVar23 - 0x10000 & 0xfffcffff) == 0 && uVar23 != 0x40000));
            local_1a8._0_7_ = CONCAT16(bVar2,(undefined6)local_1a8);
          }
          else {
            if (uVar15 != 1) goto LAB_1800c9984;
            local_1a8 = CONCAT17(1,(undefined7)local_1a8);
            if (uVar23 != 0xf0000) {
              uVar38 = 0;
            }
            uVar16 = (ulonglong)uVar38;
          }
        }
LAB_1800c9b68:
        local_1a0 = local_1a0 + 3;
      }
      else {
        if (uVar26 == 0x2f) {
          uVar26 = 0;
          if (uVar23 == 0 && uVar12 == 0) {
            uVar26 = uVar25;
          }
          uVar16 = (ulonglong)uVar26;
          if (((((uVar15 == 0) && (uVar15 = local_1a0[1], (int)uVar15 < 0)) &&
               ((uVar15 & 0x1800 | uVar15 >> 0x14 & 0x7ff) >> 8 == 0xe)) &&
              (((uVar15 & 0xf000000) == 0 && ((uVar15 & 0xf0000) == 0xf0000)))) &&
             ((uVar15 & 0xf007f0) == 0)) {
            if (uVar26 != 0) {
              *(byte *)(param_3 + (ulonglong)(uVar15 & 0x7ff) + 0x2a0) = bVar2;
              *(uint *)(param_3 + (ulonglong)(uVar15 & 0x7ff) * 4 + 0x2b0) = local_1a0[2];
            }
          }
          else {
LAB_1800c9984:
            uVar16 = 0;
          }
          goto LAB_1800c9b68;
        }
        if (uVar26 == 0x30) {
          uVar26 = 0;
          if (uVar23 == 0 && uVar12 == 0) {
            uVar26 = uVar25;
          }
          uVar16 = (ulonglong)uVar26;
          if (((uVar15 == 0) && (uVar15 = local_1a0[1], (int)uVar15 < 0)) &&
             (((uVar15 & 0x1800 | uVar15 >> 0x14 & 0x7ff) >> 8 == 7 &&
              ((((uVar15 & 0xf000000) == 0 && ((uVar15 & 0xf0000) == 0xf0000)) &&
               ((uVar15 & 0xf007f0) == 0)))))) {
            if (uVar26 != 0) {
              uVar26 = (uVar15 & 0x7ff) * 4;
              *(byte *)(param_3 + (ulonglong)(uVar15 & 0x7ff) + 400) = bVar2;
              *(uint *)(lVar34 + (ulonglong)uVar26 * 4) = local_1a0[2];
              *(uint *)(lVar34 + (ulonglong)(uVar26 + 1) * 4) = local_1a0[3];
              *(uint *)(lVar34 + (ulonglong)(uVar26 + 2) * 4) = local_1a0[4];
              *(uint *)(lVar34 + (ulonglong)(uVar26 + 3) * 4) = local_1a0[5];
            }
          }
          else {
LAB_1800c979c:
            uVar16 = 0;
          }
LAB_1800c97a0:
          local_1a0 = local_1a0 + 6;
        }
        else {
          if (uVar26 == 0x51) {
            uVar26 = 0;
            if (uVar23 == 0 && uVar12 == 0) {
              uVar26 = uVar25;
            }
            uVar16 = (ulonglong)uVar26;
            if (((uVar15 != 0) || (uVar15 = local_1a0[1], -1 < (int)uVar15)) ||
               (((((uVar15 & 0x1800 | uVar15 >> 0x14 & 0x7ff) >> 8 != 2 ||
                  (((uVar15 & 0xf000000) != 0 || ((uVar15 & 0xf0000) != 0xf0000)))) ||
                 ((uVar15 & 0xf00000) != 0)) || (uVar15 = uVar15 & 0x7ff, 0xdf < uVar15))))
            goto LAB_1800c979c;
            if (uVar26 != 0) {
              uVar26 = uVar15 * 4;
              *(byte *)(param_3 + (ulonglong)uVar15 + 0x331) = bVar2;
              *(uint *)(lVar28 + (ulonglong)uVar26 * 4) = local_1a0[2];
              *(uint *)(lVar28 + (ulonglong)(uVar26 + 1) * 4) = local_1a0[3];
              *(uint *)(lVar28 + (ulonglong)(uVar26 + 2) * 4) = local_1a0[4];
              *(uint *)(lVar28 + (ulonglong)(uVar26 + 3) * 4) = local_1a0[5];
            }
            goto LAB_1800c97a0;
          }
          if (uVar26 == 0xfffe) {
            if (uVar12 != 0) {
              uVar25 = 0;
            }
            uVar16 = (ulonglong)uVar25;
            local_1a0 = local_1a0 + ((uVar38 >> 0x10) + 1);
          }
          else if (uVar26 == 0xffff) {
            uVar26 = (uint)(uVar15 == 0 && (int)uVar17 == 0);
            if (uVar12 != 0) {
              uVar26 = 0;
            }
            uVar16 = 0;
            do {
              if (*(int *)(param_3 + uVar16 * 4 + 0x2f0) != 0) {
                uVar16 = (ulonglong)(uVar29 == 0x1c);
                goto LAB_1800c96dc;
              }
              uVar15 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar15;
            } while (uVar15 < 0x10);
            uVar16 = (ulonglong)(uVar26 & uVar25);
LAB_1800c96dc:
            local_1e0 = 1;
            local_1a0 = local_1a0 + 1;
            local_1dc = uVar25;
          }
          else {
            if (0x60 < uVar26) {
              uVar25 = 0;
            }
            uVar29 = uVar38 & 0xff0000;
            if (((uVar29 == 0) ||
                ((uVar26 - 0x29 < 0x36 &&
                 ((0x20000000000011U >> ((ulonglong)(uVar26 - 0x29) & 0x3f) & 1) != 0 &&
                  uVar29 < 0x60001)))) ||
               ((uVar26 == 0x42 && ((uVar29 - 0x10000 & 0xfffeffff) == 0)))) {
              uVar25 = (uVar38 & 0xe0000000) == 0 & uVar25;
            }
            else {
              uVar25 = 0;
            }
            cVar4 = (&DAT_18022c410)[uVar26];
            uVar16 = (ulonglong)cVar4;
            if ((cVar4 == -1) ||
               ((uVar12 != 0 &&
                ((lVar28 = ((-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 | (uVar16 & 0xffffffff) << 3
                            ) - (longlong)(int)cVar4) * 2,
                 ((byte)(&DAT_18022c150)[lVar28] >> 2 & 1) != 0 ||
                 ((*(short *)(&DAT_18022c156 + lVar28) == 0 &&
                  (*(short *)(&DAT_18022c154 + lVar28) == 0)))))))) {
              uVar29 = 0;
            }
            else {
              uVar29 = 1;
            }
            uVar38 = local_1a0[1];
            local_b0 = (-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 | (uVar16 & 0xffffffff) << 3) -
                       (longlong)(int)cVar4;
            lVar28 = local_b0 * 2;
            pbVar37 = &DAT_18022c150 + lVar28;
            if ((*(short *)(&DAT_18022c154 + lVar28) != 0) && (-1 < (int)uVar38))
            goto LAB_1800c9b78;
            uVar25 = uVar25 & uVar29;
            uVar16 = (ulonglong)uVar25;
            if (uVar25 == 0) break;
            local_f0 = local_1a0;
            if (uVar23 != 0) {
              local_f0 = puVar13;
            }
            if (local_e8 <= uVar23) {
              uVar25 = 0;
            }
            uVar16 = (ulonglong)uVar25;
            uVar24 = (ulonglong)((byte)(&DAT_18022c151)[lVar28] + uVar23);
            local_1b0 = CONCAT44(local_1b0._4_4_,(byte)(&DAT_18022c151)[lVar28] + uVar23);
            if ((*pbVar37 >> 1 & 1) != 0) {
              *(int *)(param_3 + 0x1218) = *(int *)(param_3 + 0x1218) + 1;
            }
            uVar23 = 0;
            if (*(ushort *)(&DAT_18022c154 + lVar28) == 0) {
              uVar38 = 0;
              puVar13 = local_1a0 + 1;
            }
            else {
              uVar29 = (uVar38 & 0x1800 | uVar38 >> 0x14 & 0x7ff) >> 8;
              puVar13 = local_1a0 + 2;
              uVar23 = 0;
              if (((uVar38 & 0x7ff) < (uint)(byte)(&DAT_18022c130)[uVar29]) &&
                 ((uVar38 & 0xf000000) == 0)) {
                uVar25 = (uVar38 & 0xf00000) < 0x700001 & uVar25;
                uVar16 = (ulonglong)uVar25;
                if (uVar25 != 0) {
                  if ((*(ushort *)(&DAT_18022c154 + lVar28) &
                      *(ushort *)(&DAT_18022c480 + (ulonglong)uVar29 * 2)) == 0) {
                    uVar25 = 0;
                  }
                  uVar16 = (ulonglong)uVar25;
                  uVar23 = (uint)*(ushort *)(&DAT_18022c480 + (ulonglong)uVar29 * 2);
                }
              }
              else {
                uVar16 = 0;
              }
              uVar38 = uVar38 & 0xf0000;
              if (uVar38 == 0) {
                uVar38 = 0xf0000;
              }
              if (uVar26 == 0x41) {
                uVar38 = 7;
              }
              else {
                uVar38 = uVar38 >> 0x10;
              }
            }
            if (uVar12 != 0) {
              uVar25 = *puVar13;
              uVar29 = uVar25 & 0xff0000;
              if (((-1 < (int)uVar25) || ((uVar25 & 0x1800 | uVar25 >> 0x14 & 0x7ff) >> 8 != 0x13))
                 || (uVar12 = 1, (uVar25 & 0x7ff) != 0)) {
                uVar12 = 0;
              }
              uVar36 = 0;
              if ((uVar25 & 0xf000000) == 0xd000000 || (uVar25 & 0xf000000) == 0) {
                uVar36 = uVar12 & (uint)uVar16;
              }
              uVar36 = uVar36 & ((((uVar29 == 0xe40000 || uVar29 == 0) || uVar29 == 0x550000) ||
                                 uVar29 == 0xaa0000) || uVar29 == 0xff0000);
              uVar16 = (ulonglong)uVar36;
              if (uVar36 != 0) {
                local_1a0 = local_1a0 + 1;
              }
            }
            puVar35 = local_1a0;
            uVar12 = func_0x0001801e2230(uVar26);
            local_c0[0] = 0;
            local_c0[1] = 0;
            local_c0[2] = 0;
            local_c0[3] = 0;
            uStack_108 = CONCAT44(uVar12,(undefined4)uStack_108);
            uVar36 = 0;
            local_1c8 = 0;
            uStack_1c0 = 0;
            uVar25 = 0;
            local_68[1] = 0;
            iVar33 = 0;
            local_98[0] = 0;
            local_98[1] = 0;
            local_98[2] = 0;
            local_98[3] = 0;
            uVar29 = 0;
            local_98[4] = 0;
            local_98[5] = 0;
            local_98[6] = 0;
            local_98[7] = 0;
            local_1d0[0] = 0;
            iVar18 = (int)uVar19;
            uVar7 = (undefined1)uVar19;
            puVar13 = extraout_x1;
            uVar27 = extraout_x14;
            iVar30 = extraout_w12;
            if ((int)uVar16 != 0) {
              uStack_1d8 = (uint)extraout_x14;
              local_c8 = pbVar37;
              local_e4 = uVar15;
              local_e0 = uVar12;
              local_d0 = (int)uVar22;
              uStack_cc = (int)uVar24;
              local_d8 = extraout_w12;
              uStack_d4 = (int)uVar17;
              local_78 = extraout_x1;
              do {
                if (3 < uVar29) break;
                uVar3 = *(ushort *)(&DAT_18022c156 + (ulonglong)uVar29 * 2 + local_b0 * 2);
                if (uVar3 == 0) break;
                uVar31 = extraout_x15[uVar29 + iVar33];
                uVar21 = uVar31 & 0x1800 | uVar31 >> 0x14 & 0x700;
                uVar36 = uVar31 & 0xf000000;
                local_68[uVar29] = uVar36;
                local_98[uVar29] = uVar31 & 0xff0000;
                uVar5 = uVar21 >> 8;
                uVar20 = uVar31 & 0x7ff;
                bVar2 = (&DAT_18022c130)[uVar5];
                uVar6 = uVar31 >> 0x1f;
                *(uint *)((longlong)&local_1c8 + (ulonglong)uVar29 * 4) = uVar20;
                if (bVar2 <= uVar20) {
                  uVar6 = 0;
                }
                if (uVar36 == 0) {
LAB_1800c8da8:
                  uVar6 = uVar6 & (uint)uVar16;
                  uVar16 = (ulonglong)(byte)uVar6;
                  if (uVar6 != 0) {
                    if (uVar5 == 0x11) {
                      uVar21 = 0x1000;
                      if (uVar20 != 1) {
                        uVar21 = 0x800;
                      }
                    }
                    else {
                      uVar21 = (uint)*(ushort *)(&DAT_18022c480 + (ulonglong)uVar5 * 2);
                    }
                    if ((uVar21 & uVar3) == 0) {
                      uVar6 = 0;
                    }
                    uVar20 = local_98[uVar29];
                    local_c0[uVar29] = uVar21;
                    uVar14 = 0;
                    if ((uVar3 & 0x8000) == 0 || uVar36 == 0) {
                      uVar14 = uVar6;
                    }
                    uVar14 = uVar14 & (uVar20 == 0xe40000 || (uVar3 & 0x4000) == 0);
                    if (uVar21 == 0x1000) {
                      local_98[uVar29] = 0;
                      if (uVar20 != 0xe40000) {
                        uVar14 = 0;
                      }
LAB_1800c8e4c:
                      bVar11 = true;
                    }
                    else {
                      uVar20 = uVar20 & 0xff0000;
                      bVar11 = false;
                      if (((uVar20 == 0x550000 || uVar20 == 0) || uVar20 == 0xaa0000) ||
                          uVar20 == 0xff0000) goto LAB_1800c8e4c;
                    }
                    uVar14 = ((uVar3 & 0x2000) == 0 || bVar11) & uVar14;
                    uVar16 = (ulonglong)uVar14;
                    local_1d0[uVar29] = bVar11;
                    if ((uVar31 >> 0xd & 1) != 0) {
                      uVar36 = extraout_x15[uVar29 + iVar33 + 1];
                      uVar20 = (uVar36 & 0x1800 | uVar36 >> 0x14 & 0x7ff) >> 8;
                      if ((uVar20 != 0xf) || ((uVar36 & 0xff0000) != 0xe40000 || uVar5 != 1)) {
                        uVar14 = 0;
                      }
                      if (((uint)(byte)(&DAT_18022c130)[uVar20] <= (uVar36 & 0x7ff)) ||
                         (uVar20 = 1, (uVar36 & 0xf000000) != 0)) {
                        uVar20 = 0;
                      }
                      local_98[(ulonglong)uVar29 + 4] = uVar36;
                      iVar33 = iVar33 + 1;
                      if (uVar5 != 1) goto LAB_1800c8c30;
                      uVar16 = (ulonglong)(uVar14 & uVar20);
                      uVar27 = 0;
                      if (uVar29 != 0) {
                        do {
                          if ((uint)uVar16 == 0) break;
                          if (local_c0[uVar27] == 1) {
                            uVar16 = (ulonglong)
                                     ((uint)(*(int *)((longlong)&local_1c8 + uVar27 * 4) ==
                                            *(int *)((longlong)&local_1c8 + (ulonglong)uVar29 * 4))
                                     & (uint)uVar16);
                          }
                          uVar36 = (int)uVar27 + 1;
                          uVar27 = (ulonglong)uVar36;
                        } while (uVar36 < uVar29);
                      }
                      *(undefined1 *)(param_3 + 0x147) = uVar7;
                      if ((extraout_w11 & 0xff) != 0) {
                        *(undefined1 *)(param_3 + 0x148) = uVar7;
                      }
                    }
                  }
                }
                else {
                  if (uVar36 == 0x1000000) {
                    if ((uVar21 < 0x100) || (((uVar5 - 1 & 0xffffffee) == 0 && (uVar5 != 0x12))))
                    goto LAB_1800c8da8;
                  }
                  else if ((((uVar36 + 0xf5000000 & 0xfeffffff) == 0) &&
                           (((uVar21 < 0x100 || (uVar5 - 1 < 2)) || (uVar5 == 0x11 && uVar20 == 0)))
                           ) || ((uVar36 == 0xd000000 && (uVar5 == 0x13 || uVar5 == 0xe))))
                  goto LAB_1800c8da8;
LAB_1800c8c30:
                  uVar16 = 0;
                }
                uVar36 = (uint)(byte)(&DAT_18022c153)[lVar28];
                if (uVar29 < 2) {
                  uVar36 = 3;
                }
                uVar20 = (uint)(byte)(&DAT_18022c153)[lVar28];
                if (uVar26 == 0x5a) {
                  uVar20 = uVar36;
                }
                uVar36 = 0xf;
                if ((uVar26 == 0x42 && uVar29 == 0) || ((uVar26 == 0x5d && (uVar29 != 1)))) {
                  bVar2 = *(byte *)(((ulonglong)puVar35[3] & 0x7ff) + param_3 + 0x14f);
                  uVar20 = 7;
                  if ((bVar2 & 0x1f) == 2) {
                    uVar20 = 3;
                  }
                  if ((uVar15 != 0) && (uVar20 = uVar36, (bVar2 & 0x1f) == 2)) {
                    uVar20 = 0xb;
                  }
                }
                if ((uVar26 == 0x5f && uVar29 == 0) &&
                   (uVar20 = 0xb,
                   (*(byte *)(((ulonglong)puVar35[3] & 0x7ff) + param_3 + 0x14f) & 0x1f) != 2)) {
                  uVar20 = uVar36;
                }
                uVar6 = local_98[uVar29];
                if ((&DAT_18022c152)[lVar28] != '\0') {
                  uVar20 = uVar38 & uVar20;
                }
                uVar21 = iVar18 << (ulonglong)(uVar6 >> 0x16 & 3);
                if ((uVar20 & 8) == 0) {
                  uVar21 = 0;
                }
                uVar31 = iVar18 << (ulonglong)(uVar6 >> 0x14 & 3);
                if ((uVar20 & 4) == 0) {
                  uVar31 = 0;
                }
                uVar5 = iVar18 << (ulonglong)(uVar6 >> 0x12 & 3);
                if ((uVar20 & 2) == 0) {
                  uVar5 = 0;
                }
                uVar6 = iVar18 << (ulonglong)(uVar6 >> 0x10 & 3);
                if ((uVar20 & 1) == 0) {
                  uVar6 = 0;
                }
                uVar6 = uVar21 | uVar31 | uVar5 | uVar6;
                uVar20 = uVar6 & 0xff;
                if (uVar26 != 0x1e) {
                  if ((uVar29 == 2) ||
                     (*(short *)(&DAT_18022c156 + (ulonglong)(uVar29 + 1) * 2 + local_b0 * 2) == 0))
                  {
                    uVar21 = local_e0;
                    if (uVar12 == 0) goto LAB_1800c9110;
                  }
                  else {
                    uVar21 = 1;
                  }
                  local_dc = iVar33;
                  uVar5 = local_c0[uVar29];
                  uVar31 = 0;
                  do {
                    bVar2 = (byte)uVar6;
                    if (uVar5 == 1) {
                      if (local_98[(ulonglong)uVar29 + 4] == 0) {
                        uVar25 = uVar31 + *(int *)((longlong)&local_1c8 + (ulonglong)uVar29 * 4);
                        bVar1 = *(byte *)((longlong)&local_1b0 + (ulonglong)uVar25 + 4);
                        *(byte *)(param_3 + (ulonglong)uVar25) =
                             *(byte *)(param_3 + (ulonglong)uVar25) | bVar2;
                        uVar25 = (uint)bVar1;
                      }
                      else {
                        lVar34 = 0;
                        do {
                          *(byte *)(lVar34 + param_3) = *(byte *)(lVar34 + param_3) | bVar2;
                          lVar34 = lVar34 + 1;
                          uVar25 = 0xf;
                        } while (lVar34 != 10);
                      }
                    }
                    else if (uVar5 == 2) {
                      lVar34 = param_3 + (ulonglong)
                                         (uVar31 + *(int *)((longlong)&local_1c8 +
                                                           (ulonglong)uVar29 * 4));
                      *(byte *)(lVar34 + 0x38) = *(byte *)(lVar34 + 0x38) | bVar2;
                      uVar25 = 0xf;
                    }
                    else if (uVar5 == 4) {
                      lVar34 = param_3 + (ulonglong)
                                         (uVar31 + *(int *)((longlong)&local_1c8 +
                                                           (ulonglong)uVar29 * 4));
                      bVar1 = *(byte *)(lVar34 + 10);
                      *(byte *)(lVar34 + 10) = bVar1 | bVar2;
                      uVar25 = (uint)bVar1;
                    }
                    else if (uVar5 == 8) {
                      lVar34 = param_3 + (ulonglong)
                                         (uVar31 + *(int *)((longlong)&local_1c8 +
                                                           (ulonglong)uVar29 * 4));
                      *(byte *)(lVar34 + 0x15f) = *(byte *)(lVar34 + 0x15f) | bVar2;
                      uVar25 = 0xf;
                    }
                    else if (uVar5 == 0x10) {
                      *(undefined1 *)
                       (param_3 + (ulonglong)
                                  (uVar31 + *(int *)((longlong)&local_1c8 + (ulonglong)uVar29 * 4))
                       + 0x16f) = uVar7;
                      uVar25 = 0xf;
                    }
                    else if (uVar5 == 0x20) {
                      lVar34 = param_3 + (ulonglong)
                                         (uVar31 + *(int *)((longlong)&local_1c8 +
                                                           (ulonglong)uVar29 * 4));
                      *(byte *)(lVar34 + 0x17f) = *(byte *)(lVar34 + 0x17f) | bVar2;
                      uVar25 = 0xf;
                    }
                    else if (uVar5 == 0x40) {
                      uVar25 = uVar36;
                      if (*(char *)(param_3 + (ulonglong)
                                              (uVar31 + *(int *)((longlong)&local_1c8 +
                                                                (ulonglong)uVar29 * 4)) + 0x14f) ==
                          '\0') {
                        uVar25 = 0;
                      }
                    }
                    else if (uVar5 == 0x80) {
                      *(undefined1 *)
                       (param_3 + (ulonglong)
                                  (uVar31 + *(int *)((longlong)&local_1c8 + (ulonglong)uVar29 * 4))
                       + 0x146) = uVar7;
                      uVar25 = 0xf;
                    }
                    else if (uVar5 == 0x400) {
                      *(undefined1 *)
                       (param_3 + (ulonglong)
                                  (uVar31 + *(int *)((longlong)&local_1c8 + (ulonglong)uVar29 * 4))
                       + 0x180) = uVar7;
                      uVar25 = 0xf;
                    }
                    else if (uVar5 == 0x800) {
                      *(byte *)(param_3 + 0x144) = *(byte *)(param_3 + 0x144) | bVar2;
                      uVar25 = extraout_w9 & 0xff;
                    }
                    else if (uVar5 == 0x1000) {
                      *(byte *)(param_3 + 0x145) = *(byte *)(param_3 + 0x145) | bVar2;
                      uVar25 = extraout_w10 & 0xff;
                    }
                    uVar31 = uVar31 + 1;
                  } while (uVar31 < uVar21);
                }
LAB_1800c9110:
                if ((uVar26 != 0x58 || uVar29 == 0) && (uVar26 != 1 || uVar23 != 4)) {
                  uVar16 = (ulonglong)((uint)(uVar20 == (uVar20 & uVar25)) & (uint)uVar16);
                }
                uVar29 = uVar29 + 1;
              } while ((int)uVar16 != 0);
              uVar17 = uVar17 & 0xffffffff;
              uVar22 = uVar22 & 0xffffffff;
              uVar24 = uVar24 & 0xffffffff;
              uVar27 = extraout_x14 & 0xffffffff;
              uVar36 = (uint)local_1d0[0];
              puVar13 = local_78;
              pbVar37 = local_c8;
              iVar30 = local_d8;
              local_1dc = extraout_w13;
              local_1d4 = uVar38;
            }
            bVar2 = (byte)uVar38;
            if (uVar23 == 4) {
              if (uVar26 == 1) {
                lVar28 = param_3 + (uVar27 & 0xffffffff);
                *(byte *)(lVar28 + 10) = *(byte *)(lVar28 + 10) & (bVar2 ^ 0xff);
                uVar29 = 0;
                do {
                  uVar15 = iVar18 << (ulonglong)(uVar29 & 0x1f);
                  if (((uVar15 & uVar38) != 0) &&
                     ((iVar18 << (ulonglong)
                                 (local_98[0] >> (ulonglong)(uVar29 * 2 + 0x10 & 0x1f) & 3) & uVar25
                      ) != 0)) {
                    *(byte *)(lVar28 + 10) = *(byte *)(lVar28 + 10) | (byte)uVar15;
                  }
                  uVar29 = uVar29 + 1;
                  local_1dc = local_68[1];
                  uStack_1d8 = uVar36;
                } while (uVar29 < 4);
              }
              else {
                lVar28 = param_3 + (uVar27 & 0xffffffff);
                *(byte *)(lVar28 + 10) = *(byte *)(lVar28 + 10) | bVar2;
              }
            }
            else if (uVar23 == 0x20) {
LAB_1800c9198:
              lVar28 = param_3 + (uVar27 & 0xffffffff);
              *(byte *)(lVar28 + 0x17f) = *(byte *)(lVar28 + 0x17f) | bVar2;
            }
            else if (uVar23 == 0x100) {
              lVar28 = param_3 + (uVar27 & 0xffffffff);
              *(byte *)(lVar28 + 0x14b) = *(byte *)(lVar28 + 0x14b) | bVar2;
            }
            else if (uVar23 == 0x200) {
              *(undefined1 *)(param_3 + 0x330) = uVar7;
              uVar16 = (ulonglong)((uint)(extraout_w13 == 0xf0000) & (uint)uVar16);
              goto LAB_1800c9198;
            }
            uVar29 = uVar26;
            if (((0x23 < uVar26) || ((0x9000c0f3fU >> ((ulonglong)uVar26 & 0x3f) & 1) == 0)) &&
               ((0x1d < uVar26 - 0x41 ||
                ((0x2e800001U >> (ulonglong)(uVar26 - 0x41 & 0x1f) & 1) == 0)))) {
              uVar15 = (uint)uVar16;
              if ((((uVar26 == 6) || (uVar26 == 7)) || (uVar26 == 0xe)) || (uVar26 == 0xf)) {
                uVar16 = (ulonglong)(uVar36 & uVar15 & 0xff);
              }
              else {
                if (uVar26 == 0x14) {
LAB_1800c95dc:
                  bVar11 = extraout_w13 == 0xf0000;
LAB_1800c95e8:
                  if ((bVar11) && (local_68[1] == 0)) {
LAB_1800c95f0:
                    uVar26 = 1;
                  }
                  else {
                    uVar26 = 0;
                  }
                }
                else {
                  if (uVar26 == 0x15) {
LAB_1800c95e4:
                    bVar11 = extraout_w13 == 0x70000;
                    goto LAB_1800c95e8;
                  }
                  if (uVar26 == 0x16) goto LAB_1800c95dc;
                  if (uVar26 == 0x17) goto LAB_1800c95e4;
                  if (uVar26 == 0x18) {
                    bVar11 = extraout_w13 == 0x30000;
                    goto LAB_1800c95e8;
                  }
                  if ((uVar26 == 0x19) || (uVar26 == 0x1a)) {
                    *(undefined1 *)(param_3 + 0x14a) = 0;
                    goto LAB_1800c960c;
                  }
                  uVar25 = (uint)uVar17;
                  if (uVar26 == 0x1b) {
                    local_190[uVar25 + 1] = iVar18;
LAB_1800c9598:
                    local_198._4_4_ = uVar25 + 1;
                    uVar16 = (ulonglong)(uVar25 < 0x20 & uVar15);
                    uVar17 = (ulonglong)local_198._4_4_;
                    uVar22 = (ulonglong)((int)local_198 + 1U);
                    local_198 = CONCAT44(local_198._4_4_,(int)local_198 + 1U);
                    *(undefined1 *)(local_1b8 + 0x14a) = 0;
                    uVar24 = local_1b0 & 0xffffffff;
                    puVar13 = local_f0;
                    param_3 = local_1b8;
                    puVar35 = local_1a0;
                    uVar29 = (uint)(local_110 >> 0x20);
                    goto LAB_1800c960c;
                  }
                  if (uVar26 == 0x1c) {
                    bVar11 = local_190[uVar17 & 0xffffffff] == 0;
LAB_1800c9570:
                    uVar16 = (ulonglong)(bVar11 & uVar15);
                    goto LAB_1800c960c;
                  }
                  if (uVar26 == 0x1d) {
                    bVar11 = local_190[uVar17 & 0xffffffff] == 1;
                    goto LAB_1800c954c;
                  }
                  if (uVar26 == 0x1e) {
                    uVar16 = (ulonglong)(iVar30 == 0x1c & uVar15);
                    local_100._0_5_ = CONCAT14(1,(undefined4)local_100);
                    *(int *)(param_3 + (local_1c8 & 0xffffffff) * 4 + 0x2f0) =
                         (int)((longlong)puVar35 - (longlong)local_a0 >> 2);
                    *(undefined1 *)(param_3 + 0x14a) = 0;
                    goto LAB_1800c960c;
                  }
                  uVar12 = (uint)uVar27;
                  if (uVar26 == 0x21) {
                    if (((uVar23 == local_c0[0]) && (uVar12 == (uint)local_1c8)) ||
                       ((uVar23 == local_c0[1] && (uVar12 == local_1c8._4_4_)))) {
                      uVar26 = 0;
                    }
                    else {
                      uVar26 = 1;
                    }
                    uVar16 = (ulonglong)
                             (uVar15 & ((extraout_w13 - 0x10000 & 0xfff8ffff) == 0 &&
                                       extraout_w13 != 0x80000) & uVar26);
                    goto LAB_1800c960c;
                  }
                  if (uVar26 == 0x24) {
                    if ((uVar23 == local_c0[0]) && (uVar26 = 0, uVar12 == (uint)local_1c8))
                    goto LAB_1800c95fc;
                    goto LAB_1800c95f0;
                  }
                  if (uVar26 != 0x25) {
                    if (uVar26 == 0x26) {
                      iVar33 = 2;
                    }
                    else {
                      if (uVar26 == 0x27) {
                        bVar11 = local_190[uVar17 & 0xffffffff] == 2;
LAB_1800c954c:
                        uVar17 = (ulonglong)(uVar25 - 1);
                        uVar26 = (int)uVar22 - 1;
                        uVar22 = (ulonglong)uVar26;
                        uVar16 = (ulonglong)(bVar11 & uVar15);
                        local_198 = CONCAT44(uVar25 - 1,uVar26);
                        goto LAB_1800c960c;
                      }
                      if ((uVar26 != 0x28) && (uVar26 != 0x29)) {
                        if (uVar26 == 0x2a) {
                          bVar11 = local_190[uVar17 & 0xffffffff] == 3;
                          goto LAB_1800c9570;
                        }
                        if (uVar26 == 0x2b) {
                          bVar11 = local_190[uVar17 & 0xffffffff] == 3;
                          goto LAB_1800c954c;
                        }
                        if (uVar26 == 0x2c) {
                          uVar12 = 0;
                          uVar26 = 1;
                          do {
                            if (uVar25 < uVar26) break;
                            uVar16 = (ulonglong)uVar26;
                            uVar26 = uVar26 + 1;
                            bVar11 = local_190[uVar16] - 1U < 2;
                            uVar12 = (uint)bVar11;
                          } while (!bVar11);
                        }
                        else {
                          if (uVar26 != 0x2d) {
                            if (((uVar26 == 0x42) || (uVar26 == 0x5d)) || (uVar26 == 0x5f)) {
                              *(uint *)(param_3 + 0x1214) =
                                   iVar18 << (ulonglong)(local_1c8._4_4_ & 0x1f) |
                                   *(uint *)(param_3 + 0x1214);
                            }
                            else if (uVar26 == 0x60) {
                              uVar12 = 0;
                              uVar26 = 1;
                              do {
                                if (uVar25 < uVar26) break;
                                uVar16 = (ulonglong)uVar26;
                                uVar26 = uVar26 + 1;
                                bVar11 = local_190[uVar16] - 1U < 2;
                                uVar12 = (uint)bVar11;
                              } while (!bVar11);
                              goto LAB_1800c9400;
                            }
                            goto LAB_1800c960c;
                          }
                          uVar12 = 0;
                          uVar26 = 1;
                          do {
                            if (uVar25 < uVar26) break;
                            uVar16 = (ulonglong)uVar26;
                            uVar26 = uVar26 + 1;
                            bVar11 = local_190[uVar16] - 1U < 2;
                            uVar12 = (uint)bVar11;
                          } while (!bVar11);
                        }
LAB_1800c9400:
                        uVar16 = (ulonglong)(uVar15 & uVar12);
                        goto LAB_1800c960c;
                      }
                      iVar33 = 3;
                    }
                    local_190[uVar25 + 1] = iVar33;
                    goto LAB_1800c9598;
                  }
                  uVar26 = (uint)((extraout_w13 - 0x10000 & 0xfffcffff) == 0 &&
                                 extraout_w13 != 0x40000);
                }
LAB_1800c95fc:
                uVar16 = (ulonglong)(uVar15 & uVar26);
              }
            }
LAB_1800c960c:
            if (*(short *)(pbVar37 + 4) != 0) {
              puVar35 = puVar35 + 1;
            }
            uVar27 = 0;
            if ((int)uVar16 != 0) {
              puVar32 = extraout_x15;
              do {
                if (*(short *)(&DAT_18022c156 + uVar27 * 2 + local_b0 * 2) == 0) break;
                if (((*puVar32 & 0x1800 | *puVar32 >> 0x14 & 0x7ff) >> 8 != 0x11) &&
                   (local_98[uVar27 + 4] != 0)) {
                  puVar35 = puVar35 + 1;
                  puVar32 = puVar32 + 1;
                }
                uVar26 = (int)uVar27 + 1;
                uVar27 = (ulonglong)uVar26;
                puVar32 = puVar32 + 1;
                puVar35 = puVar35 + 1;
              } while (uVar26 < 4);
            }
            local_f8 = CONCAT44(local_f8._4_4_,uVar29);
            local_1a0 = puVar35 + 1;
          }
        }
      }
    } while ((int)uVar16 != 0);
  }
  piVar10 = local_a0;
  lVar34 = local_a8;
  puVar35 = local_1a0;
  lVar28 = 0;
  do {
    if ((*(int *)(local_a8 + 0x2f0 + lVar28 * 4) == 0) ||
       (*(char *)(local_a8 + 0x180 + lVar28) != '\0')) {
      uVar29 = 1;
    }
    else {
      uVar29 = 0;
    }
    lVar28 = lVar28 + 1;
    uVar29 = uVar29 & (uint)uVar16;
    uVar16 = (ulonglong)uVar29;
  } while (lVar28 != 0x10);
  *(undefined1 *)(local_a8 + 0x126c) = 0xff;
  if (uVar29 != 0) {
    local_1e0 = 0;
    uVar16 = FUN_1800c9c40(local_a0,puVar13,local_a8 + 0x2f0,&DAT_180230518,&local_1e0);
    uVar16 = uVar16 & 0xffffffff;
    *(undefined1 *)(lVar34 + 0x149) = (undefined1)local_1e0;
    *local_70 = (int)((longlong)puVar35 - (longlong)piVar10 >> 2);
  }
  return uVar16;
}

