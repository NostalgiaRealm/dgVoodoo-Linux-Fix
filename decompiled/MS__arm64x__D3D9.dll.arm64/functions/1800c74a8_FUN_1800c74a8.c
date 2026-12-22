/*
 * FUN_1800c74a8 at 1800c74a8
 * undefined FUN_1800c74a8(void)
 * Address ranges: 1800c74a8-1800c872b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800c74a8(uint *param_1,uint *param_2,longlong param_3,undefined4 *param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  undefined1 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  uint uVar14;
  uint *puVar15;
  uint *extraout_x1;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  longlong lVar26;
  uint uVar27;
  int extraout_w9;
  uint uVar28;
  int iVar29;
  ulonglong extraout_x10;
  ulonglong uVar30;
  uint uVar31;
  ulonglong uVar32;
  ulonglong extraout_x11;
  int extraout_w12;
  int iVar33;
  uint uVar34;
  uint extraout_w14;
  uint uVar35;
  ulonglong extraout_x15;
  uint uVar36;
  longlong lVar37;
  uint *puVar38;
  uint uVar39;
  uint uVar40;
  uint *puVar41;
  longlong lVar42;
  int local_1d0;
  uint local_1cc;
  byte local_1c8 [8];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  byte local_1b0;
  longlong local_1a8;
  uint local_1a0;
  uint local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  uint *local_188;
  undefined8 local_180;
  int local_178 [32];
  ulonglong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  uint *puStack_e0;
  uint local_d8 [5];
  uint local_c4;
  uint local_c0;
  int local_bc;
  undefined4 uStack_b8;
  int local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  uint uStack_a8;
  uint local_a4;
  undefined4 uStack_a0;
  uint local_98 [4];
  longlong local_88;
  uint *local_80;
  uint *local_78;
  longlong local_70;
  undefined4 *local_68;
  uint local_60 [4];
  
  local_70 = param_3 + 0x1000;
  local_80 = param_1;
  local_68 = param_4;
  func_0x00018021cd00(param_3,0,0x1270);
  uVar27 = *param_1;
  local_1a0 = 0;
  local_19c = 0;
  local_198 = 0;
  uStack_190 = 0;
  uVar19 = 1;
  iVar29 = 1;
  bVar10 = uVar27 + 0xfe00 < 2;
  uVar17 = (ulonglong)bVar10;
  local_1b0 = 0xffff0200 < uVar27;
  local_188 = param_1 + 1;
  local_180 = 0;
  local_178[3] = 0;
  local_178[4] = 0;
  local_178[1] = 0;
  local_178[2] = 0;
  local_178[7] = 0;
  local_178[8] = 0;
  local_178[5] = 0;
  local_178[6] = 0;
  local_178[0xb] = 0;
  local_178[0xc] = 0;
  local_178[9] = 0;
  local_178[10] = 0;
  local_178[0xf] = 0;
  local_178[0x10] = 0;
  local_178[0xd] = 0;
  local_178[0xe] = 0;
  local_178[0x13] = 0;
  local_178[0x14] = 0;
  local_178[0x11] = 0;
  local_178[0x12] = 0;
  local_178[0x17] = 0;
  local_178[0x18] = 0;
  local_178[0x15] = 0;
  local_178[0x16] = 0;
  local_178[0x1b] = 0;
  local_178[0x1c] = 0;
  local_178[0x19] = 0;
  local_178[0x1a] = 0;
  local_178[0x1d] = 0;
  local_178[0x1e] = 0;
  local_178[0x1f] = 0;
  local_178[0] = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  puStack_e0 = (uint *)0x0;
  local_e8._0_4_ = 0;
  local_e8._4_4_ = 0;
  uVar24 = local_e8._4_4_;
  *(char *)(param_3 + 0x126e) = (char)uVar27;
  *(undefined1 *)(param_3 + 0x126d) = 2;
  *(undefined1 *)(param_3 + 0x14a) = 1;
  *(undefined8 *)(param_3 + 0x1224) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x121c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1234) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x122c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1244) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x123c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1254) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x124c) = 0xffffffffffffffff;
  if (param_2 == (uint *)0x0) {
    uVar27 = 0x200;
    uVar31 = 0x200;
    uVar23 = 0x200;
  }
  else {
    uVar27 = param_2[4];
    uVar31 = uVar27;
    uVar23 = uVar27;
    if ((*param_2 >> 4 & 1) == 0) {
      uVar31 = 0x200;
      uVar23 = 0x20;
    }
  }
  puVar15 = (uint *)0x0;
  uVar21 = (ulonglong)local_1b0;
  bVar11 = *(char *)(param_3 + 0x126e) == '\0';
  uVar14 = 0x200;
  uVar34 = 0x200;
  if (bVar11) {
    uVar14 = uVar23;
    uVar34 = uVar31;
  }
  uVar31 = 0x200;
  if (bVar11) {
    uVar31 = uVar27;
  }
  lVar37 = param_3;
  local_1a8 = param_3;
  if (bVar10) {
    local_e8._4_4_ = 0;
    local_1d0 = 0;
    uVar20 = 0;
    uVar32 = 0;
    uVar27 = 0;
    uVar30 = 0;
    uVar23 = local_e8._4_4_;
    local_d8[4] = uVar34;
    local_c4 = uVar14;
    local_c0 = uVar31;
    local_88 = param_3;
    local_e8._4_4_ = uVar24;
    do {
      iVar29 = (int)uVar19;
      lVar26 = param_3 + 0x414;
      lVar42 = param_3 + 0x1a0;
      lVar37 = local_88;
      if (local_1d0 != 0) break;
      uVar36 = *local_188;
      bVar4 = (byte)uVar19;
      uVar31 = uVar36 & 0xe0ff0000;
      uStack_f0 = CONCAT44(iVar29,uVar36) & 0xffffffffe0ff0000;
      uVar34 = uVar36 & 0x10000000;
      local_e8 = CONCAT62((uint6)bVar4,0xf0f);
      local_e8._0_4_ = CONCAT13(uVar34 != 0,(undefined3)local_e8);
      uVar24 = uVar36 & 0xffff;
      uVar14 = (uint)((uVar36 & 0xc0000000) == 0) & (uint)uVar17;
      local_f8 = CONCAT44(uVar36,uVar36) & 0xffffffffffff;
      if (uVar24 == 0x1f) {
        uVar24 = local_188[1];
        uVar36 = local_188[2];
        uVar34 = uVar36 >> 0x1f;
        if ((uVar24 & 0x87ffffff) != 0x80000000) {
          uVar34 = 0;
        }
        uVar39 = (uVar36 & 0x1800 | uVar36 >> 0x14 & 0x7ff) >> 8;
        if (uVar27 == 0 && uVar31 == 0) {
          uVar34 = uVar34 & uVar14;
        }
        else {
          uVar34 = 0;
        }
        if ((uVar39 < 0xb) && ((0x40aU >> (ulonglong)uVar39 & 1) != 0)) {
          uVar31 = 1;
        }
        else {
          uVar31 = 0;
        }
        uVar34 = uVar34 & uVar31;
        uVar17 = (ulonglong)uVar34;
        if (uVar34 == 0) break;
        uVar31 = uVar36 & 0x7ff;
        if ((byte)(&DAT_18022bdc0)[(uint)((uVar21 & 0xff) != 0) | uVar39 << 1] <= uVar31) {
          uVar34 = 0;
        }
        uVar17 = (ulonglong)uVar34;
        uVar8 = (undefined1)((uVar36 & 0xf0000) >> 0x10);
        if ((uVar36 & 0xf0000) == 0) {
          uVar8 = 0xf;
        }
        if (uVar39 == 1) {
          *(undefined1 *)((longlong)&local_198 + (ulonglong)uVar31 + 4) = uVar8;
          uVar20 = local_180 >> 0x20;
          uVar17 = (ulonglong)(((uVar36 & 0xf00000) == 0 && (uVar24 & 0x78000000) == 0) & uVar34);
        }
        else {
          if (uVar39 != 3) {
            if (uVar39 == 10) {
              uVar24 = uVar24 & 0x78000000;
              *(byte *)(param_3 + (ulonglong)uVar31 + 0x14f) = (byte)(uVar24 >> 0x1b);
              uVar17 = (ulonglong)
                       (((uVar36 & 0xf00000) == 0 &&
                        ((uVar24 + 0xf0000000 & 0xe7ffffff) == 0 && uVar24 != 0x28000000)) &
                       (byte)uVar34);
            }
            goto LAB_1800c864c;
          }
          *(undefined1 *)((longlong)&local_198 + (ulonglong)uVar31 + 6) = uVar8;
          if ((uVar36 & 0x900000) == 0) {
            uVar17 = (ulonglong)((uVar24 & 0x78000000) == 0 & uVar34);
          }
          else {
            uVar17 = 0;
          }
          uVar20 = local_180 >> 0x20;
          if ((uVar36 >> 0x16 & 1) != 0) {
            *(byte *)(local_1a8 + 0x140 + (longlong)((int)uVar31 >> 3)) =
                 *(byte *)(local_1a8 + 0x140 + (longlong)((int)uVar31 >> 3)) |
                 (byte)(iVar29 << (ulonglong)(uVar36 & 7));
          }
        }
        uVar32 = local_198 & 0xffffffff;
        uVar30 = (ulonglong)local_19c;
        uVar21 = (ulonglong)local_1b0;
        puVar15 = puStack_e0;
        param_3 = local_1a8;
        uVar23 = local_e8._4_4_;
        uVar27 = local_1a0;
LAB_1800c864c:
        local_188 = local_188 + 3;
      }
      else {
        if (uVar24 == 0x2f) {
          uVar24 = 0;
          if (uVar27 == 0 && uVar34 == 0) {
            uVar24 = uVar14;
          }
          uVar17 = (ulonglong)uVar24;
          if (((((uVar31 == 0) && (uVar31 = local_188[1], (int)uVar31 < 0)) &&
               ((uVar31 & 0x1800 | uVar31 >> 0x14 & 0x7ff) >> 8 == 0xe)) &&
              (((uVar31 & 0xf000000) == 0 && ((uVar31 & 0xf0000) == 0xf0000)))) &&
             ((uVar31 & 0xf007f0) == 0)) {
            if (uVar24 != 0) {
              *(byte *)(param_3 + (ulonglong)(uVar31 & 0x7ff) + 0x2a0) = bVar4;
              *(uint *)(param_3 + (ulonglong)(uVar31 & 0x7ff) * 4 + 0x2b0) = local_188[2];
            }
          }
          else {
            uVar17 = 0;
          }
          goto LAB_1800c864c;
        }
        if (uVar24 == 0x30) {
          uVar24 = 0;
          if (uVar27 == 0 && uVar34 == 0) {
            uVar24 = uVar14;
          }
          uVar17 = (ulonglong)uVar24;
          if (((((uVar31 != 0) || (uVar31 = local_188[1], -1 < (int)uVar31)) ||
               (((uVar31 & 0x1800 | uVar31 >> 0x14 & 0x7ff) >> 8 != 7 ||
                ((((uVar31 & 0xf000000) != 0 || ((uVar31 & 0xf0000) != 0xf0000)) ||
                 ((uVar31 & 0xf00000) != 0)))))) || ((local_188[3] != 0 || (local_188[4] != 0)))) ||
             (local_188[5] != 0 || (uVar31 & 0x7f0) != 0)) goto LAB_1800c8384;
          if (uVar24 != 0) {
            uVar24 = (uVar31 & 0x7ff) * 4;
            *(byte *)(param_3 + (ulonglong)(uVar31 & 0x7ff) + 400) = bVar4;
            *(uint *)(lVar42 + (ulonglong)uVar24 * 4) = local_188[2];
            *(uint *)(lVar42 + (ulonglong)(uVar24 + 1) * 4) = local_188[3];
            *(uint *)(lVar42 + (ulonglong)(uVar24 + 2) * 4) = local_188[4];
            *(uint *)(lVar42 + (ulonglong)(uVar24 + 3) * 4) = local_188[5];
          }
LAB_1800c8388:
          local_188 = local_188 + 6;
        }
        else {
          if (uVar24 == 0x51) {
            uVar24 = 0;
            if (uVar27 == 0 && uVar34 == 0) {
              uVar24 = uVar14;
            }
            uVar17 = (ulonglong)uVar24;
            if (((uVar31 == 0) && (uVar31 = local_188[1], (int)uVar31 < 0)) &&
               (((uVar31 & 0x1800 | uVar31 >> 0x14 & 0x7ff) >> 8 == 2 &&
                ((((uVar31 & 0xf000000) == 0 && ((uVar31 & 0xf0000) == 0xf0000)) &&
                 ((uVar31 & 0xf00000) == 0)))))) {
              uVar14 = 0xe0;
              if ((uVar21 & 0xff) == 0) {
                uVar14 = 0x20;
              }
              uVar31 = uVar31 & 0x7ff;
              if (uVar31 < uVar14) {
                if (uVar24 != 0) {
                  uVar24 = uVar31 * 4;
                  *(byte *)(param_3 + (ulonglong)uVar31 + 0x331) = bVar4;
                  *(uint *)(lVar26 + (ulonglong)uVar24 * 4) = local_188[2];
                  *(uint *)(lVar26 + (ulonglong)(uVar24 + 1) * 4) = local_188[3];
                  *(uint *)(lVar26 + (ulonglong)(uVar24 + 2) * 4) = local_188[4];
                  *(uint *)(lVar26 + (ulonglong)(uVar24 + 3) * 4) = local_188[5];
                }
                goto LAB_1800c8388;
              }
            }
LAB_1800c8384:
            uVar17 = 0;
            goto LAB_1800c8388;
          }
          if (uVar24 == 0xfffe) {
            if (uVar34 != 0) {
              uVar14 = 0;
            }
            uVar17 = (ulonglong)uVar14;
            local_188 = local_188 + ((uVar36 >> 0x10) + 1);
          }
          else if (uVar24 == 0xffff) {
            uVar24 = (uint)(uVar34 == 0 && uVar31 == 0);
            if ((int)uVar20 != 0) {
              uVar24 = 0;
            }
            uVar17 = 0;
            do {
              if (*(int *)(param_3 + uVar17 * 4 + 0x2f0) != 0) {
                uVar17 = (ulonglong)(uVar23 == 0x1c);
                goto LAB_1800c82b4;
              }
              uVar31 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar31;
            } while (uVar31 < 0x10);
            uVar17 = (ulonglong)(uVar24 & uVar14);
LAB_1800c82b4:
            local_1d0 = 1;
            local_188 = local_188 + 1;
            local_1cc = uVar14;
          }
          else {
            if (0x60 < uVar24) {
              uVar14 = 0;
            }
            uVar23 = uVar36 & 0xff0000;
            if (((uVar23 == 0) ||
                ((uVar24 - 0x29 < 0x36 &&
                 ((0x20000000000011U >> ((ulonglong)(uVar24 - 0x29) & 0x3f) & 1) != 0 &&
                  uVar23 < 0x60001)))) ||
               ((uVar24 == 0x42 && ((uVar23 - 0x10000 & 0xfffeffff) == 0)))) {
              uVar14 = (uVar36 & 0xe0000000) == 0 & uVar14;
            }
            else {
              uVar14 = 0;
            }
            cVar7 = (&DAT_18022c090)[uVar24];
            uVar17 = (ulonglong)cVar7;
            if (cVar7 == -1) {
LAB_1800c773c:
              uVar23 = 0;
            }
            else {
              lVar26 = ((-(uVar17 >> 0x1f & 1) & 0xfffffff800000000 | (uVar17 & 0xffffffff) << 3) -
                       (longlong)(int)cVar7) * 2;
              if (((((byte)(&DAT_18022bdf0)[lVar26] >> 3 & 1) != 0) && ((uVar21 & 0xff) == 0)) ||
                 ((uVar34 != 0 &&
                  ((((byte)(&DAT_18022bdf0)[lVar26] >> 2 & 1) != 0 ||
                   ((*(short *)(&DAT_18022bdf6 + lVar26) == 0 &&
                    (*(short *)(&DAT_18022bdf4 + lVar26) == 0)))))))) goto LAB_1800c773c;
              uVar23 = 1;
            }
            uVar36 = local_188[1];
            lVar42 = (-(uVar17 >> 0x1f & 1) & 0xfffffff800000000 | (uVar17 & 0xffffffff) << 3) -
                     (longlong)(int)cVar7;
            lVar26 = lVar42 * 2;
            if ((*(short *)(&DAT_18022bdf4 + lVar26) == 0) || ((int)uVar36 < 0)) {
              uVar14 = uVar14 & uVar23;
            }
            else {
              uVar14 = 0;
            }
            if ((uVar34 == 0) || (uVar23 = (uint)(byte)uVar21, (uVar21 & 0xff) != 0)) {
              uVar23 = 1;
            }
            uVar14 = uVar14 & uVar23;
            uVar17 = (ulonglong)uVar14;
            if (uVar14 == 0) break;
            puStack_e0 = local_188;
            if (uVar27 != 0) {
              puStack_e0 = puVar15;
            }
            bVar4 = (&DAT_18022bdf0)[lVar26];
            uVar23 = (uint)bVar4;
            if ((bVar4 & 1) == 0) {
              if ((bVar4 >> 1 & 1) != 0) {
                *(int *)(param_3 + 0x1218) = *(int *)(param_3 + 0x1218) + 1;
                bVar10 = local_c4 <= (uint)uVar32;
                uVar23 = (uint)(byte)(&DAT_18022bdf0)[lVar26];
                goto LAB_1800c77c8;
              }
            }
            else {
              bVar10 = local_d8[4] <= (uint)uVar30;
LAB_1800c77c8:
              if (bVar10) {
                uVar14 = 0;
              }
            }
            if (local_c0 <= uVar27) {
              uVar14 = 0;
            }
            uVar17 = (ulonglong)uVar14;
            if ((uVar23 & 1) == 0) {
              if ((uVar23 >> 1 & 1) != 0) {
                local_198 = CONCAT44(local_198._4_4_,
                                     (uint)(byte)(&DAT_18022bdf1)[lVar26] + (uint)uVar32);
              }
            }
            else {
              local_19c = (uint)(byte)(&DAT_18022bdf1)[lVar26] + (uint)uVar30;
            }
            uVar39 = 0;
            local_1a0 = (byte)(&DAT_18022bdf1)[lVar26] + uVar27;
            if (*(ushort *)(&DAT_18022bdf4 + lVar26) == 0) {
              uVar36 = 0;
              puVar41 = local_188 + 1;
            }
            else {
              uVar27 = (uVar36 & 0x1800 | uVar36 >> 0x14 & 0x7ff) >> 8;
              puVar41 = local_188 + 2;
              if (((uVar36 & 0x7ff) <
                   (uint)(byte)(&DAT_18022bdc0)[(uint)((uVar21 & 0xff) != 0) | uVar27 << 1]) &&
                 ((uVar36 & 0xf000000) == 0)) {
                uVar14 = (uVar36 & 0xf00000) < 0x700001 & uVar14;
                uVar17 = (ulonglong)uVar14;
                if (uVar14 != 0) {
                  uVar39 = (uint)*(ushort *)(&DAT_18022c100 + (ulonglong)uVar27 * 2);
                  if ((*(ushort *)(&DAT_18022bdf4 + lVar26) &
                      *(ushort *)(&DAT_18022c100 + (ulonglong)uVar27 * 2)) == 0) {
                    uVar14 = 0;
                  }
                  uVar17 = (ulonglong)uVar14;
                }
              }
              else {
                uVar17 = 0;
              }
              uVar36 = uVar36 & 0xf0000;
              if (uVar36 == 0) {
                uVar36 = 0xf0000;
              }
            }
            if (uVar34 != 0) {
              uVar23 = *puVar41;
              uVar27 = uVar23 & 0xff0000;
              if (((-1 < (int)uVar23) || ((uVar23 & 0x1800 | uVar23 >> 0x14 & 0x7ff) >> 8 != 0x13))
                 || (uVar14 = 1, (uVar23 & 0x7ff) != 0)) {
                uVar14 = 0;
              }
              uVar34 = 0;
              if ((uVar23 & 0xf000000) == 0xd000000 || (uVar23 & 0xf000000) == 0) {
                uVar34 = uVar14 & (uint)uVar17;
              }
              uVar34 = uVar34 & ((((uVar27 == 0xe40000 || uVar27 == 0) || uVar27 == 0x550000) ||
                                 uVar27 == 0xaa0000) || uVar27 == 0xff0000);
              uVar17 = (ulonglong)uVar34;
              if (uVar34 != 0) {
                local_188 = local_188 + 1;
                puVar41 = puVar41 + 1;
              }
            }
            puVar38 = local_188;
            uVar27 = local_1a0;
            uVar14 = func_0x0001801e2230(uVar24);
            local_d8[0] = 0;
            local_d8[1] = 0;
            local_d8[2] = 0;
            local_d8[3] = 0;
            uVar34 = 0;
            uStack_f0 = CONCAT44(uVar14,(undefined4)uStack_f0);
            uVar23 = 0;
            local_1c0 = 0;
            uStack_1b8 = 0;
            local_98[0] = 0;
            local_98[1] = 0;
            local_60[0] = 0;
            local_60[1] = 0;
            local_60[2] = 0;
            local_60[3] = 0;
            local_1c8[0] = 0;
            iVar18 = (int)uVar19;
            uVar8 = (undefined1)uVar19;
            puVar15 = extraout_x1;
            uVar30 = extraout_x10;
            uVar32 = extraout_x11;
            uVar25 = extraout_x15;
            iVar29 = extraout_w9;
            iVar33 = extraout_w12;
            if ((int)uVar17 != 0) {
              local_a4 = uVar39;
              uStack_a0 = (int)extraout_x15;
              local_ac = (int)extraout_x10;
              uStack_a8 = uVar27;
              local_b4 = extraout_w9;
              uStack_b0 = (int)extraout_x11;
              local_bc = extraout_w12;
              uStack_b8 = (int)uVar20;
              local_78 = extraout_x1;
              do {
                if (3 < uVar23) break;
                uVar5 = *(ushort *)(&DAT_18022bdf6 + (ulonglong)uVar23 * 2 + lVar42 * 2);
                if (uVar5 == 0) break;
                uVar2 = puVar41[uVar23];
                uVar16 = uVar2 & 0x1800 | uVar2 >> 0x14 & 0x700;
                uVar40 = uVar16 >> 8;
                bVar4 = (&DAT_18022bdc0)[(uint)((uVar21 & 0xff) != 0) | uVar40 << 1];
                uVar34 = uVar2 & 0xf000000;
                local_98[uVar23] = uVar34;
                uVar39 = uVar2 & 0xff0000;
                *(uint *)((longlong)&local_1c0 + (ulonglong)uVar23 * 4) = uVar2 & 0x7ff;
                uVar35 = uVar2 >> 0x1f;
                if ((uint)bVar4 <= (uVar2 & 0x7ff)) {
                  uVar35 = 0;
                }
                local_60[uVar23] = uVar39;
                if (uVar34 == 0) {
LAB_1800c7a40:
                  uVar35 = uVar35 & (uint)uVar17;
                  uVar16 = 0;
                  if (uVar35 != 0) {
                    uVar6 = *(ushort *)(&DAT_18022c100 + (ulonglong)uVar40 * 2);
                    local_d8[uVar23] = (uint)uVar6;
                    if ((uVar6 & uVar5) == 0) {
                      uVar35 = 0;
                    }
                    uVar40 = 0;
                    if ((uVar5 & 0x2000) == 0 || uVar34 == 0) {
                      uVar40 = uVar35;
                    }
                    if ((uVar5 >> 0xc & 1) == 0) {
LAB_1800c7a8c:
                      uVar34 = 1;
                    }
                    else {
                      uVar39 = local_60[uVar23];
                      uVar34 = 0;
                      if (uVar39 == 0xe40000) goto LAB_1800c7a8c;
                    }
                    uVar35 = uVar39 & 0xff0000;
                    bVar10 = uVar35 == 0x550000;
                    bVar11 = uVar35 == 0;
                    bVar12 = uVar35 == 0xaa0000;
                    bVar13 = uVar35 == 0xff0000;
                    local_1c8[uVar23] = ((bVar10 || bVar11) || bVar12) || bVar13;
                    uVar40 = uVar40 & uVar34;
                    if ((uVar21 & 0xff) == 0 &&
                        ((((uVar39 != 0xe40000 && uVar39 != 0xc90000) && uVar39 != 0xd20000) &&
                         uVar39 != 0x1b0000) && (((!bVar10 && !bVar11) && !bVar12) && !bVar13))) {
                      uVar40 = 0;
                    }
                    bVar9 = false;
                    if ((uVar5 & 0x800) != 0) {
                      bVar9 = ((!bVar10 && !bVar11) && !bVar12) && !bVar13;
                    }
                    uVar16 = 0;
                    if (!bVar9) {
                      uVar16 = uVar40;
                    }
                  }
                }
                else {
                  if (uVar34 == 0x1000000) {
                    if ((uVar16 < 0x100) || (uVar40 - 1 < 3)) goto LAB_1800c7a40;
                  }
                  else if ((uVar34 == 0xd000000) && (uVar40 == 0x13 || uVar40 == 0xe))
                  goto LAB_1800c7a40;
                  uVar16 = 0;
                }
                uVar34 = (uint)(byte)(&DAT_18022bdf3)[lVar26];
                if (uVar23 < 2) {
                  uVar34 = 3;
                }
                uVar39 = (uint)(byte)(&DAT_18022bdf3)[lVar26];
                if (uVar24 == 0x5a) {
                  uVar39 = uVar34;
                }
                if ((uVar24 == 0x42 && uVar23 == 0) || ((uVar24 == 0x5d && (uVar23 != 1)))) {
                  bVar4 = *(byte *)(((ulonglong)puVar38[3] & 0x7ff) + param_3 + 0x14f);
                  uVar39 = 7;
                  if ((bVar4 & 0x1f) == 2) {
                    uVar39 = 3;
                  }
                  if ((uVar31 != 0) && (uVar39 = 0xf, (bVar4 & 0x1f) == 2)) {
                    uVar39 = 0xb;
                  }
                }
                uVar34 = local_60[uVar23];
                if ((&DAT_18022bdf2)[lVar26] != '\0') {
                  uVar39 = extraout_w14 & uVar39;
                }
                uVar35 = iVar18 << (ulonglong)(uVar34 >> 0x16 & 3);
                if ((uVar39 & 8) == 0) {
                  uVar35 = 0;
                }
                uVar40 = iVar18 << (ulonglong)(uVar34 >> 0x14 & 3);
                if ((uVar39 & 4) == 0) {
                  uVar40 = 0;
                }
                uVar28 = iVar18 << (ulonglong)(uVar34 >> 0x12 & 3);
                if ((uVar39 & 2) == 0) {
                  uVar28 = 0;
                }
                uVar34 = iVar18 << (ulonglong)(uVar34 >> 0x10 & 3);
                if ((uVar39 & 1) == 0) {
                  uVar34 = 0;
                }
                uVar34 = uVar35 | uVar40 | uVar28 | uVar34;
                uVar39 = 0;
                uVar35 = uVar34 & 0xff;
                if (uVar24 != 0x1e) {
                  if ((uVar23 == 2) ||
                     (*(short *)(&DAT_18022bdf6 + (ulonglong)(uVar23 + 1) * 2 + lVar42 * 2) == 0)) {
                    uVar40 = uVar14;
                    if (uVar14 == 0) goto LAB_1800c7d7c;
                  }
                  else {
                    uVar40 = 1;
                  }
                  uVar3 = local_d8[uVar23];
                  uVar28 = 0;
                  do {
                    bVar4 = (byte)uVar34;
                    if (uVar3 == 1) {
                      uVar39 = uVar28 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar23 * 4);
                      bVar22 = *(byte *)((longlong)&local_198 + (ulonglong)uVar39 + 4);
                      *(byte *)(param_3 + (ulonglong)uVar39) =
                           *(byte *)(param_3 + (ulonglong)uVar39) | bVar4;
                      uVar39 = (uint)bVar22;
                    }
                    else if (uVar3 == 2) {
                      lVar37 = param_3 + (ulonglong)
                                         (uVar28 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar23 * 4));
                      *(byte *)(lVar37 + 0x38) = *(byte *)(lVar37 + 0x38) | bVar4;
                      uVar39 = 0xf;
                    }
                    else if (uVar3 == 4) {
                      lVar37 = param_3 + (ulonglong)
                                         (uVar28 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar23 * 4));
                      bVar22 = *(byte *)(lVar37 + 10);
                      *(byte *)(lVar37 + 10) = bVar22 | bVar4;
                      uVar39 = (uint)bVar22;
                    }
                    else if (uVar3 == 8) {
                      lVar37 = param_3 + (ulonglong)
                                         (uVar28 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar23 * 4));
                      *(byte *)(lVar37 + 0x15f) = *(byte *)(lVar37 + 0x15f) | bVar4;
                      uVar39 = 0xf;
                    }
                    else if (uVar3 == 0x10) {
                      *(undefined1 *)
                       (param_3 + (ulonglong)
                                  (uVar28 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar23 * 4))
                       + 0x16f) = uVar8;
                      uVar39 = 0xf;
                    }
                    else if (uVar3 == 0x20) {
                      lVar37 = param_3 + (ulonglong)
                                         (uVar28 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar23 * 4));
                      *(byte *)(lVar37 + 0x17f) = *(byte *)(lVar37 + 0x17f) | bVar4;
                      uVar39 = 0xf;
                    }
                    else if (uVar3 == 0x40) {
                      uVar39 = 0xf;
                      if (*(char *)(param_3 + (ulonglong)
                                              (uVar28 + *(int *)((longlong)&local_1c0 +
                                                                (ulonglong)uVar23 * 4)) + 0x14f) ==
                          '\0') {
                        uVar39 = 0;
                      }
                    }
                    else if (uVar3 == 0x80) {
                      uVar39 = uVar28 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar23 * 4);
                      bVar22 = *(byte *)((longlong)&local_198 + (ulonglong)uVar39 + 6);
                      lVar37 = param_3 + (ulonglong)uVar39;
                      *(byte *)(lVar37 + 0x2a) = *(byte *)(lVar37 + 0x2a) | bVar4;
                      uVar39 = (uint)bVar22;
                    }
                    else if (uVar3 == 0x400) {
                      *(undefined1 *)
                       (param_3 + (ulonglong)
                                  (uVar28 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar23 * 4))
                       + 0x180) = uVar8;
                      uVar39 = 0xf;
                    }
                    uVar28 = uVar28 + 1;
                  } while (uVar28 < uVar40);
                }
LAB_1800c7d7c:
                uVar16 = uVar16 & (uVar2 >> 0xd ^ 0xffffffff);
                if ((uVar24 != 0x58 || uVar23 == 0) && (uVar35 != (uVar39 & uVar35))) {
                  uVar16 = 0;
                }
                uVar17 = (ulonglong)uVar16;
                uVar23 = uVar23 + 1;
              } while (uVar16 != 0);
              uVar20 = uVar20 & 0xffffffff;
              uVar32 = extraout_x11 & 0xffffffff;
              uVar30 = extraout_x10 & 0xffffffff;
              uVar25 = extraout_x15 & 0xffffffff;
              uVar34 = (uint)local_1c8[0];
              puVar15 = local_78;
              uVar39 = local_a4;
              iVar29 = local_b4;
              iVar33 = local_bc;
              local_1cc = uVar36;
            }
            bVar4 = (byte)extraout_w14;
            if (uVar39 == 4) {
              lVar37 = param_3 + (uVar25 & 0xffffffff);
              *(byte *)(lVar37 + 10) = *(byte *)(lVar37 + 10) | bVar4;
            }
            else if (uVar39 == 0x20) {
LAB_1800c7e30:
              lVar37 = param_3 + (uVar25 & 0xffffffff);
              *(byte *)(lVar37 + 0x17f) = *(byte *)(lVar37 + 0x17f) | bVar4;
            }
            else if (uVar39 == 0x80) {
              lVar37 = param_3 + (uVar25 & 0xffffffff);
              *(byte *)(lVar37 + 0x2a) = *(byte *)(lVar37 + 0x2a) | bVar4;
            }
            else if (uVar39 == 0x100) {
              lVar37 = param_3 + (uVar25 & 0xffffffff);
              *(byte *)(lVar37 + 0x14b) = *(byte *)(lVar37 + 0x14b) | bVar4;
            }
            else if (uVar39 == 0x200) {
              if (((uVar36 == 0xf0000) && (uVar34 != 0)) && (local_98[0] == 0)) {
                bVar22 = 1;
              }
              else {
                bVar22 = 0;
              }
              if (*(char *)(param_3 + 0x330) != '\0') {
                bVar22 = 0;
              }
              *(undefined1 *)(param_3 + 0x330) = uVar8;
              uVar17 = (ulonglong)(bVar22 & (byte)uVar17);
              goto LAB_1800c7e30;
            }
            uVar23 = uVar24;
            if (((0x23 < uVar24) || ((0x9000c0f3fU >> ((ulonglong)uVar24 & 0x3f) & 1) == 0)) &&
               ((6 < uVar24 - 0x58 || ((0x5dU >> (ulonglong)(uVar24 - 0x58 & 0x1f) & 1) == 0)))) {
              uVar31 = (uint)uVar17;
              if (((uVar24 == 6) || (uVar24 == 7)) || ((uVar24 == 0xe || (uVar24 == 0xf)))) {
                uVar17 = (ulonglong)(uVar34 & uVar31 & 0xff);
              }
              else {
                if (uVar24 == 0x14) {
LAB_1800c81e8:
                  bVar10 = uVar36 == 0xf0000;
LAB_1800c81f4:
                  if ((bVar10) && (local_98[1] == 0)) {
LAB_1800c8200:
                    uVar24 = 1;
                  }
                  else {
                    uVar24 = 0;
                  }
                }
                else {
                  if (uVar24 == 0x15) {
LAB_1800c81f0:
                    bVar10 = uVar36 == 0x70000;
                    goto LAB_1800c81f4;
                  }
                  if (uVar24 == 0x16) goto LAB_1800c81e8;
                  if (uVar24 == 0x17) goto LAB_1800c81f0;
                  if (uVar24 == 0x18) {
                    bVar10 = uVar36 == 0x30000;
                    goto LAB_1800c81f4;
                  }
                  if ((uVar24 == 0x19) || (uVar24 == 0x1a)) {
LAB_1800c81c0:
                    *(undefined1 *)(param_3 + 0x14a) = 0;
                    goto LAB_1800c821c;
                  }
                  uVar14 = (uint)uVar20;
                  if (uVar24 == 0x1c) {
                    bVar10 = local_178[uVar20 & 0xffffffff] == 0;
LAB_1800c81d4:
                    uVar17 = (ulonglong)(bVar10 & uVar31);
                    goto LAB_1800c821c;
                  }
                  if (uVar24 == 0x1e) {
                    uVar17 = (ulonglong)(iVar33 == 0x1c & uVar31);
                    *(int *)(param_3 + (local_1c0 & 0xffffffff) * 4 + 0x2f0) =
                         (int)((longlong)puVar38 - (longlong)local_80 >> 2);
                    goto LAB_1800c81c0;
                  }
                  uVar34 = (uint)uVar25;
                  if (uVar24 == 0x21) {
                    uVar31 = uVar31 & ((uVar36 - 0x10000 & 0xfff8ffff) == 0 && uVar36 != 0x80000);
                    if (((uVar39 == local_d8[0]) && (uVar34 == (uint)local_1c0)) ||
                       ((uVar39 == local_d8[1] && (uVar34 == local_1c0._4_4_)))) {
                      uVar24 = 0;
                    }
                    else {
LAB_1800c811c:
                      uVar24 = 1;
                    }
LAB_1800c8120:
                    uVar17 = (ulonglong)(uVar31 & uVar24);
                    goto LAB_1800c821c;
                  }
                  if (uVar24 != 0x24) {
                    if (uVar24 == 0x25) {
                      uVar31 = uVar31 & ((uVar36 - 0x10000 & 0xfffcffff) == 0 && uVar36 != 0x40000);
                      if (local_d8[1] == local_d8[2]) {
                        uVar24 = 0;
                        if (local_1c0._4_4_ == (uint)uStack_1b8) goto LAB_1800c8120;
                      }
                      goto LAB_1800c811c;
                    }
                    if (uVar24 == 0x26) {
                      iVar29 = 2;
                    }
                    else {
                      if (uVar24 == 0x27) {
                        bVar10 = local_178[uVar20 & 0xffffffff] == 2;
LAB_1800c8078:
                        uVar20 = (ulonglong)(uVar14 - 1);
                        uVar17 = (ulonglong)(bVar10 & uVar31);
                        local_180 = CONCAT44(uVar14 - 1,iVar29 + -1);
                        goto LAB_1800c821c;
                      }
                      if ((uVar24 != 0x28) && (uVar24 != 0x29)) {
                        if (uVar24 == 0x2a) {
                          bVar10 = local_178[uVar20 & 0xffffffff] == 3;
                          goto LAB_1800c81d4;
                        }
                        if (uVar24 == 0x2b) {
                          bVar10 = local_178[uVar20 & 0xffffffff] == 3;
                          goto LAB_1800c8078;
                        }
                        if (uVar24 == 0x2c) {
                          uVar34 = 0;
                          uVar24 = 1;
                          do {
                            if (uVar14 < uVar24) break;
                            uVar17 = (ulonglong)uVar24;
                            uVar24 = uVar24 + 1;
                            bVar10 = local_178[uVar17] - 1U < 2;
                            uVar34 = (uint)bVar10;
                          } while (!bVar10);
                        }
                        else {
                          if (uVar24 != 0x2d) {
                            if (uVar24 != 0x41) {
                              if ((uVar24 != 0x42) && (uVar24 != 0x5d)) {
                                if (uVar24 != 0x60) goto LAB_1800c821c;
                                uVar34 = 0;
                                uVar24 = 1;
                                do {
                                  if (uVar14 < uVar24) break;
                                  uVar17 = (ulonglong)uVar24;
                                  uVar24 = uVar24 + 1;
                                  bVar10 = local_178[uVar17] - 1U < 2;
                                  uVar34 = (uint)bVar10;
                                } while (!bVar10);
                                goto LAB_1800c8030;
                              }
                              *(uint *)(param_3 + 0x1214) =
                                   iVar18 << (ulonglong)(local_1c0._4_4_ & 0x1f) |
                                   *(uint *)(param_3 + 0x1214);
                            }
                            bVar10 = uVar36 == 0xf0000;
                            goto LAB_1800c81d4;
                          }
                          uVar34 = 0;
                          uVar24 = 1;
                          do {
                            if (uVar14 < uVar24) break;
                            uVar17 = (ulonglong)uVar24;
                            uVar24 = uVar24 + 1;
                            bVar10 = local_178[uVar17] - 1U < 2;
                            uVar34 = (uint)bVar10;
                          } while (!bVar10);
                        }
LAB_1800c8030:
                        uVar17 = (ulonglong)(uVar34 & uVar31);
                        goto LAB_1800c821c;
                      }
                      iVar29 = 3;
                    }
                    uVar17 = (ulonglong)(uVar14 < 0x20 & uVar31);
                    uVar14 = uVar14 + 1;
                    local_178[uVar14] = iVar29;
                    uVar20 = (ulonglong)uVar14;
                    local_180 = CONCAT44(uVar14,(int)local_180 + 1);
                    uVar32 = local_198 & 0xffffffff;
                    uVar30 = (ulonglong)local_19c;
                    *(undefined1 *)(local_1a8 + 0x14a) = 0;
                    uVar21 = (ulonglong)local_1b0;
                    puVar15 = puStack_e0;
                    param_3 = local_1a8;
                    puVar38 = local_188;
                    uVar27 = local_1a0;
                    uVar23 = (uint)(local_f8 >> 0x20);
                    goto LAB_1800c821c;
                  }
                  if ((uVar39 != local_d8[0]) || (uVar24 = 0, uVar34 != (uint)local_1c0))
                  goto LAB_1800c8200;
                }
                uVar17 = (ulonglong)(uVar31 & uVar24);
              }
            }
LAB_1800c821c:
            if (*(short *)(&DAT_18022bdf4 + lVar26) != 0) {
              puVar38 = puVar38 + 1;
            }
            uVar25 = 0;
            if ((int)uVar17 != 0) {
              do {
                if (*(short *)(&DAT_18022bdf6 + uVar25 * 2 + lVar42 * 2) == 0) break;
                uVar24 = (int)uVar25 + 1;
                uVar25 = (ulonglong)uVar24;
                puVar38 = puVar38 + 1;
              } while (uVar24 < 4);
            }
            local_188 = puVar38 + 1;
            local_e8._4_4_ = uVar23;
          }
        }
      }
      iVar29 = (int)uVar19;
      lVar37 = local_88;
    } while ((int)uVar17 != 0);
  }
  puVar38 = local_80;
  puVar41 = local_188;
  lVar26 = 0;
  do {
    if ((*(int *)(lVar37 + 0x2f0 + lVar26 * 4) == 0) || (*(char *)(lVar37 + 0x180 + lVar26) != '\0')
       ) {
      uVar27 = 1;
    }
    else {
      uVar27 = 0;
    }
    lVar26 = lVar26 + 1;
    uVar27 = uVar27 & (uint)uVar17;
    uVar17 = (ulonglong)uVar27;
  } while (lVar26 != 0x10);
  uVar17 = 0;
  do {
    if (*(char *)(lVar37 + 0x2a + uVar17) != '\0') {
      *(byte *)(local_70 + 0x26c) =
           *(byte *)(local_70 + 0x26c) | (byte)(iVar29 << (ulonglong)((uint)uVar17 & 0x1f));
    }
    uVar24 = (uint)uVar17 + 1;
    uVar17 = (ulonglong)uVar24;
  } while (uVar24 < 8);
  if (uVar27 == 0) {
    uVar19 = 0;
  }
  else {
    local_1d0 = 0;
    puVar1 = &DAT_180230518;
    if ((uVar21 & 0xff) == 0) {
      puVar1 = &DAT_1802304e8;
    }
    uVar19 = FUN_1800c9c40(local_80,puVar15,lVar37 + 0x2f0,puVar1,&local_1d0);
    *(undefined1 *)(lVar37 + 0x149) = (undefined1)local_1d0;
    *local_68 = (int)((longlong)puVar41 - (longlong)puVar38 >> 2);
  }
  return uVar19;
}

