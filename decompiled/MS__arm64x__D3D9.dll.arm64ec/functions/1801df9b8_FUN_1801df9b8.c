/*
 * FUN_1801df9b8 at 1801df9b8
 * undefined FUN_1801df9b8(void)
 * Address ranges: 1801df9b8-1801e0cab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801df9b8(uint *param_1,uint *param_2,longlong param_3,undefined4 *param_4)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  char cVar9;
  uint *puVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  uint uVar16;
  undefined8 uVar17;
  uint *puVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  byte bVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  ulonglong uVar34;
  longlong lVar35;
  uint uVar36;
  ulonglong extraout_x9;
  ulonglong uVar37;
  ulonglong uVar38;
  ulonglong extraout_x10;
  uint uVar39;
  int extraout_w11;
  uint uVar40;
  ulonglong extraout_x12;
  uint extraout_w15;
  longlong lVar41;
  uint *puVar42;
  int local_1dc;
  uint *local_1d8;
  uint local_1d0;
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
  undefined4 local_e8;
  uint local_e4;
  uint *local_e0;
  uint local_d8 [5];
  uint local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  undefined4 local_9c;
  uint local_98 [4];
  longlong local_88;
  longlong local_80;
  uint *local_78;
  uint *local_70;
  longlong local_68;
  undefined4 *local_60;
  uint local_58 [6];
  
  local_68 = param_3 + 0x1000;
  local_78 = param_1;
  local_60 = param_4;
  FUN_18021cd00(param_3,0,0x1270);
  uVar36 = *param_1;
  local_1a0 = 0;
  local_19c = 0;
  local_198 = 0;
  uStack_190 = 0;
  bVar12 = uVar36 + 0xfe00 < 2;
  uVar20 = (ulonglong)bVar12;
  local_1b0 = 0xffff0200 < uVar36;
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
  local_e0 = (uint *)0x0;
  local_e8 = 0;
  local_e4 = 0;
  uVar31 = local_e4;
  *(char *)(param_3 + 0x126e) = (char)uVar36;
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
    uVar36 = 0x200;
    uVar39 = 0x200;
    uVar30 = 0x200;
  }
  else {
    uVar36 = param_2[4];
    uVar39 = uVar36;
    uVar30 = uVar36;
    if ((*param_2 >> 4 & 1) == 0) {
      uVar39 = 0x200;
      uVar30 = 0x20;
    }
  }
  uVar21 = (ulonglong)local_1b0;
  bVar13 = *(char *)(param_3 + 0x126e) == '\0';
  uVar33 = 0x200;
  uVar40 = 0x200;
  if (bVar13) {
    uVar33 = uVar30;
    uVar40 = uVar39;
  }
  uVar39 = 0x200;
  if (bVar13) {
    uVar39 = uVar36;
  }
  puVar18 = (uint *)0x0;
  lVar41 = param_3;
  local_1a8 = param_3;
  if (bVar12) {
    local_e4 = 0;
    local_1d8 = (uint *)0x0;
    uVar28 = 0;
    uVar22 = 0;
    local_1dc = 0;
    uVar38 = 0;
    uVar36 = 0;
    uVar37 = 0;
    uVar30 = local_e4;
    local_d8[4] = uVar40;
    local_c4 = uVar33;
    local_c0 = uVar39;
    local_80 = param_3;
    local_e4 = uVar31;
    do {
      lVar35 = param_3 + 0x414;
      lVar1 = param_3 + 0x1a0;
      puVar18 = local_1d8;
      lVar41 = local_80;
      if (local_1dc != 0) break;
      uVar40 = *local_188;
      local_1d0 = uVar40 & 0xe0ff0000;
      uVar33 = uVar40 & 0x10000000;
      uStack_f0 = CONCAT44(1,local_1d0);
      local_e8 = CONCAT13(uVar33 != 0,0x10f0f);
      uVar31 = uVar40 & 0xffff;
      uVar39 = (uint)((uVar40 & 0xc0000000) == 0) & (uint)uVar20;
      local_f8 = CONCAT44(uVar40,uVar40) & 0xffffffffffff;
      if (uVar31 == 0x1f) {
        uVar31 = local_188[1];
        uVar40 = local_188[2];
        uVar33 = uVar40 >> 0x1f;
        if ((uVar31 & 0x87ffffff) != 0x80000000) {
          uVar33 = 0;
        }
        uVar23 = (uVar40 & 0x1800 | uVar40 >> 0x14 & 0x7ff) >> 8;
        if (uVar36 == 0 && local_1d0 == 0) {
          uVar33 = uVar33 & uVar39;
        }
        else {
          uVar33 = 0;
        }
        if ((uVar23 < 0xb) && ((0x40aU >> (ulonglong)uVar23 & 1) != 0)) {
          uVar39 = 1;
        }
        else {
          uVar39 = 0;
        }
        uVar33 = uVar33 & uVar39;
        uVar20 = (ulonglong)uVar33;
        if (uVar33 == 0) break;
        uVar39 = uVar40 & 0x7ff;
        if ((byte)(&DAT_180228800)[(uint)((uVar21 & 0xff) != 0) | uVar23 << 1] <= uVar39) {
          uVar33 = 0;
        }
        uVar20 = (ulonglong)uVar33;
        uVar2 = (undefined1)((uVar40 & 0xf0000) >> 0x10);
        if ((uVar40 & 0xf0000) == 0) {
          uVar2 = 0xf;
        }
        if (uVar23 == 1) {
          *(undefined1 *)((longlong)&local_198 + (ulonglong)uVar39 + 4) = uVar2;
          uVar22 = local_180 >> 0x20;
          uVar20 = (ulonglong)(((uVar40 & 0xf00000) == 0 && (uVar31 & 0x78000000) == 0) & uVar33);
        }
        else {
          if (uVar23 != 3) {
            if (uVar23 == 10) {
              uVar31 = uVar31 & 0x78000000;
              *(byte *)(param_3 + (ulonglong)uVar39 + 0x14f) = (byte)(uVar31 >> 0x1b);
              uVar20 = (ulonglong)
                       (((uVar40 & 0xf00000) == 0 &&
                        ((uVar31 + 0xf0000000 & 0xe7ffffff) == 0 && uVar31 != 0x28000000)) &
                       (byte)uVar33);
            }
            goto LAB_1801e0bc8;
          }
          *(undefined1 *)((longlong)&local_198 + (ulonglong)uVar39 + 6) = uVar2;
          if ((uVar40 & 0x900000) == 0) {
            uVar20 = (ulonglong)((uVar31 & 0x78000000) == 0 & uVar33);
          }
          else {
            uVar20 = 0;
          }
          uVar22 = local_180 >> 0x20;
          if ((uVar40 >> 0x16 & 1) != 0) {
            *(byte *)(local_1a8 + 0x140 + (longlong)((int)uVar39 >> 3)) =
                 *(byte *)(local_1a8 + 0x140 + (longlong)((int)uVar39 >> 3)) |
                 (byte)(1 << (ulonglong)(uVar40 & 7));
          }
        }
        uVar38 = local_198 & 0xffffffff;
        uVar37 = (ulonglong)local_19c;
        uVar21 = (ulonglong)local_1b0;
        uVar28 = local_180 & 0xffffffff;
        local_1d8 = local_e0;
        param_3 = local_1a8;
        uVar30 = local_e4;
        uVar36 = local_1a0;
LAB_1801e0bc8:
        local_188 = local_188 + 3;
      }
      else {
        if (uVar31 == 0x2f) {
          uVar31 = 0;
          if (uVar36 == 0 && uVar33 == 0) {
            uVar31 = uVar39;
          }
          uVar20 = (ulonglong)uVar31;
          if (((((local_1d0 == 0) && (uVar39 = local_188[1], (int)uVar39 < 0)) &&
               ((uVar39 & 0x1800 | uVar39 >> 0x14 & 0x7ff) >> 8 == 0xe)) &&
              (((uVar39 & 0xf000000) == 0 && ((uVar39 & 0xf0000) == 0xf0000)))) &&
             ((uVar39 & 0xf007f0) == 0)) {
            if (uVar31 != 0) {
              *(undefined1 *)(param_3 + (ulonglong)(uVar39 & 0x7ff) + 0x2a0) = 1;
              *(uint *)(param_3 + (ulonglong)(uVar39 & 0x7ff) * 4 + 0x2b0) = local_188[2];
            }
          }
          else {
            uVar20 = 0;
          }
          goto LAB_1801e0bc8;
        }
        if (uVar31 == 0x30) {
          uVar31 = 0;
          if (uVar36 == 0 && uVar33 == 0) {
            uVar31 = uVar39;
          }
          uVar20 = (ulonglong)uVar31;
          if (((((local_1d0 != 0) || (uVar39 = local_188[1], -1 < (int)uVar39)) ||
               (((uVar39 & 0x1800 | uVar39 >> 0x14 & 0x7ff) >> 8 != 7 ||
                ((((uVar39 & 0xf000000) != 0 || ((uVar39 & 0xf0000) != 0xf0000)) ||
                 ((uVar39 & 0xf00000) != 0)))))) || ((local_188[3] != 0 || (local_188[4] != 0)))) ||
             (local_188[5] != 0 || (uVar39 & 0x7f0) != 0)) goto LAB_1801e08f8;
          if (uVar31 != 0) {
            uVar31 = (uVar39 & 0x7ff) * 4;
            *(undefined1 *)(param_3 + (ulonglong)(uVar39 & 0x7ff) + 400) = 1;
            *(uint *)(lVar1 + (ulonglong)uVar31 * 4) = local_188[2];
            *(uint *)(lVar1 + (ulonglong)(uVar31 + 1) * 4) = local_188[3];
            *(uint *)(lVar1 + (ulonglong)(uVar31 + 2) * 4) = local_188[4];
            *(uint *)(lVar1 + (ulonglong)(uVar31 + 3) * 4) = local_188[5];
          }
LAB_1801e08fc:
          local_188 = local_188 + 6;
        }
        else {
          if (uVar31 == 0x51) {
            uVar31 = 0;
            if (uVar36 == 0 && uVar33 == 0) {
              uVar31 = uVar39;
            }
            uVar20 = (ulonglong)uVar31;
            if (((local_1d0 == 0) && (uVar39 = local_188[1], (int)uVar39 < 0)) &&
               (((uVar39 & 0x1800 | uVar39 >> 0x14 & 0x7ff) >> 8 == 2 &&
                ((((uVar39 & 0xf000000) == 0 && ((uVar39 & 0xf0000) == 0xf0000)) &&
                 ((uVar39 & 0xf00000) == 0)))))) {
              uVar33 = 0xe0;
              if ((uVar21 & 0xff) == 0) {
                uVar33 = 0x20;
              }
              uVar39 = uVar39 & 0x7ff;
              if (uVar39 < uVar33) {
                if (uVar31 != 0) {
                  *(undefined1 *)(param_3 + (ulonglong)uVar39 + 0x331) = 1;
                  uVar39 = uVar39 * 4;
                  *(uint *)(lVar35 + (ulonglong)uVar39 * 4) = local_188[2];
                  *(uint *)(lVar35 + (ulonglong)(uVar39 + 1) * 4) = local_188[3];
                  *(uint *)(lVar35 + (ulonglong)(uVar39 + 2) * 4) = local_188[4];
                  *(uint *)(lVar35 + (ulonglong)(uVar39 + 3) * 4) = local_188[5];
                }
                goto LAB_1801e08fc;
              }
            }
LAB_1801e08f8:
            uVar20 = 0;
            goto LAB_1801e08fc;
          }
          if (uVar31 == 0xfffe) {
            if (uVar33 != 0) {
              uVar39 = 0;
            }
            uVar20 = (ulonglong)uVar39;
            local_188 = local_188 + ((uVar40 >> 0x10) + 1);
          }
          else if (uVar31 == 0xffff) {
            uVar31 = (uint)(uVar33 == 0 && local_1d0 == 0);
            if ((int)uVar22 != 0) {
              uVar31 = 0;
            }
            uVar20 = 0;
            do {
              if (*(int *)(param_3 + uVar20 * 4 + 0x2f0) != 0) {
                uVar20 = (ulonglong)(uVar30 == 0x1c);
                goto LAB_1801e0828;
              }
              uVar33 = (int)uVar20 + 1;
              uVar20 = (ulonglong)uVar33;
            } while (uVar33 < 0x10);
            uVar20 = (ulonglong)(uVar31 & uVar39);
LAB_1801e0828:
            local_1dc = 1;
            local_188 = local_188 + 1;
            local_1cc = uVar39;
          }
          else {
            if (0x60 < uVar31) {
              uVar39 = 0;
            }
            uVar30 = uVar40 & 0xff0000;
            if (((uVar30 == 0) ||
                ((uVar31 - 0x29 < 0x36 &&
                 ((0x20000000000011U >> ((ulonglong)(uVar31 - 0x29) & 0x3f) & 1) != 0 &&
                  uVar30 < 0x60001)))) ||
               ((uVar31 == 0x42 && ((uVar30 - 0x10000 & 0xfffeffff) == 0)))) {
              uVar39 = (uVar40 & 0xe0000000) == 0 & uVar39;
            }
            else {
              uVar39 = 0;
            }
            cVar9 = (&DAT_1802284f0)[uVar31];
            uVar20 = (ulonglong)cVar9;
            if (cVar9 == -1) {
LAB_1801dfc5c:
              uVar30 = 0;
            }
            else {
              lVar35 = ((-(uVar20 >> 0x1f & 1) & 0xfffffff800000000 | (uVar20 & 0xffffffff) << 3) -
                       (longlong)(int)cVar9) * 2;
              if (((((byte)(&DAT_180228560)[lVar35] >> 3 & 1) != 0) && ((uVar21 & 0xff) == 0)) ||
                 ((uVar33 != 0 &&
                  ((((byte)(&DAT_180228560)[lVar35] >> 2 & 1) != 0 ||
                   ((*(short *)(&DAT_180228566 + lVar35) == 0 &&
                    (*(short *)(&DAT_180228564 + lVar35) == 0)))))))) goto LAB_1801dfc5c;
              uVar30 = 1;
            }
            uVar40 = local_188[1];
            local_88 = (-(uVar20 >> 0x1f & 1) & 0xfffffff800000000 | (uVar20 & 0xffffffff) << 3) -
                       (longlong)(int)cVar9;
            lVar35 = local_88 * 2;
            if ((*(short *)(&DAT_180228564 + lVar35) == 0) || ((int)uVar40 < 0)) {
              uVar39 = uVar39 & uVar30;
            }
            else {
              uVar39 = 0;
            }
            if ((uVar33 == 0) || (uVar30 = (uint)(byte)uVar21, (uVar21 & 0xff) != 0)) {
              uVar30 = 1;
            }
            uVar39 = uVar39 & uVar30;
            uVar20 = (ulonglong)uVar39;
            if (uVar39 == 0) break;
            local_e0 = local_188;
            if (uVar36 != 0) {
              local_e0 = local_1d8;
            }
            bVar6 = (&DAT_180228560)[lVar35];
            uVar30 = (uint)bVar6;
            if ((bVar6 & 1) == 0) {
              if ((bVar6 >> 1 & 1) != 0) {
                *(int *)(param_3 + 0x1218) = *(int *)(param_3 + 0x1218) + 1;
                bVar12 = local_c4 <= (uint)uVar38;
                uVar30 = (uint)(byte)(&DAT_180228560)[lVar35];
                goto LAB_1801dfcf4;
              }
            }
            else {
              bVar12 = local_d8[4] <= (uint)uVar37;
LAB_1801dfcf4:
              if (bVar12) {
                uVar39 = 0;
              }
            }
            if (local_c0 <= uVar36) {
              uVar39 = 0;
            }
            uVar20 = (ulonglong)uVar39;
            if ((uVar30 & 1) == 0) {
              if ((uVar30 >> 1 & 1) != 0) {
                local_198 = CONCAT44(local_198._4_4_,
                                     (uint)(byte)(&DAT_180228561)[lVar35] + (uint)uVar38);
              }
            }
            else {
              local_19c = (uint)(byte)(&DAT_180228561)[lVar35] + (uint)uVar37;
            }
            local_1a0 = (byte)(&DAT_180228561)[lVar35] + uVar36;
            if (*(ushort *)(&DAT_180228564 + lVar35) == 0) {
              uVar40 = 0;
              uVar39 = 0;
              puVar18 = local_188 + 1;
            }
            else {
              uVar36 = (uVar40 & 0x1800 | uVar40 >> 0x14 & 0x7ff) >> 8;
              puVar18 = local_188 + 2;
              if (((uVar40 & 0x7ff) <
                   (uint)(byte)(&DAT_180228800)[(uint)((uVar21 & 0xff) != 0) | uVar36 << 1]) &&
                 ((uVar40 & 0xf000000) == 0)) {
                uVar39 = (uVar40 & 0xf00000) < 0x700001 & uVar39;
                uVar20 = (ulonglong)uVar39;
                if (uVar39 != 0) {
                  if ((*(ushort *)(&DAT_180228564 + lVar35) &
                      *(ushort *)(&DAT_1802284c0 + (ulonglong)uVar36 * 2)) == 0) {
                    uVar39 = 0;
                  }
                  uVar20 = (ulonglong)uVar39;
                }
              }
              else {
                uVar20 = 0;
              }
              uVar40 = uVar40 & 0xf0000;
              if (uVar40 == 0) {
                uVar40 = 0xf0000;
              }
              if (uVar31 == 0x41) {
                uVar39 = 7;
              }
              else {
                uVar39 = uVar40 >> 0x10;
              }
            }
            if (uVar33 != 0) {
              uVar30 = *puVar18;
              uVar36 = uVar30 & 0xff0000;
              if (((-1 < (int)uVar30) || ((uVar30 & 0x1800 | uVar30 >> 0x14 & 0x7ff) >> 8 != 0x13))
                 || (uVar33 = 1, (uVar30 & 0x7ff) != 0)) {
                uVar33 = 0;
              }
              uVar23 = 0;
              if ((uVar30 & 0xf000000) == 0xd000000 || (uVar30 & 0xf000000) == 0) {
                uVar23 = uVar33 & (uint)uVar20;
              }
              uVar23 = uVar23 & ((((uVar36 == 0xe40000 || uVar36 == 0) || uVar36 == 0x550000) ||
                                 uVar36 == 0xaa0000) || uVar36 == 0xff0000);
              uVar20 = (ulonglong)uVar23;
              if (uVar23 != 0) {
                local_188 = local_188 + 1;
                puVar18 = puVar18 + 1;
              }
            }
            puVar42 = local_188;
            local_1d8 = local_e0;
            uVar36 = local_1a0;
            uVar16 = FUN_1801e2230(uVar31);
            uVar33 = local_1d0;
            local_d8[0] = 0;
            local_d8[1] = 0;
            local_d8[2] = 0;
            local_d8[3] = 0;
            uVar24 = 0;
            uStack_f0 = CONCAT44(uVar16,(undefined4)uStack_f0);
            uVar30 = 0;
            local_1c0 = 0;
            uStack_1b8 = 0;
            local_98[0] = 0;
            local_98[1] = 0;
            local_58[0] = 0;
            local_58[1] = 0;
            local_58[2] = 0;
            local_58[3] = 0;
            local_1c8[0] = 0;
            uVar37 = extraout_x9;
            uVar38 = extraout_x10;
            uVar34 = extraout_x12;
            uVar23 = extraout_w15;
            iVar32 = extraout_w11;
            if ((int)uVar20 != 0) {
              local_70 = puVar18;
              local_bc = uVar16;
              local_b8 = extraout_w11;
              local_9c = (int)extraout_x12;
              local_a4 = uVar36;
              local_a0 = extraout_w15;
              local_ac = (int)extraout_x10;
              local_a8 = (int)extraout_x9;
              local_b4 = (int)uVar22;
              local_b0 = (int)uVar28;
              do {
                if (3 < uVar30) break;
                uVar7 = *(ushort *)(&DAT_180228566 + (ulonglong)uVar30 * 2 + local_88 * 2);
                if (uVar7 == 0) break;
                uVar4 = puVar18[uVar30];
                uVar19 = uVar4 & 0x1800 | uVar4 >> 0x14 & 0x700;
                uVar27 = uVar19 >> 8;
                bVar6 = (&DAT_180228800)[(uint)((uVar21 & 0xff) != 0) | uVar27 << 1];
                *(uint *)((longlong)&local_1c0 + (ulonglong)uVar30 * 4) = uVar4 & 0x7ff;
                uVar23 = uVar4 & 0xf000000;
                local_98[uVar30] = uVar23;
                uVar24 = uVar4 >> 0x1f;
                if ((uint)bVar6 <= (uVar4 & 0x7ff)) {
                  uVar24 = 0;
                }
                uVar26 = uVar4 & 0xff0000;
                local_58[uVar30] = uVar26;
                if (uVar23 == 0) {
LAB_1801dff94:
                  uVar24 = uVar24 & (uint)uVar20;
                  uVar19 = 0;
                  if (uVar24 != 0) {
                    uVar8 = *(ushort *)(&DAT_1802284c0 + (ulonglong)uVar27 * 2);
                    local_d8[uVar30] = (uint)uVar8;
                    if ((uVar8 & uVar7) == 0) {
                      uVar24 = 0;
                    }
                    uVar27 = 0;
                    if ((uVar7 & 0x2000) == 0 || uVar23 == 0) {
                      uVar27 = uVar24;
                    }
                    if ((uVar7 >> 0xc & 1) == 0) {
LAB_1801dffe0:
                      uVar23 = 1;
                    }
                    else {
                      uVar26 = local_58[uVar30];
                      uVar23 = 0;
                      if (uVar26 == 0xe40000) goto LAB_1801dffe0;
                    }
                    uVar24 = uVar26 & 0xff0000;
                    bVar12 = uVar24 == 0x550000;
                    bVar13 = uVar24 == 0;
                    bVar14 = uVar24 == 0xaa0000;
                    bVar15 = uVar24 == 0xff0000;
                    local_1c8[uVar30] = ((bVar12 || bVar13) || bVar14) || bVar15;
                    uVar27 = uVar27 & uVar23;
                    if ((uVar21 & 0xff) == 0 &&
                        ((((uVar26 != 0xe40000 && uVar26 != 0xc90000) && uVar26 != 0xd20000) &&
                         uVar26 != 0x1b0000) && (((!bVar12 && !bVar13) && !bVar14) && !bVar15))) {
                      uVar27 = 0;
                    }
                    bVar11 = false;
                    if ((uVar7 & 0x800) != 0) {
                      bVar11 = ((!bVar12 && !bVar13) && !bVar14) && !bVar15;
                    }
                    uVar19 = 0;
                    if (!bVar11) {
                      uVar19 = uVar27;
                    }
                  }
                }
                else {
                  if (uVar23 == 0x1000000) {
                    if ((uVar19 < 0x100) || (uVar27 - 1 < 3)) goto LAB_1801dff94;
                  }
                  else if ((uVar23 == 0xd000000) && (uVar27 == 0x13 || uVar27 == 0xe))
                  goto LAB_1801dff94;
                  uVar19 = 0;
                }
                uVar23 = (uint)(byte)(&DAT_180228563)[lVar35];
                if (uVar30 < 2) {
                  uVar23 = 3;
                }
                uVar24 = (uint)(byte)(&DAT_180228563)[lVar35];
                if (uVar31 == 0x5a) {
                  uVar24 = uVar23;
                }
                if ((uVar31 == 0x42 && uVar30 == 0) || ((uVar31 == 0x5d && (uVar30 != 1)))) {
                  bVar6 = *(byte *)(((ulonglong)puVar42[3] & 0x7ff) + param_3 + 0x14f);
                  uVar24 = 7;
                  if ((bVar6 & 0x1f) == 2) {
                    uVar24 = 3;
                  }
                  if ((uVar33 != 0) && (uVar24 = 0xf, (bVar6 & 0x1f) == 2)) {
                    uVar24 = 0xb;
                  }
                }
                uVar23 = local_58[uVar30];
                if ((&DAT_180228562)[lVar35] != '\0') {
                  uVar24 = uVar39 & uVar24;
                }
                uVar27 = 1 << (ulonglong)(uVar23 >> 0x16 & 3);
                if ((uVar24 & 8) == 0) {
                  uVar27 = 0;
                }
                uVar26 = 1 << (ulonglong)(uVar23 >> 0x14 & 3);
                if ((uVar24 & 4) == 0) {
                  uVar26 = 0;
                }
                uVar25 = 1 << (ulonglong)(uVar23 >> 0x12 & 3);
                if ((uVar24 & 2) == 0) {
                  uVar25 = 0;
                }
                uVar23 = 1 << (ulonglong)(uVar23 >> 0x10 & 3);
                if ((uVar24 & 1) == 0) {
                  uVar23 = 0;
                }
                uVar23 = uVar27 | uVar26 | uVar25 | uVar23;
                uVar24 = 0;
                uVar27 = uVar23 & 0xff;
                if (uVar31 != 0x1e) {
                  if ((uVar30 == 2) ||
                     (*(short *)(&DAT_180228566 + (ulonglong)(uVar30 + 1) * 2 + local_88 * 2) == 0))
                  {
                    uVar26 = local_bc;
                    if (uVar16 == 0) goto LAB_1801e02e0;
                  }
                  else {
                    uVar26 = 1;
                  }
                  uVar5 = local_d8[uVar30];
                  uVar25 = 0;
                  do {
                    bVar6 = (byte)uVar23;
                    if (uVar5 == 1) {
                      uVar24 = uVar25 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar30 * 4);
                      bVar29 = *(byte *)((longlong)&local_198 + (ulonglong)uVar24 + 4);
                      *(byte *)(param_3 + (ulonglong)uVar24) =
                           *(byte *)(param_3 + (ulonglong)uVar24) | bVar6;
                      uVar24 = (uint)bVar29;
                    }
                    else if (uVar5 == 2) {
                      lVar41 = param_3 + (ulonglong)
                                         (uVar25 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar30 * 4));
                      *(byte *)(lVar41 + 0x38) = *(byte *)(lVar41 + 0x38) | bVar6;
                      uVar24 = 0xf;
                    }
                    else if (uVar5 == 4) {
                      lVar41 = param_3 + (ulonglong)
                                         (uVar25 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar30 * 4));
                      bVar29 = *(byte *)(lVar41 + 10);
                      *(byte *)(lVar41 + 10) = bVar29 | bVar6;
                      uVar24 = (uint)bVar29;
                    }
                    else if (uVar5 == 8) {
                      lVar41 = param_3 + (ulonglong)
                                         (uVar25 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar30 * 4));
                      *(byte *)(lVar41 + 0x15f) = *(byte *)(lVar41 + 0x15f) | bVar6;
                      uVar24 = 0xf;
                    }
                    else if (uVar5 == 0x10) {
                      *(undefined1 *)
                       (param_3 + (ulonglong)
                                  (uVar25 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar30 * 4))
                       + 0x16f) = 1;
                      uVar24 = 0xf;
                    }
                    else if (uVar5 == 0x20) {
                      lVar41 = param_3 + (ulonglong)
                                         (uVar25 + *(int *)((longlong)&local_1c0 +
                                                           (ulonglong)uVar30 * 4));
                      *(byte *)(lVar41 + 0x17f) = *(byte *)(lVar41 + 0x17f) | bVar6;
                      uVar24 = 0xf;
                    }
                    else if (uVar5 == 0x40) {
                      uVar24 = 0xf;
                      if (*(char *)(param_3 + (ulonglong)
                                              (uVar25 + *(int *)((longlong)&local_1c0 +
                                                                (ulonglong)uVar30 * 4)) + 0x14f) ==
                          '\0') {
                        uVar24 = 0;
                      }
                    }
                    else if (uVar5 == 0x80) {
                      uVar24 = uVar25 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar30 * 4);
                      bVar29 = *(byte *)((longlong)&local_198 + (ulonglong)uVar24 + 6);
                      lVar41 = param_3 + (ulonglong)uVar24;
                      *(byte *)(lVar41 + 0x2a) = *(byte *)(lVar41 + 0x2a) | bVar6;
                      uVar24 = (uint)bVar29;
                    }
                    else if (uVar5 == 0x400) {
                      *(undefined1 *)
                       (param_3 + (ulonglong)
                                  (uVar25 + *(int *)((longlong)&local_1c0 + (ulonglong)uVar30 * 4))
                       + 0x180) = 1;
                      uVar24 = 0xf;
                    }
                    uVar25 = uVar25 + 1;
                    local_1d0 = uVar19;
                  } while (uVar25 < uVar26);
                }
LAB_1801e02e0:
                uVar19 = uVar19 & (uVar4 >> 0xd ^ 0xffffffff);
                if ((uVar31 != 0x58 || uVar30 == 0) && (uVar27 != (uVar24 & uVar27))) {
                  uVar19 = 0;
                }
                uVar20 = (ulonglong)uVar19;
                uVar30 = uVar30 + 1;
              } while (uVar19 != 0);
              uVar22 = uVar22 & 0xffffffff;
              uVar28 = uVar28 & 0xffffffff;
              uVar38 = extraout_x10 & 0xffffffff;
              uVar37 = extraout_x9 & 0xffffffff;
              uVar34 = extraout_x12 & 0xffffffff;
              uVar24 = (uint)local_1c8[0];
              uVar23 = local_a0;
              iVar32 = local_b8;
              local_1cc = uVar40;
            }
            bVar6 = (byte)uVar39;
            if (uVar23 == 4) {
              lVar41 = param_3 + (uVar34 & 0xffffffff);
              *(byte *)(lVar41 + 10) = *(byte *)(lVar41 + 10) | bVar6;
            }
            else if (uVar23 == 0x20) {
LAB_1801e0398:
              lVar41 = param_3 + (uVar34 & 0xffffffff);
              *(byte *)(lVar41 + 0x17f) = *(byte *)(lVar41 + 0x17f) | bVar6;
            }
            else if (uVar23 == 0x80) {
              lVar41 = param_3 + (uVar34 & 0xffffffff);
              *(byte *)(lVar41 + 0x2a) = *(byte *)(lVar41 + 0x2a) | bVar6;
            }
            else if (uVar23 == 0x100) {
              lVar41 = param_3 + (uVar34 & 0xffffffff);
              *(byte *)(lVar41 + 0x14b) = *(byte *)(lVar41 + 0x14b) | bVar6;
            }
            else if (uVar23 == 0x200) {
              if (((uVar40 == 0xf0000) && (uVar24 != 0)) && (local_98[0] == 0)) {
                bVar29 = 1;
              }
              else {
                bVar29 = 0;
              }
              if (*(char *)(param_3 + 0x330) != '\0') {
                bVar29 = 0;
              }
              uVar20 = (ulonglong)(bVar29 & (byte)uVar20);
              *(undefined1 *)(param_3 + 0x330) = 1;
              goto LAB_1801e0398;
            }
            uVar30 = uVar31;
            if (((0x23 < uVar31) || ((0x9000c0f3fU >> ((ulonglong)uVar31 & 0x3f) & 1) == 0)) &&
               ((6 < uVar31 - 0x58 || ((0x5dU >> (ulonglong)(uVar31 - 0x58 & 0x1f) & 1) == 0)))) {
              uVar39 = (uint)uVar20;
              if (((uVar31 == 6) || (uVar31 == 7)) || ((uVar31 == 0xe || (uVar31 == 0xf)))) {
                uVar20 = (ulonglong)(uVar24 & uVar39 & 0xff);
              }
              else {
                if (uVar31 == 0x14) {
LAB_1801e0758:
                  bVar12 = uVar40 == 0xf0000;
LAB_1801e0764:
                  if ((bVar12) && (local_98[1] == 0)) {
LAB_1801e0770:
                    uVar31 = 1;
                  }
                  else {
                    uVar31 = 0;
                  }
                }
                else {
                  if (uVar31 == 0x15) {
LAB_1801e0760:
                    bVar12 = uVar40 == 0x70000;
                    goto LAB_1801e0764;
                  }
                  if (uVar31 == 0x16) goto LAB_1801e0758;
                  if (uVar31 == 0x17) goto LAB_1801e0760;
                  if (uVar31 == 0x18) {
                    bVar12 = uVar40 == 0x30000;
                    goto LAB_1801e0764;
                  }
                  if ((uVar31 == 0x19) || (uVar31 == 0x1a)) {
LAB_1801e0730:
                    *(undefined1 *)(param_3 + 0x14a) = 0;
                    goto LAB_1801e078c;
                  }
                  uVar33 = (uint)uVar22;
                  if (uVar31 == 0x1c) {
                    bVar12 = local_178[uVar22 & 0xffffffff] == 0;
LAB_1801e0744:
                    uVar20 = (ulonglong)(bVar12 & uVar39);
                    goto LAB_1801e078c;
                  }
                  if (uVar31 == 0x1e) {
                    uVar20 = (ulonglong)(iVar32 == 0x1c & uVar39);
                    *(int *)(param_3 + (local_1c0 & 0xffffffff) * 4 + 0x2f0) =
                         (int)((longlong)puVar42 - (longlong)local_78 >> 2);
                    goto LAB_1801e0730;
                  }
                  uVar16 = (uint)uVar34;
                  if (uVar31 == 0x21) {
                    uVar39 = uVar39 & ((uVar40 - 0x10000 & 0xfff8ffff) == 0 && uVar40 != 0x80000);
                    if (((uVar23 == local_d8[0]) && (uVar16 == (uint)local_1c0)) ||
                       ((uVar23 == local_d8[1] && (uVar16 == local_1c0._4_4_)))) {
                      uVar31 = 0;
                    }
                    else {
LAB_1801e068c:
                      uVar31 = 1;
                    }
LAB_1801e0690:
                    uVar20 = (ulonglong)(uVar39 & uVar31);
                    goto LAB_1801e078c;
                  }
                  if (uVar31 != 0x24) {
                    if (uVar31 == 0x25) {
                      uVar39 = uVar39 & ((uVar40 - 0x10000 & 0xfffcffff) == 0 && uVar40 != 0x40000);
                      if (local_d8[1] == local_d8[2]) {
                        uVar31 = 0;
                        if (local_1c0._4_4_ == (uint)uStack_1b8) goto LAB_1801e0690;
                      }
                      goto LAB_1801e068c;
                    }
                    if (uVar31 == 0x26) {
                      iVar32 = 2;
                    }
                    else {
                      if (uVar31 == 0x27) {
                        bVar12 = local_178[uVar22 & 0xffffffff] == 2;
LAB_1801e05e4:
                        uVar22 = (ulonglong)(uVar33 - 1);
                        uVar31 = (int)uVar28 - 1;
                        uVar28 = (ulonglong)uVar31;
                        uVar20 = (ulonglong)(bVar12 & uVar39);
                        local_180 = CONCAT44(uVar33 - 1,uVar31);
                        goto LAB_1801e078c;
                      }
                      if ((uVar31 != 0x28) && (uVar31 != 0x29)) {
                        if (uVar31 == 0x2a) {
                          bVar12 = local_178[uVar22 & 0xffffffff] == 3;
                          goto LAB_1801e0744;
                        }
                        if (uVar31 == 0x2b) {
                          bVar12 = local_178[uVar22 & 0xffffffff] == 3;
                          goto LAB_1801e05e4;
                        }
                        if (uVar31 == 0x2c) {
                          uVar40 = 0;
                          uVar31 = 1;
                          do {
                            if (uVar33 < uVar31) break;
                            uVar20 = (ulonglong)uVar31;
                            uVar31 = uVar31 + 1;
                            bVar12 = local_178[uVar20] - 1U < 2;
                            uVar40 = (uint)bVar12;
                          } while (!bVar12);
                        }
                        else {
                          if (uVar31 != 0x2d) {
                            if (uVar31 != 0x41) {
                              if ((uVar31 != 0x42) && (uVar31 != 0x5d)) {
                                if (uVar31 != 0x60) goto LAB_1801e078c;
                                uVar40 = 0;
                                uVar31 = 1;
                                do {
                                  if (uVar33 < uVar31) break;
                                  uVar20 = (ulonglong)uVar31;
                                  uVar31 = uVar31 + 1;
                                  bVar12 = local_178[uVar20] - 1U < 2;
                                  uVar40 = (uint)bVar12;
                                } while (!bVar12);
                                goto LAB_1801e059c;
                              }
                              *(uint *)(param_3 + 0x1214) =
                                   1 << (ulonglong)(local_1c0._4_4_ & 0x1f) |
                                   *(uint *)(param_3 + 0x1214);
                            }
                            bVar12 = uVar40 == 0xf0000;
                            goto LAB_1801e0744;
                          }
                          uVar40 = 0;
                          uVar31 = 1;
                          do {
                            if (uVar33 < uVar31) break;
                            uVar20 = (ulonglong)uVar31;
                            uVar31 = uVar31 + 1;
                            bVar12 = local_178[uVar20] - 1U < 2;
                            uVar40 = (uint)bVar12;
                          } while (!bVar12);
                        }
LAB_1801e059c:
                        uVar20 = (ulonglong)(uVar40 & uVar39);
                        goto LAB_1801e078c;
                      }
                      iVar32 = 3;
                    }
                    uVar20 = (ulonglong)(uVar33 < 0x20 & uVar39);
                    uVar33 = uVar33 + 1;
                    local_178[uVar33] = iVar32;
                    uVar22 = (ulonglong)uVar33;
                    uVar28 = (ulonglong)((int)local_180 + 1U);
                    uVar38 = local_198 & 0xffffffff;
                    local_180 = CONCAT44(uVar33,(int)local_180 + 1U);
                    uVar37 = (ulonglong)local_19c;
                    *(undefined1 *)(local_1a8 + 0x14a) = 0;
                    uVar21 = (ulonglong)local_1b0;
                    local_1d8 = local_e0;
                    param_3 = local_1a8;
                    puVar42 = local_188;
                    uVar36 = local_1a0;
                    uVar30 = (uint)(local_f8 >> 0x20);
                    goto LAB_1801e078c;
                  }
                  if ((uVar23 != local_d8[0]) || (uVar31 = 0, uVar16 != (uint)local_1c0))
                  goto LAB_1801e0770;
                }
                uVar20 = (ulonglong)(uVar39 & uVar31);
              }
            }
LAB_1801e078c:
            if (*(short *)(&DAT_180228564 + lVar35) != 0) {
              puVar42 = puVar42 + 1;
            }
            uVar34 = 0;
            if ((int)uVar20 != 0) {
              do {
                if (*(short *)(&DAT_180228566 + uVar34 * 2 + local_88 * 2) == 0) break;
                uVar31 = (int)uVar34 + 1;
                uVar34 = (ulonglong)uVar31;
                puVar42 = puVar42 + 1;
              } while (uVar31 < 4);
            }
            local_188 = puVar42 + 1;
            local_e4 = uVar30;
          }
        }
      }
      puVar18 = local_1d8;
      lVar41 = local_80;
    } while ((int)uVar20 != 0);
  }
  puVar10 = local_78;
  puVar42 = local_188;
  lVar35 = 0;
  do {
    if ((*(int *)(lVar41 + 0x2f0 + lVar35 * 4) == 0) || (*(char *)(lVar41 + 0x180 + lVar35) != '\0')
       ) {
      uVar36 = 1;
    }
    else {
      uVar36 = 0;
    }
    lVar35 = lVar35 + 1;
    uVar36 = uVar36 & (uint)uVar20;
    uVar20 = (ulonglong)uVar36;
  } while (lVar35 != 0x10);
  uVar20 = 0;
  do {
    if (*(char *)(lVar41 + 0x2a + uVar20) != '\0') {
      *(byte *)(local_68 + 0x26c) =
           *(byte *)(local_68 + 0x26c) | (byte)(1 << (ulonglong)((uint)uVar20 & 0x1f));
    }
    uVar31 = (uint)uVar20 + 1;
    uVar20 = (ulonglong)uVar31;
  } while (uVar31 < 8);
  if (uVar36 == 0) {
    uVar17 = 0;
  }
  else {
    local_1dc = 0;
    puVar3 = &DAT_180228c08;
    if ((uVar21 & 0xff) == 0) {
      puVar3 = &DAT_180228bf0;
    }
    uVar17 = FUN_1801e22d0(local_78,puVar18,lVar41 + 0x2f0,puVar3,&local_1dc);
    *(undefined1 *)(lVar41 + 0x149) = (undefined1)local_1dc;
    *local_60 = (int)((longlong)puVar42 - (longlong)puVar10 >> 2);
  }
  return uVar17;
}

