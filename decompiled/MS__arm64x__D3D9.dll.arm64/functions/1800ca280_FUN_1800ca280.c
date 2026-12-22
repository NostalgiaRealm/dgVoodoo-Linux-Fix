/*
 * FUN_1800ca280 at 1800ca280
 * undefined FUN_1800ca280(void)
 * Address ranges: 1800ca280-1800cb437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ca280(uint *param_1,undefined2 param_2,longlong param_3,undefined4 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  uint uVar11;
  uint *puVar12;
  uint *extraout_x1;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong extraout_x9;
  undefined8 *extraout_x10;
  undefined8 *puVar27;
  uint uVar28;
  ulonglong uVar29;
  ulonglong extraout_x11;
  longlong lVar30;
  longlong extraout_x12;
  undefined *extraout_x13;
  undefined *puVar31;
  undefined *puVar32;
  uint extraout_w14;
  int extraout_w15;
  uint uVar33;
  uint uVar34;
  longlong lVar35;
  uint *puVar36;
  uint uVar37;
  uint uVar38;
  uint *puVar39;
  uint uVar40;
  uint uVar41;
  int local_230;
  int local_22c;
  uint local_228;
  uint local_224;
  uint uStack_220;
  uint local_218 [4];
  undefined8 local_208;
  uint local_200;
  byte local_1f8;
  undefined8 *local_1f0;
  uint local_1e8;
  longlong local_1e0;
  uint local_1d8;
  uint *local_1d0;
  undefined8 local_1c8;
  int local_1c0 [32];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  uint *local_128;
  uint local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  longlong local_108;
  longlong local_100;
  uint *local_f8;
  uint local_f0 [4];
  uint *local_e0;
  uint *puStack_d8;
  undefined4 *local_d0;
  uint local_c8 [4];
  uint local_b8 [4];
  undefined8 local_a8;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined4 local_5c;
  
  local_f8 = param_1;
  local_d0 = param_4;
  func_0x00018021cd00(param_3,0,0x4aa4);
  uVar37 = *param_1;
  uStack_94 = 0x8000800020002;
  uStack_9c = 0x3000300010001;
  local_1e8 = 0;
  lVar30 = 0x4aa1;
  uVar17 = 1;
  iVar16 = 1;
  local_1d8 = 0;
  bVar10 = uVar37 + 0x1fe00 < 2;
  uVar14 = (ulonglong)bVar10;
  uStack_74 = 0x10001000000000;
  uStack_64 = 0x10001000000000;
  uStack_84 = 0;
  local_a8 = 0x2000100020000c;
  uStack_7c = 0;
  uStack_8c = 0x100010;
  uStack_6c = 0x10001;
  local_5c = 0x10000;
  local_1f8 = 0xfffe0200 < uVar37;
  puVar27 = &local_a8;
  local_1d0 = param_1 + 1;
  local_1c8 = 0;
  local_1c0[3] = 0;
  local_1c0[4] = 0;
  local_1c0[1] = 0;
  local_1c0[2] = 0;
  local_1c0[7] = 0;
  local_1c0[8] = 0;
  local_1c0[5] = 0;
  local_1c0[6] = 0;
  local_1c0[0xb] = 0;
  local_1c0[0xc] = 0;
  local_1c0[9] = 0;
  local_1c0[10] = 0;
  local_1c0[0xf] = 0;
  local_1c0[0x10] = 0;
  local_1c0[0xd] = 0;
  local_1c0[0xe] = 0;
  local_1c0[0x13] = 0;
  local_1c0[0x14] = 0;
  local_1c0[0x11] = 0;
  local_1c0[0x12] = 0;
  local_1c0[0x17] = 0;
  local_1c0[0x18] = 0;
  local_1c0[0x15] = 0;
  local_1c0[0x16] = 0;
  local_1c0[0x1b] = 0;
  local_1c0[0x1c] = 0;
  local_1c0[0x19] = 0;
  local_1c0[0x1a] = 0;
  local_1c0[0x1d] = 0;
  local_1c0[0x1e] = 0;
  local_1c0[0x1f] = 0;
  local_1c0[0] = 0;
  uVar38 = 0;
  uVar26 = 0;
  uStack_138 = 0;
  local_140 = 0;
  local_128 = (uint *)0x0;
  local_130 = 0;
  uVar29 = (ulonglong)local_1f8;
  *(char *)(param_3 + 0x4aa1) = (char)uVar37;
  puVar12 = (uint *)0x0;
  *(undefined1 *)(param_3 + 0x4aa0) = 2;
  lVar35 = param_3;
  local_1f0 = puVar27;
  local_1e0 = param_3;
  local_a0 = param_2;
  local_9e = param_2;
  if (bVar10) {
    uVar18 = 0;
    uVar15 = 0;
    puVar32 = &DAT_18022c4b0;
    local_230 = 0;
    uVar21 = 0;
    local_228 = 0;
    local_100 = param_3;
    do {
      uVar8 = local_130;
      uVar38 = (uint)uVar26;
      iVar16 = (int)uVar17;
      lVar23 = param_3 + 0x850;
      lVar35 = local_100;
      if (local_230 != 0) break;
      uVar34 = *local_1d0;
      bVar6 = (byte)uVar17;
      uVar33 = uVar34 & 0xe0ff0000;
      uStack_138 = CONCAT44(iVar16,uVar34) & 0xffffffffe0ff0000;
      uVar41 = uVar34 & 0x10000000;
      local_130 = CONCAT62((uint6)bVar6,0xf0f);
      uVar9 = local_130;
      local_130._4_4_ = SUB84(uVar8,4);
      local_130._0_4_ = CONCAT13(uVar41 != 0,(int3)uVar9);
      uVar40 = (uint)((uVar34 & 0xc0000000) == 0) & (uint)uVar14;
      uVar37 = uVar34 & 0xffff;
      local_140 = CONCAT44(uVar34,uVar34) & 0xffffffffffff;
      *(int *)(param_3 + 0x4a9c) = *(int *)(param_3 + 0x4a9c) + 1;
      iVar19 = (int)uVar21;
      if (uVar37 == 0x1f) {
        uVar37 = 0;
        if (iVar19 == 0 && uVar41 == 0) {
          uVar37 = uVar40;
        }
        uVar14 = (ulonglong)uVar37;
        if ((((((uVar33 == 0) && (uVar33 = local_1d0[2], (int)uVar33 < 0)) &&
              ((uVar33 & 0x1800 | uVar33 >> 0x14 & 0x7ff) >> 8 == 1)) &&
             (((uVar33 & 0xf000000) == 0 && ((uVar33 & 0xf0000) == 0xf0000)))) &&
            ((uVar33 & 0xf00000) == 0)) &&
           ((((uVar33 & 0x7ff) <
              (uint)*(ushort *)
                     ((longlong)puVar27 + (ulonglong)(*(char *)(param_3 + lVar30) != '\0' | 2) * 2)
             && (uVar40 = local_1d0[1], (uVar40 & 0xfff0fff0) == 0x80000000)) &&
            ((uVar40 & 0xf) < 0xe)))) {
          if (uVar37 != 0) {
            *(byte *)(param_3 + (ulonglong)(uVar33 & 0x7ff)) =
                 (byte)((uVar40 & 0xf) << 4) | (byte)(uVar40 >> 0x10) & 0xf;
            local_1e8 = iVar16 << (ulonglong)(uVar33 & 0x1f) | uVar38;
            uVar26 = (ulonglong)local_1e8;
          }
        }
        else {
LAB_1800cb334:
          uVar14 = 0;
        }
LAB_1800cb338:
        local_1d0 = local_1d0 + 3;
      }
      else {
        if (uVar37 == 0x2f) {
          uVar37 = 0;
          if (iVar19 == 0 && uVar41 == 0) {
            uVar37 = uVar40;
          }
          uVar14 = (ulonglong)uVar37;
          if (((((uVar33 != 0) || (uVar38 = local_1d0[1], -1 < (int)uVar38)) ||
               ((uVar38 & 0x1800 | uVar38 >> 0x14 & 0x7ff) >> 8 != 0xe)) ||
              (((uVar38 & 0xf000000) != 0 || ((uVar38 & 0xf0000) != 0xf0000)))) ||
             ((uVar38 & 0xf007f0) != 0)) goto LAB_1800cb334;
          if (uVar37 != 0) {
            *(byte *)(param_3 + (ulonglong)(uVar38 & 0x7ff) + 0x4a0c) = bVar6;
            *(uint *)(param_3 + (ulonglong)(uVar38 & 0x7ff) * 4 + 0x4a1c) = local_1d0[2];
          }
          goto LAB_1800cb338;
        }
        if (uVar37 == 0x30) {
          uVar37 = 0;
          if (iVar19 == 0 && uVar41 == 0) {
            uVar37 = uVar40;
          }
          uVar14 = (ulonglong)uVar37;
          if ((((uVar33 == 0) && (uVar38 = local_1d0[1], (int)uVar38 < 0)) &&
              (((uVar38 & 0x1800 | uVar38 >> 0x14 & 0x7ff) >> 8 == 7 &&
               ((((uVar38 & 0xf000000) == 0 && ((uVar38 & 0xf0000) == 0xf0000)) &&
                ((uVar38 & 0xf00000) == 0)))))) && (local_1d0[5] == 0 && (uVar38 & 0x7f0) == 0)) {
            if (uVar37 != 0) {
              uVar37 = (uVar38 & 0x7ff) * 4;
              *(byte *)(param_3 + (ulonglong)(uVar38 & 0x7ff) + 0x48f9) = bVar6;
              *(uint *)(param_3 + (ulonglong)uVar37 * 4 + 0x490c) = local_1d0[2];
              *(uint *)(param_3 + (ulonglong)(uVar37 + 1) * 4 + 0x490c) = local_1d0[3];
              *(uint *)(param_3 + (ulonglong)(uVar37 + 2) * 4 + 0x490c) = local_1d0[4];
              *(uint *)(param_3 + (ulonglong)(uVar37 + 3) * 4 + 0x490c) = local_1d0[5];
            }
          }
          else {
LAB_1800cb14c:
            uVar14 = 0;
          }
LAB_1800cb150:
          local_1d0 = local_1d0 + 6;
        }
        else {
          if (uVar37 == 0x51) {
            uVar37 = 0;
            if (iVar19 == 0 && uVar41 == 0) {
              uVar37 = uVar40;
            }
            uVar14 = (ulonglong)uVar37;
            if (((((uVar33 != 0) || (uVar38 = local_1d0[1], -1 < (int)uVar38)) ||
                 (((uVar38 & 0x1800 | uVar38 >> 0x14 & 0x7ff) >> 8 != 2 ||
                  (((uVar38 & 0xf000000) != 0 || ((uVar38 & 0xf0000) != 0xf0000)))))) ||
                ((uVar38 & 0xf00000) != 0)) ||
               (uVar38 = uVar38 & 0x7ff,
               *(ushort *)
                ((longlong)puVar27 + (ulonglong)(*(char *)(param_3 + lVar30) != '\0' | 4) * 2) <=
               uVar38)) goto LAB_1800cb14c;
            if (uVar37 != 0) {
              uVar34 = local_1d0[2];
              uVar41 = local_1d0[3];
              uVar40 = local_1d0[4];
              uVar33 = local_1d0[5];
              uVar37 = uVar38 * 4;
              *(byte *)(param_3 + (ulonglong)uVar38 + 0x44f) = bVar6;
              *(uint *)(lVar23 + (ulonglong)uVar37 * 4) = uVar34;
              *(uint *)(lVar23 + (ulonglong)(uVar37 + 1) * 4) = uVar41;
              *(uint *)(lVar23 + (ulonglong)(uVar37 + 2) * 4) = uVar40;
              *(uint *)(lVar23 + (ulonglong)(uVar37 + 3) * 4) = uVar33;
            }
            goto LAB_1800cb150;
          }
          if (uVar37 == 0xfffe) {
            if (uVar41 != 0) {
              uVar40 = 0;
            }
            uVar14 = (ulonglong)uVar40;
            local_1d0 = local_1d0 + ((uVar34 >> 0x10) + 1);
          }
          else if (uVar37 == 0xffff) {
            local_224 = (uint)(uVar41 == 0 && uVar33 == 0);
            if ((int)uVar15 != 0) {
              local_224 = 0;
            }
            uVar14 = 0;
            do {
              if (*(int *)(param_3 + uVar14 * 4 + 0x4a5c) != 0) {
                uVar14 = (ulonglong)(local_228 == 0x1c);
                goto LAB_1800cb080;
              }
              uVar37 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar37;
            } while (uVar37 < 0x10);
            uVar14 = (ulonglong)(local_224 & uVar40);
LAB_1800cb080:
            local_230 = 1;
            local_1d0 = local_1d0 + 1;
            uStack_220 = uVar40;
          }
          else {
            if (0x60 < uVar37) {
              uVar40 = 0;
            }
            if (((uVar34 & 0xff0000) == 0) ||
               ((uVar37 - 0x29 < 0x36 &&
                ((0x20000000000011U >> ((ulonglong)(uVar37 - 0x29) & 0x3f) & 1) != 0 &&
                 (uVar34 & 0xff0000) < 0x60001)))) {
              uVar40 = (uVar34 & 0xe0000000) == 0 & uVar40;
            }
            else {
              uVar40 = 0;
            }
            cVar5 = (&DAT_18022c710)[uVar37];
            if (cVar5 == -1) {
LAB_1800ca514:
              uVar33 = 0;
            }
            else {
              pbVar1 = puVar32 + (longlong)(int)cVar5 * 0xc;
              if ((((*pbVar1 >> 3 & 1) != 0) && ((uVar29 & 0xff) == 0)) ||
                 ((uVar41 != 0 &&
                  (((*pbVar1 >> 2 & 1) != 0 ||
                   ((*(short *)(pbVar1 + 6) == 0 && (*(short *)(pbVar1 + 4) == 0))))))))
              goto LAB_1800ca514;
              uVar33 = 1;
            }
            lVar23 = (longlong)(int)cVar5;
            uVar34 = local_1d0[1];
            local_108 = lVar23 * 3;
            uVar3 = *(ushort *)(puVar32 + lVar23 * 0xc + 4);
            if ((uVar3 == 0) || ((int)uVar34 < 0)) {
              uVar40 = uVar40 & uVar33;
            }
            else {
              uVar40 = 0;
            }
            if ((uVar41 == 0) || (uVar33 = (uint)(byte)uVar29, (uVar29 & 0xff) != 0)) {
              uVar33 = 1;
            }
            uVar40 = uVar40 & uVar33;
            uVar14 = (ulonglong)uVar40;
            if (uVar40 == 0) break;
            local_128 = local_1d0;
            if (iVar19 != 0) {
              local_128 = puVar12;
            }
            uVar38 = 0;
            local_1d8 = (uint)(byte)puVar32[lVar23 * 0xc + 1] + iVar19;
            uVar21 = (ulonglong)local_1d8;
            if (0xff < local_1d8) {
              uVar40 = 0;
            }
            uVar14 = (ulonglong)uVar40;
            if (uVar3 == 0) {
              uVar33 = 0;
              uVar34 = 0;
              puVar39 = local_1d0 + 1;
            }
            else {
              uVar11 = (uVar34 & 0x1800 | uVar34 >> 0x14 & 0x7ff) >> 8;
              uVar33 = uVar34 & 0x7ff;
              puVar39 = local_1d0 + 2;
              uVar38 = 0;
              if ((uVar33 < *(ushort *)
                             ((longlong)puVar27 +
                             (ulonglong)((uint)(*(char *)(param_3 + lVar30) != '\0') | uVar11 << 1)
                             * 2)) && ((uVar34 & 0xf000000) == 0)) {
                uVar40 = (uVar34 & 0xf00000) == 0 & uVar40;
                uVar14 = (ulonglong)uVar40;
                if (uVar40 != 0) {
                  if ((uVar3 & *(ushort *)(&DAT_18022c780 + (ulonglong)uVar11 * 2)) == 0) {
                    uVar40 = 0;
                  }
                  uVar14 = (ulonglong)uVar40;
                  uVar38 = (uint)*(ushort *)(&DAT_18022c780 + (ulonglong)uVar11 * 2);
                }
              }
              else {
                uVar14 = 0;
              }
              uVar34 = uVar34 & 0xf0000;
              if (uVar34 == 0) {
                uVar34 = 0xf0000;
              }
              uVar34 = uVar34 >> 0x10;
            }
            if (uVar41 != 0) {
              uVar41 = *puVar39;
              uVar40 = uVar41 & 0xff0000;
              if (((-1 < (int)uVar41) || ((uVar41 & 0x1800 | uVar41 >> 0x14 & 0x7ff) >> 8 != 0x13))
                 || (uVar11 = 1, (uVar41 & 0x7ff) != 0)) {
                uVar11 = 0;
              }
              uVar22 = 0;
              if ((uVar41 & 0xf000000) == 0xd000000 || (uVar41 & 0xf000000) == 0) {
                uVar22 = uVar11 & (uint)uVar14;
              }
              uVar22 = ((((uVar40 == 0xe40000 || uVar40 == 0) || uVar40 == 0x550000) ||
                        uVar40 == 0xaa0000) || uVar40 == 0xff0000) & uVar22;
              uVar14 = (ulonglong)uVar22;
              if (uVar22 != 0) {
                local_1d0 = local_1d0 + 1;
                puVar39 = puVar39 + 1;
              }
            }
            puVar36 = local_1d0;
            local_120 = func_0x0001801e2230(uVar37);
            local_218[0] = 0;
            local_218[1] = 0;
            uStack_138 = CONCAT44(local_120,(undefined4)uStack_138);
            uVar40 = 0;
            local_218[2] = 0;
            local_208 = 0;
            local_200 = 0;
            local_b8[1] = 0;
            local_c8[0] = 0;
            local_c8[1] = 0;
            local_c8[2] = 0;
            local_f0[0] = 0;
            local_f0[1] = 0;
            local_f0[2] = 0;
            local_22c = 0;
            iVar16 = (int)uVar17;
            puVar12 = extraout_x1;
            uVar26 = extraout_x9;
            uVar29 = extraout_x11;
            lVar30 = extraout_x12;
            puVar31 = extraout_x13;
            if ((int)uVar14 != 0) {
              local_224 = (uint)extraout_x11;
              local_114 = (int)uVar21;
              uStack_110 = (int)extraout_x9;
              local_11c = (int)uVar15;
              uStack_118 = (int)uVar18;
              local_e0 = extraout_x1;
              puStack_d8 = puVar36;
              do {
                if (2 < uVar40) break;
                uVar3 = *(ushort *)(&DAT_18022c4b6 + (ulonglong)uVar40 * 2 + local_108 * 4);
                if (uVar3 == 0) break;
                uVar22 = puVar39[uVar40 + local_22c];
                uVar41 = uVar22 & 0xf000000;
                local_b8[uVar40] = uVar41;
                local_c8[uVar40] = uVar22 & 0xff0000;
                uVar13 = uVar22 & 0x1800 | uVar22 >> 0x14 & 0x700;
                uVar28 = uVar13 >> 8;
                uVar25 = (uint)(*(char *)(param_3 + 0x4aa1) != '\0');
                *(uint *)((longlong)&local_208 + (ulonglong)uVar40 * 4) = uVar22 & 0x7ff;
                uVar11 = uVar22 >> 0x1f;
                if ((uint)*(ushort *)((longlong)extraout_x10 + (ulonglong)(uVar25 + uVar28 * 2) * 2)
                    <= (uVar22 & 0x7ff)) {
                  uVar11 = 0;
                }
                if (uVar41 == 0) {
LAB_1800ca7b8:
                  uVar11 = uVar11 & (uint)uVar14;
                }
                else {
                  if (uVar41 == 0x1000000) {
                    if ((uVar13 < 0x100) || (uVar28 - 1 < 2)) goto LAB_1800ca7b8;
                  }
                  else if ((uVar41 == 0xd000000) && (uVar28 == 0x13 || uVar28 == 0xe))
                  goto LAB_1800ca7b8;
                  uVar11 = 0;
                }
                uVar22 = uVar22 & 0x2000;
                uVar11 = uVar11 & (uVar22 == 0 || uVar28 == 2);
                uVar13 = 0;
                if (uVar11 != 0) {
                  uVar4 = *(ushort *)(&DAT_18022c780 + (ulonglong)uVar28 * 2);
                  local_218[uVar40] = (uint)uVar4;
                  if ((uVar4 & uVar3) == 0) {
                    uVar11 = 0;
                  }
                  uVar13 = 0;
                  if ((uVar3 & 0x4000) == 0 || uVar41 == 0) {
                    uVar13 = uVar11;
                  }
                  uVar41 = local_c8[uVar40] & 0xff0000;
                  if (((uVar3 >> 0xc & 1) == 0) ||
                     (((uVar41 == 0x550000 || uVar41 == 0) || uVar41 == 0xaa0000) ||
                      uVar41 == 0xff0000)) {
                    uVar13 = uVar13 & (local_c8[uVar40] == 0xe40000 || (uVar3 & 0x2000) == 0);
                  }
                  else {
                    uVar13 = 0;
                  }
                  if (uVar22 != 0) {
                    uVar11 = puVar39[uVar40 + local_22c + 1];
                    uVar28 = (uVar11 & 0x1800 | uVar11 >> 0x14 & 0x7ff) >> 8;
                    uVar41 = uVar11 & 0xff0000;
                    if (uVar28 == 3) {
                      if (((uVar41 == 0x550000 || uVar41 == 0) || uVar41 == 0xaa0000) ||
                          uVar41 == 0xff0000) goto LAB_1800ca9c4;
LAB_1800ca8ac:
                      uVar41 = 0;
                    }
                    else {
                      if (uVar41 != 0xe40000 || uVar28 != 0xf) goto LAB_1800ca8ac;
LAB_1800ca9c4:
                      uVar41 = 1;
                    }
                    if (((uint)*(ushort *)
                                ((longlong)extraout_x10 + (ulonglong)(uVar25 + uVar28 * 2) * 2) <=
                         (uVar11 & 0x7ff)) || (uVar13 = uVar13 & uVar41, (uVar11 & 0xf000000) != 0))
                    {
                      uVar13 = 0;
                    }
                    if (uVar28 == 3) {
                      lVar30 = param_3 + (ulonglong)(uVar11 & 0x7ff);
                      *(byte *)(lVar30 + 0x40) =
                           (byte)(iVar16 << (ulonglong)(uVar11 >> 0x16 & 3)) |
                           (byte)(iVar16 << (ulonglong)(uVar11 >> 0x14 & 3)) |
                           (byte)(iVar16 << (ulonglong)(uVar11 >> 0x12 & 3)) |
                           (byte)(iVar16 << (ulonglong)(uVar11 >> 0x10 & 3)) |
                           *(byte *)(lVar30 + 0x40);
                    }
                    local_f0[uVar40] = uVar11;
                    local_22c = local_22c + 1;
                  }
                }
                uVar11 = local_c8[uVar40];
                uVar41 = (uint)(byte)puVar32[lVar23 * 0xc + 3];
                if (puVar32[lVar23 * 0xc + 2] != '\0') {
                  uVar41 = uVar34 & (byte)puVar32[lVar23 * 0xc + 3];
                }
                uVar28 = iVar16 << (ulonglong)(uVar11 >> 0x16 & 3);
                if ((uVar41 & 8) == 0) {
                  uVar28 = 0;
                }
                uVar25 = iVar16 << (ulonglong)(uVar11 >> 0x14 & 3);
                if ((uVar41 & 4) == 0) {
                  uVar25 = 0;
                }
                uVar20 = iVar16 << (ulonglong)(uVar11 >> 0x12 & 3);
                if ((uVar41 & 2) == 0) {
                  uVar20 = 0;
                }
                uVar11 = iVar16 << (ulonglong)(uVar11 >> 0x10 & 3);
                if ((uVar41 & 1) == 0) {
                  uVar11 = 0;
                }
                uVar11 = uVar28 | uVar25 | uVar20 | uVar11;
                uVar41 = 0;
                uVar28 = uVar11 & 0xff;
                uVar7 = (undefined1)uVar17;
                if (uVar37 != 0x1e) {
                  if ((uVar40 == 2) ||
                     (*(short *)(&DAT_18022c4b6 + (ulonglong)(uVar40 + 1) * 2 + local_108 * 4) == 0)
                     ) {
                    uVar25 = local_120;
                    if (local_120 == 0) goto LAB_1800cab24;
                  }
                  else {
                    uVar25 = 1;
                  }
                  uVar2 = local_218[uVar40];
                  uVar20 = 0;
                  uVar41 = 0;
                  do {
                    bVar6 = (byte)uVar11;
                    if (uVar2 == 1) {
                      lVar30 = param_3 + (ulonglong)
                                         (uVar20 + *(int *)((longlong)&local_208 +
                                                           (ulonglong)uVar40 * 4));
                      *(byte *)(lVar30 + 0x10) = *(byte *)(lVar30 + 0x10) | bVar6;
LAB_1800cab14:
                      uVar41 = 0xf;
                    }
                    else {
                      if (uVar2 == 2) {
                        lVar30 = param_3 + (ulonglong)
                                           (uVar20 + *(int *)((longlong)&local_208 +
                                                             (ulonglong)uVar40 * 4));
                        *(byte *)(lVar30 + 0x41) = *(byte *)(lVar30 + 0x41) | bVar6;
                        goto LAB_1800cab14;
                      }
                      if (uVar2 == 4) {
                        lVar30 = param_3 + (ulonglong)
                                           (uVar20 + *(int *)((longlong)&local_208 +
                                                             (ulonglong)uVar40 * 4));
                        *(byte *)(lVar30 + 0x20) = *(byte *)(lVar30 + 0x20) | bVar6;
                        goto LAB_1800cab14;
                      }
                      if (uVar2 == 8) {
                        lVar30 = param_3 + (ulonglong)
                                           (uVar20 + *(int *)((longlong)&local_208 +
                                                             (ulonglong)uVar40 * 4));
                        *(byte *)(lVar30 + 0x48c7) = *(byte *)(lVar30 + 0x48c7) | bVar6;
                        goto LAB_1800cab14;
                      }
                      if (uVar2 == 0x10) {
                        *(undefined1 *)
                         (param_3 + (ulonglong)
                                    (uVar20 + *(int *)((longlong)&local_208 + (ulonglong)uVar40 * 4)
                                    ) + 0x48d7) = uVar7;
                        goto LAB_1800cab14;
                      }
                      if (uVar2 == 0x20) {
                        lVar30 = param_3 + (ulonglong)
                                           (uVar20 + *(int *)((longlong)&local_208 +
                                                             (ulonglong)uVar40 * 4));
                        *(byte *)(lVar30 + 0x48e7) = *(byte *)(lVar30 + 0x48e7) | bVar6;
                        goto LAB_1800cab14;
                      }
                      if (uVar2 == 0x40) {
                        lVar30 = param_3 + (ulonglong)
                                           (uVar20 + *(int *)((longlong)&local_208 +
                                                             (ulonglong)uVar40 * 4));
                        *(byte *)(lVar30 + 0x40) = *(byte *)(lVar30 + 0x40) | bVar6;
LAB_1800caa60:
                        *(undefined1 *)
                         (param_3 + (ulonglong)
                                    (uVar20 + *(int *)((longlong)&local_208 + (ulonglong)uVar40 * 4)
                                    ) + 0x48f8) = uVar7;
                        goto LAB_1800cab14;
                      }
                      if (uVar2 == 0x80) goto LAB_1800caa60;
                      if (uVar2 == 0x100) {
                        *(undefined1 *)
                         (param_3 + (ulonglong)
                                    (uVar20 + *(int *)((longlong)&local_208 + (ulonglong)uVar40 * 4)
                                    ) + 0x48e8) = uVar7;
                        goto LAB_1800cab14;
                      }
                    }
                    uVar20 = uVar20 + 1;
                  } while (uVar20 < uVar25);
                }
LAB_1800cab24:
                if ((uVar22 == 0) || (uVar11 = 0, local_218[uVar40] == 2)) {
                  uVar11 = 1;
                }
                if (uVar28 != (uVar41 & uVar28)) {
                  uVar11 = 0;
                }
                uVar14 = (ulonglong)(uVar11 & uVar13);
                if (uVar22 != 0) {
                  *(undefined1 *)(param_3 + 0x44e) = uVar7;
                }
                bVar6 = (byte)uVar34;
                if (uVar38 == 4) {
                  *(byte *)(param_3 + (ulonglong)uVar33 + 0x20) =
                       *(byte *)(param_3 + (ulonglong)uVar33 + 0x20) | bVar6;
                }
                else if (uVar38 == 0x20) {
                  *(byte *)(param_3 + (ulonglong)uVar33 + 0x48e7) =
                       *(byte *)(param_3 + (ulonglong)uVar33 + 0x48e7) | bVar6;
                }
                else if (uVar38 == 0x40) {
                  *(byte *)(param_3 + (ulonglong)uVar33 + 0x40) =
                       *(byte *)(param_3 + (ulonglong)uVar33 + 0x40) | bVar6;
                }
                else if (uVar38 == 0x200) {
                  *(byte *)(param_3 + (ulonglong)uVar33 + 0x441) =
                       *(byte *)(param_3 + (ulonglong)uVar33 + 0x441) | bVar6 |
                       (extraout_w15 != 0) << 7;
                }
                else if (uVar38 == 0x400) {
                  *(byte *)(param_3 + (ulonglong)uVar33 + 0x444) =
                       *(byte *)(param_3 + (ulonglong)uVar33 + 0x444) | bVar6 |
                       (extraout_w15 != 0) << 7;
                }
                else if (uVar38 == 0x800) {
                  *(byte *)(param_3 + (ulonglong)uVar33 + 0x446) =
                       *(byte *)(param_3 + (ulonglong)uVar33 + 0x446) | bVar6 |
                       (extraout_w15 != 0) << 7;
                }
                uVar40 = uVar40 + 1;
              } while ((uVar11 & uVar13) != 0);
              puVar31 = &DAT_18022c4b0;
              uVar15 = uVar15 & 0xffffffff;
              uVar18 = uVar18 & 0xffffffff;
              lVar30 = 0x4aa1;
              uVar21 = uVar21 & 0xffffffff;
              uVar26 = extraout_x9 & 0xffffffff;
              uVar29 = extraout_x11 & 0xffffffff;
              puVar12 = local_e0;
              puVar36 = puStack_d8;
              uStack_220 = extraout_w14;
            }
            if (((0x2e < uVar37) ||
                (puVar27 = extraout_x10, (0x400d060fffffU >> ((ulonglong)uVar37 & 0x3f) & 1) == 0))
               && ((0x10 < uVar37 - 0x4e ||
                   (puVar27 = extraout_x10, (0x10003U >> (ulonglong)(uVar37 - 0x4e & 0x1f) & 1) == 0
                   )))) {
              uVar40 = (uint)uVar14;
              if (uVar37 == 0x14) {
                if ((extraout_w14 == 0xf0000) && (local_b8[1] == 0)) {
                  uVar38 = 1;
                }
                else {
                  uVar38 = 0;
                }
LAB_1800cafc4:
                uVar14 = (ulonglong)(uVar38 & uVar40);
                puVar27 = extraout_x10;
              }
              else {
                puVar27 = extraout_x10;
                if (uVar37 == 0x15) {
LAB_1800caf8c:
                  bVar10 = extraout_w14 == 0x70000;
LAB_1800caf90:
                  if ((bVar10) && (local_b8[1] == 0)) {
LAB_1800caf98:
                    uVar38 = 1;
                  }
                  else {
                    uVar38 = 0;
                  }
                }
                else {
                  if (uVar37 == 0x16) {
                    bVar10 = extraout_w14 == 0xf0000;
                    goto LAB_1800caf90;
                  }
                  if (uVar37 == 0x17) goto LAB_1800caf8c;
                  if (uVar37 == 0x18) {
                    bVar10 = extraout_w14 == 0x30000;
                    goto LAB_1800caf90;
                  }
                  uVar41 = (uint)uVar15;
                  if (uVar37 == 0x1b) {
                    local_1c0[uVar41 + 1] = iVar16;
LAB_1800caf4c:
                    local_1c8._4_4_ = uVar41 + 1;
                    uVar14 = (ulonglong)(uVar41 < 0x20 & uVar40);
                    uVar15 = (ulonglong)local_1c8._4_4_;
                    uVar18 = (ulonglong)((int)local_1c8 + 1U);
                    uVar21 = (ulonglong)local_1d8;
                    local_1c8 = CONCAT44(local_1c8._4_4_,(int)local_1c8 + 1U);
                    uVar26 = (ulonglong)local_1e8;
                    uVar29 = (ulonglong)local_1f8;
                    puVar12 = local_128;
                    param_3 = local_1e0;
                    puVar27 = local_1f0;
                    puVar36 = local_1d0;
                    uVar37 = local_140._4_4_;
                    goto LAB_1800cafc8;
                  }
                  if (uVar37 == 0x1c) {
                    bVar10 = local_1c0[uVar15 & 0xffffffff] == 0;
LAB_1800cadf0:
                    uVar38 = (uint)bVar10;
                    goto LAB_1800cafc4;
                  }
                  if (uVar37 == 0x1d) {
                    bVar10 = local_1c0[uVar15 & 0xffffffff] == 1;
                    goto LAB_1800cadd0;
                  }
                  if (uVar37 == 0x1e) {
                    uVar14 = (ulonglong)(local_228 == 0x1c & uVar40);
                    *(int *)(param_3 + (local_208 & 0xffffffff) * 4 + 0x4a5c) =
                         (int)((longlong)puVar36 - (longlong)local_f8 >> 2);
                    goto LAB_1800cafc8;
                  }
                  if (uVar37 == 0x21) {
                    bVar10 = (extraout_w14 - 0x10000 & 0xfff8ffff) == 0 && extraout_w14 != 0x80000;
                    if ((uVar38 != local_218[0]) || (uVar33 != (uint)local_208)) {
joined_r0x0001800caed0:
                      uVar34 = (uint)bVar10;
                      if ((uVar38 != local_218[1]) || (local_208._4_4_ != uVar33)) {
LAB_1800cad8c:
                        uVar14 = (ulonglong)(uVar40 & uVar34);
                        puVar27 = extraout_x10;
                        goto LAB_1800cafc8;
                      }
                    }
                    uVar14 = 0;
                    goto LAB_1800cafc8;
                  }
                  if (uVar37 != 0x24) {
                    if (uVar37 == 0x25) {
                      bVar10 = (extraout_w14 - 0x10000 & 0xfffcffff) == 0 && extraout_w14 != 0x40000
                      ;
                      uVar33 = local_200;
                      uVar38 = local_218[2];
                      goto joined_r0x0001800caed0;
                    }
                    if (uVar37 == 0x26) {
                      iVar16 = 2;
                    }
                    else {
                      if (uVar37 == 0x27) {
                        bVar10 = local_1c0[uVar15 & 0xffffffff] == 2;
LAB_1800cadd0:
                        uVar15 = (ulonglong)(uVar41 - 1);
                        uVar38 = (int)uVar18 - 1;
                        uVar18 = (ulonglong)uVar38;
                        local_1c8 = CONCAT44(uVar41 - 1,uVar38);
                        uVar38 = (uint)bVar10;
                        goto LAB_1800cafc4;
                      }
                      if ((uVar37 != 0x28) && (uVar37 != 0x29)) {
                        if (uVar37 == 0x2a) {
                          bVar10 = local_1c0[uVar15 & 0xffffffff] == 3;
                          goto LAB_1800cadf0;
                        }
                        if (uVar37 == 0x2b) {
                          bVar10 = local_1c0[uVar15 & 0xffffffff] == 3;
                          goto LAB_1800cadd0;
                        }
                        if (uVar37 == 0x2c) {
                          uVar34 = 0;
                          uVar38 = 1;
                          do {
                            if (uVar41 < uVar38) break;
                            uVar14 = (ulonglong)uVar38;
                            uVar38 = uVar38 + 1;
                            uVar34 = (uint)(local_1c0[uVar14] - 1U < 2);
                          } while (uVar34 == 0);
                        }
                        else {
                          if (uVar37 != 0x2d) {
                            puVar27 = extraout_x10;
                            if (uVar37 == 0x60) {
                              uVar33 = 0;
                              uVar38 = 1;
                              do {
                                if (uVar41 < uVar38) break;
                                uVar14 = (ulonglong)uVar38;
                                uVar38 = uVar38 + 1;
                                bVar10 = local_1c0[uVar14] - 1U < 2;
                                uVar33 = (uint)bVar10;
                              } while (!bVar10);
                              uVar14 = (ulonglong)(uVar33 & uVar40);
                              puVar27 = extraout_x10;
                            }
                            goto LAB_1800cafc8;
                          }
                          uVar34 = 0;
                          uVar38 = 1;
                          do {
                            if (uVar41 < uVar38) break;
                            uVar14 = (ulonglong)uVar38;
                            uVar38 = uVar38 + 1;
                            bVar10 = local_1c0[uVar14] - 1U < 2;
                            uVar34 = (uint)bVar10;
                          } while (!bVar10);
                        }
                        goto LAB_1800cad8c;
                      }
                      iVar16 = 3;
                    }
                    local_1c0[uVar41 + 1] = iVar16;
                    goto LAB_1800caf4c;
                  }
                  if ((uVar38 != local_218[0]) || (uVar38 = 0, uVar33 != (uint)local_208))
                  goto LAB_1800caf98;
                }
                uVar14 = (ulonglong)(uVar40 & uVar38);
              }
            }
LAB_1800cafc8:
            if (*(short *)(puVar32 + lVar23 * 0xc + 4) != 0) {
              puVar36 = puVar36 + 1;
            }
            uVar24 = 0;
            if ((int)uVar14 != 0) {
              do {
                if (*(short *)(puVar31 + uVar24 * 2 + local_108 * 4 + 6) == 0) break;
                if (((*(short *)(puVar32 + lVar23 * 0xc + 4) != 0) || ((int)uVar24 != 0)) &&
                   (local_f0[uVar24] != 0)) {
                  puVar36 = puVar36 + 1;
                }
                uVar38 = (int)uVar24 + 1;
                uVar24 = (ulonglong)uVar38;
                puVar36 = puVar36 + 1;
              } while (uVar38 < 3);
            }
            local_1d0 = puVar36 + 1;
            local_130 = CONCAT44(uVar37,(undefined4)local_130);
            puVar32 = puVar31;
            local_228 = uVar37;
          }
        }
      }
      uVar38 = (uint)uVar26;
      iVar16 = (int)uVar17;
      lVar35 = local_100;
    } while ((int)uVar14 != 0);
  }
  puVar36 = local_f8;
  puVar39 = local_1d0;
  lVar30 = 0;
  do {
    if ((*(int *)(lVar35 + 0x4a5c + lVar30 * 4) == 0) ||
       (*(char *)(lVar35 + 0x48e8 + lVar30) != '\0')) {
      uVar37 = 1;
    }
    else {
      uVar37 = 0;
    }
    lVar30 = lVar30 + 1;
    uVar37 = uVar37 & (uint)uVar14;
    uVar14 = (ulonglong)uVar37;
  } while (lVar30 != 0x10);
  uVar33 = 0;
  if (uVar37 != 0) {
    uVar37 = 0;
    do {
      uVar33 = (uint)uVar14;
      if (0xf < uVar37) break;
      if ((*(char *)(lVar35 + 0x10 + (ulonglong)uVar37) == '\0') ||
         (uVar40 = 0, (iVar16 << (ulonglong)(uVar37 & 0x1f) & uVar38) != 0)) {
        uVar40 = 1;
      }
      uVar37 = uVar37 + 1;
      uVar40 = uVar40 & uVar33;
      uVar14 = (ulonglong)uVar40;
      uVar33 = 0;
    } while (uVar40 != 0);
  }
  if ((*(byte *)(lVar35 + 0x441) & 0xf) != 0xf) {
    uVar33 = 0;
  }
  if (uVar33 != 0) {
    local_230 = 0;
    puVar32 = &DAT_180230548;
    if ((uVar29 & 0xff) != 0) {
      puVar32 = &DAT_180230500;
    }
    FUN_1800c9c40(local_f8,puVar12,lVar35 + 0x4a5c,puVar32,&local_230);
    *(undefined1 *)(lVar35 + 0x48ba) = (undefined1)local_230;
    *local_d0 = (int)((longlong)puVar39 - (longlong)puVar36 >> 2);
  }
  return;
}

