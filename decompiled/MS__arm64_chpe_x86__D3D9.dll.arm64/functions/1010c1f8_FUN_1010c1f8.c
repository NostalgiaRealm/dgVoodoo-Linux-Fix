/*
 * FUN_1010c1f8 at 1010c1f8
 * undefined FUN_1010c1f8(void)
 * Address ranges: 1010c1f8-1010d9b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1010cb10) */

ulonglong FUN_1010c1f8(int *param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  byte bVar5;
  ushort uVar6;
  char cVar7;
  bool bVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  ulonglong uVar12;
  ulonglong extraout_x1;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint extraout_w9;
  uint extraout_w10;
  char extraout_w11;
  uint uVar26;
  int extraout_w12;
  byte *pbVar27;
  ulonglong extraout_x13;
  ulonglong uVar28;
  uint extraout_w14;
  uint uVar29;
  uint uVar30;
  int *piVar31;
  uint extraout_w15;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int local_1b0;
  int local_1ac;
  uint uStack_1a4;
  undefined *local_1a0;
  uint local_19c;
  uint *local_198;
  uint local_194;
  int local_188;
  uint local_184;
  byte local_180 [4];
  int *local_17c;
  uint local_170;
  undefined8 local_16c;
  undefined8 local_164;
  uint *local_15c;
  undefined8 local_158;
  int local_150 [32];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint local_b0 [5];
  uint local_9c;
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  int *local_84;
  uint local_80 [16];
  
  local_17c = param_1;
  local_84 = param_4;
  FUN_10156570(param_3,0,0x1270);
  local_15c = (uint *)(param_1 + 1);
  iVar14 = *param_1;
  uVar15 = (ulonglong)param_3;
  local_150[2] = 0;
  local_150[3] = 0;
  local_150[6] = 0;
  local_150[7] = 0;
  local_150[4] = 0;
  local_150[5] = 0;
  local_150[10] = 0;
  local_150[0xb] = 0;
  local_150[8] = 0;
  local_150[9] = 0;
  local_150[0xe] = 0;
  local_150[0xf] = 0;
  local_150[0xc] = 0;
  local_150[0xd] = 0;
  uVar13 = (ulonglong)(iVar14 == -0xfd00);
  local_150[0x12] = 0;
  local_150[0x13] = 0;
  local_150[0x10] = 0;
  local_150[0x11] = 0;
  local_150[0x16] = 0;
  local_150[0x17] = 0;
  local_150[0x14] = 0;
  local_150[0x15] = 0;
  local_150[0x1a] = 0;
  local_150[0x1b] = 0;
  local_150[0x18] = 0;
  local_150[0x19] = 0;
  local_150[0x1e] = 0;
  local_150[0x1f] = 0;
  local_150[0x1c] = 0;
  local_150[0x1d] = 0;
  *(char *)(param_3 + 0x126e) = (char)iVar14;
  *(undefined1 *)(param_3 + 0x126d) = 3;
  *(undefined1 *)(param_3 + 0x14a) = 1;
  uStack_c8 = 0;
  local_d0 = 0;
  local_b8 = 0;
  local_c0 = 0;
  uVar12 = 0;
  local_16c = 0;
  local_164 = 0;
  *(undefined8 *)(param_3 + 0x1224) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x121c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1234) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x122c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1244) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x123c) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x1254) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x124c) = 0xffffffffffffffff;
  local_158 = 0;
  local_150[0] = 0;
  local_150[1] = 0;
  *(undefined8 *)(param_3 + 0x120) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x118) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x130) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x128) = 0xffffffffffffffff;
  *(undefined4 *)(param_3 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x13c) = 0xffffffff;
  local_170 = param_3;
  if (iVar14 == -0xfd00) {
    local_b8._0_4_ = 0;
    local_1b0 = 0;
    uVar20 = 0;
    uVar16 = 0;
    local_b0[4] = param_2;
    uVar22 = 0;
    uVar26 = (uint)local_b8;
    local_19c = param_3;
    do {
      param_3 = local_19c;
      if (local_1b0 != 0) break;
      uVar24 = *local_15c;
      uVar29 = uVar24 & 0xe0ff0000;
      uVar34 = uVar24 & 0x10000000;
      bVar8 = uVar34 != 0;
      uStack_c8 = CONCAT44(1,uVar29);
      local_c0._0_4_ = CONCAT13(bVar8,0x10000);
      uVar30 = uVar24 & 0xc0000000;
      local_c0 = CONCAT62(local_c0._2_6_,0xf0f);
      uVar25 = uVar24 & 0xffff;
      local_d0 = CONCAT44(uVar24,uVar24) & 0xffffffffffff;
      uVar10 = (uint)uVar13;
      uVar21 = (uint)uVar22;
      iVar14 = (int)uVar15;
      if (uVar25 == 0x1f) {
        uVar25 = local_15c[2];
        uVar34 = (uVar25 & 0x1800 | uVar25 >> 0x14 & 0x7ff) >> 8;
        if ((uVar21 == 0) && (uVar29 == 0)) {
          uVar24 = 1;
        }
        else {
          uVar24 = 0;
        }
        if (uVar30 != 0) {
          uVar24 = 0;
        }
        if ((uVar34 < 0x12) && ((0x20402U >> uVar34 & 1) != 0)) {
          uVar24 = uVar24 & uVar10;
        }
        else {
          uVar24 = 0;
        }
        if (((uVar29 != 0) || (-1 < (int)uVar25)) || (uVar29 = 1, (uVar25 & 0xf000000) != 0)) {
          uVar29 = 0;
        }
        uVar24 = uVar24 & uVar29;
        if (uVar24 == 0) {
          uVar13 = 0;
          break;
        }
        uVar30 = local_15c[1];
        uVar29 = uVar25 & 0x7ff;
        if (*(byte *)(uVar34 + 0x10188ab0) <= uVar29) {
          uVar24 = 0;
        }
        uVar10 = uVar25 & 0xf0000;
        if (uVar10 == 0) {
          uVar10 = 0xf0000;
        }
        bVar9 = (byte)(uVar10 >> 0x10);
        if (uVar34 == 1) {
          uVar34 = uVar30 & 0xf;
          uVar21 = uVar30 >> 0x10 & 0xf;
          if (((9 < uVar29) || ((uVar30 & 0xfff0fff0) != 0x80000000)) ||
             ((uVar25 & 0x900000) != 0 || 0xd < uVar34)) {
            uVar24 = 0;
          }
          uVar23 = uVar34 << 4 | uVar21;
          uVar30 = 0;
          do {
            uVar32 = 0;
            if (uVar24 == 0) break;
            uVar33 = *(uint *)(iVar14 + uVar30 * 4 + 0x118);
            if (((uVar33 >> 0x18 == uVar23) || ((uVar33 >> 0x10 & 0xff) == uVar23)) ||
               (((uVar33 >> 8 & 0xff) == uVar23 || (uVar32 = 1, (uVar33 & 0xff) == uVar23)))) {
              uVar32 = 0;
            }
            uVar30 = uVar30 + 1;
            uVar32 = uVar32 & uVar24;
            uVar24 = uVar32;
          } while (uVar30 < 0x10);
          if ((uVar34 == 0xd) || (uVar30 = 1, uVar34 == 9 && uVar21 == 0)) {
            uVar30 = 0;
          }
          uVar13 = (ulonglong)(uVar30 & uVar32);
          if ((uVar30 & uVar32) != 0) {
            pbVar27 = (byte *)((int)&local_16c + uVar29 + 4);
            *pbVar27 = *pbVar27 | bVar9;
            uVar15 = (ulonglong)local_170;
            uVar22 = local_16c & 0xffffffff;
            uVar12 = local_b8 >> 0x20;
            uVar16 = local_158 >> 0x20;
            uVar20 = local_158 & 0xffffffff;
            puVar17 = (uint *)(local_170 + uVar29 * 4 + 0x118);
            *puVar17 = (uVar23 | (uVar23 | (uVar23 | uVar23 << 8) << 8) << 8) &
                       *(uint *)(&DAT_10188ad0 + (uVar10 >> 0x10) * 4) |
                       *puVar17 & (*(uint *)(&DAT_10188ad0 + (uVar10 >> 0x10) * 4) ^ 0xffffffff);
            uVar26 = (uint)local_b8;
            if ((uVar25 & 0x400000) != 0 || uVar34 == 10) {
              pbVar27 = (byte *)(((int)uVar29 >> 3) + local_170 + 0x140);
              *pbVar27 = *pbVar27 | (byte)(1 << (ulonglong)(uVar25 & 7));
            }
          }
        }
        else if (uVar34 == 10) {
          uVar34 = uVar30 & 0x78000000;
          if ((((uVar25 & 0x7f0) != 0) || ((uVar30 & 0x87ffffff) != 0x80000000)) ||
             (((uVar25 & 0xf00000) != 0 ||
              (uVar13 = (ulonglong)uVar24,
              uVar34 == 0x28000000 || (uVar34 + 0xf0000000 & 0xe7ffffff) != 0)))) {
            uVar13 = 0;
          }
          *(byte *)(uVar29 + iVar14 + 0x14f) = (byte)(uVar34 >> 0x1b);
        }
        else {
          uVar13 = (ulonglong)uVar24;
          if (uVar34 == 0x11) {
            if ((((uVar25 & 0x7fe) != 0) || ((uVar30 & 0xfff0fff0) != 0x80000000)) ||
               (((uVar25 & 0xf00000) != 0 || (0xd < (uVar30 & 0xf))))) {
              uVar24 = 0;
            }
            if (uVar29 == 0) {
              uVar13 = (ulonglong)
                       (uVar24 & ((uVar10 - 0x10000 & 0xfffcffff) == 0 && uVar10 != 0x40000));
              local_164._0_7_ = CONCAT16(bVar9,(undefined6)local_164);
            }
            else if (uVar29 == 1) {
              local_164 = CONCAT17(1,(undefined7)local_164);
              if (uVar10 != 0xf0000) {
                uVar24 = 0;
              }
              uVar13 = (ulonglong)uVar24;
            }
            else {
              uVar13 = 0;
            }
          }
        }
LAB_1010d8dc:
        local_15c = local_15c + 3;
      }
      else {
        uVar23 = uVar30 == 0 & uVar10;
        if (uVar25 == 0x2f) {
          uVar25 = local_15c[1];
          if ((uVar21 != 0) || (bVar8)) {
            uVar23 = 0;
          }
          if (((((uVar29 != 0) || (-1 < (int)uVar25)) ||
               ((uVar25 & 0x1800 | uVar25 >> 0x14 & 0x7ff) >> 8 != 0xe)) ||
              (((uVar25 & 0xf000000) != 0 || ((uVar25 & 0xf0000) != 0xf0000)))) ||
             (uVar29 = 1, (uVar25 & 0xf007f0) != 0)) {
            uVar29 = 0;
          }
          uVar13 = (ulonglong)(uVar23 & uVar29);
          if ((uVar23 & uVar29) != 0) {
            *(undefined1 *)((uVar25 & 0x7ff) + iVar14 + 0x2a0) = 1;
            *(uint *)(iVar14 + (uVar25 & 0x7ff) * 4 + 0x2b0) = local_15c[2];
          }
          goto LAB_1010d8dc;
        }
        if (uVar25 == 0x30) {
          uVar25 = local_15c[1];
          if ((uVar21 != 0) || (bVar8)) {
            uVar23 = 0;
          }
          if ((((uVar29 != 0) || (-1 < (int)uVar25)) ||
              ((uVar25 & 0x1800 | uVar25 >> 0x14 & 0x7ff) >> 8 != 7)) ||
             ((((uVar25 & 0xf000000) != 0 || ((uVar25 & 0xf0000) != 0xf0000)) ||
              (uVar29 = 1, (uVar25 & 0xf007f0) != 0)))) {
            uVar29 = 0;
          }
          uVar13 = (ulonglong)(uVar23 & uVar29);
          if ((uVar23 & uVar29) != 0) {
            uVar25 = uVar25 & 0x7ff;
            *(undefined1 *)(uVar25 + iVar14 + 400) = 1;
            iVar1 = iVar14 + uVar25 * 0x10;
            *(uint *)(iVar14 + (uVar25 + 0x1a) * 0x10) = local_15c[2];
            *(uint *)(iVar1 + 0x1a4) = local_15c[3];
            *(uint *)(iVar1 + 0x1a8) = local_15c[4];
            *(uint *)(iVar1 + 0x1ac) = local_15c[5];
          }
          local_15c = local_15c + 6;
        }
        else if (uVar25 == 0x51) {
          if ((uVar21 != 0) || (bVar8)) {
            uVar25 = 0;
          }
          else {
            uVar25 = 1;
          }
          if (uVar30 != 0) {
            uVar25 = 0;
          }
          if ((((uVar29 == 0) && (uVar29 = local_15c[1], (int)uVar29 < 0)) &&
              ((uVar29 & 0x1800 | uVar29 >> 0x14 & 0x7ff) >> 8 == 2)) &&
             ((((uVar29 & 0xf000000) == 0 && ((uVar29 & 0xf0000) == 0xf0000)) &&
              (((uVar29 & 0xf00000) == 0 && (uVar29 = uVar29 & 0x7ff, uVar29 < 0xe0)))))) {
            if ((uVar25 & uVar10) != 0) {
              iVar1 = iVar14 + uVar29 * 0x10;
              *(undefined1 *)(uVar29 + iVar14 + 0x331) = 1;
              *(uint *)(iVar1 + 0x414) = local_15c[2];
              *(uint *)(iVar1 + 0x418) = local_15c[3];
              *(uint *)(iVar1 + 0x41c) = local_15c[4];
              *(uint *)(iVar14 + (uVar29 + 0x42) * 0x10) = local_15c[5];
            }
            uVar13 = (ulonglong)(uVar25 & uVar10);
          }
          else {
            uVar13 = 0;
          }
          local_15c = local_15c + 6;
        }
        else if (uVar25 == 0xfffe) {
          if (uVar34 != 0) {
            uVar23 = 0;
          }
          uVar13 = (ulonglong)uVar23;
          local_15c = local_15c + (uVar24 >> 0x10) + 1;
        }
        else if (uVar25 == 0xffff) {
          uVar25 = (uint)(uVar34 == 0 && uVar29 == 0);
          if ((int)uVar16 != 0) {
            uVar25 = 0;
          }
          uVar29 = 0;
          do {
            if (*(int *)(iVar14 + uVar29 * 4 + 0x2f0) != 0) {
              uVar13 = (ulonglong)(uVar26 == 0x1c);
              goto LAB_1010d354;
            }
            uVar29 = uVar29 + 1;
          } while (uVar29 < 0x10);
          uVar13 = (ulonglong)(uVar25 & uVar23);
LAB_1010d354:
          local_1b0 = 1;
          local_15c = local_15c + 1;
          local_194 = uVar23;
        }
        else {
          if (0x60 < uVar25) {
            uVar23 = 0;
          }
          uVar26 = uVar24 & 0xff0000;
          if (((uVar26 == 0) ||
              ((uVar25 - 0x29 < 0x36 &&
               ((0x20000000000011U >> ((ulonglong)(uVar25 - 0x29) & 0x3f) & 1) != 0 &&
                uVar26 < 0x60001)))) || ((uVar25 == 0x42 && ((uVar26 - 0x10000 & 0xfffeffff) == 0)))
             ) {
            uVar26 = 1;
          }
          else {
            uVar26 = 0;
          }
          if ((uVar24 & 0xe0000000) != 0) {
            uVar26 = 0;
          }
          cVar7 = *(char *)(uVar25 + 0x10188780);
          local_1ac = (int)cVar7;
          if ((local_1ac == -1) ||
             ((bVar8 && ((iVar1 = cVar7 * 0xe, ((byte)(&DAT_101887f0)[cVar7 * 0xe] >> 2 & 1) != 0 ||
                         ((*(short *)(&DAT_101887f6 + iVar1) == 0 &&
                          (*(short *)(&DAT_101887f4 + iVar1) == 0)))))))) {
            uVar26 = 0;
          }
          else {
            uVar26 = uVar26 & uVar23;
          }
          puVar17 = local_15c + 1;
          uVar34 = *puVar17;
          iVar1 = local_1ac * 0xe;
          local_1a0 = &DAT_101887f0 + iVar1;
          uVar26 = uVar26 & (*(short *)(&DAT_101887f4 + iVar1) == 0 || (int)uVar34 < 0);
          if (uVar26 == 0) {
            uVar13 = 0;
            break;
          }
          puVar11 = local_15c;
          if (uVar21 != 0) {
            puVar11 = (uint *)uVar12;
          }
          local_b8 = CONCAT44(puVar11,(uint)local_b8);
          if (local_b0[4] <= uVar21) {
            uVar26 = 0;
          }
          uVar22 = (ulonglong)((byte)(&DAT_101887f1)[iVar1] + uVar21);
          local_16c = CONCAT44(local_16c._4_4_,(byte)(&DAT_101887f1)[iVar1] + uVar21);
          if (((byte)(&DAT_101887f0)[local_1ac * 0xe] >> 1 & 1) != 0) {
            *(int *)(iVar14 + 0x1218) = *(int *)(iVar14 + 0x1218) + 1;
          }
          if (*(ushort *)(&DAT_101887f4 + local_1ac * 0xe) == 0) {
            uVar34 = 0;
            uVar30 = 0;
            puVar11 = puVar17;
          }
          else {
            uVar24 = (uVar34 & 0x1800 | uVar34 >> 0x14 & 0x7ff) >> 8;
            uVar30 = uVar34 & 0x7ff;
            puVar11 = local_15c + 2;
            if ((*(byte *)(uVar24 + 0x10188ab0) <= uVar30) ||
               (uVar10 = 1, (uVar34 & 0xf000000) != 0)) {
              uVar10 = 0;
            }
            if (0x700000 < (uVar34 & 0xf00000)) {
              uVar10 = 0;
            }
            uVar26 = uVar10 & uVar26;
            if ((uVar26 != 0) &&
               ((*(ushort *)(&DAT_101887f4 + local_1ac * 0xe) &
                *(ushort *)(&DAT_10188750 + uVar24 * 2)) == 0)) {
              uVar26 = 0;
            }
            uVar34 = uVar34 & 0xf0000;
            if (uVar34 == 0) {
              uVar34 = 0xf0000;
            }
            if (uVar25 == 0x41) {
              uVar34 = 7;
            }
            else {
              uVar34 = uVar34 >> 0x10;
            }
          }
          uVar13 = (ulonglong)uVar26;
          if (bVar8) {
            uVar10 = *puVar11;
            uVar24 = uVar10 & 0xff0000;
            if (((-1 < (int)uVar10) || ((uVar10 & 0x1800 | uVar10 >> 0x14 & 0x7ff) >> 8 != 0x13)) ||
               (uVar21 = 1, (uVar10 & 0x7ff) != 0)) {
              uVar21 = 0;
            }
            uVar23 = 0;
            if ((uVar10 & 0xf000000) == 0xd000000 || (uVar10 & 0xf000000) == 0) {
              uVar23 = uVar21 & uVar26;
            }
            uVar23 = uVar23 & ((((uVar24 == 0xe40000 || uVar24 == 0) || uVar24 == 0x550000) ||
                               uVar24 == 0xaa0000) || uVar24 == 0xff0000);
            uVar13 = (ulonglong)uVar23;
            if (uVar23 != 0) {
              local_15c = puVar17;
            }
          }
          puVar11 = local_15c;
          uVar10 = FUN_1010d9c8(uVar25);
          local_80[0] = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80[3] = 0;
          uVar21 = 0;
          uStack_c8 = CONCAT44(uVar10,(undefined4)uStack_c8);
          uVar24 = 0;
          local_b0[0] = 0;
          local_b0[1] = 0;
          local_b0[2] = 0;
          local_b0[3] = 0;
          puVar17 = (uint *)0x0;
          local_80[4] = 0;
          local_80[5] = 0;
          local_80[6] = 0;
          local_80[7] = 0;
          uVar26 = 0;
          local_80[0xc] = 0;
          local_80[0xd] = 0;
          local_80[0xe] = 0;
          local_80[0xf] = 0;
          local_80[8] = 0;
          local_80[9] = 0;
          local_80[10] = 0;
          local_80[0xb] = 0;
          local_180[0] = 0;
          iVar14 = (int)uVar15;
          uVar12 = extraout_x1;
          uVar28 = extraout_x13;
          if ((int)uVar13 != 0) {
            uStack_94 = (uint)extraout_x1;
            uStack_90 = (uint)uVar16;
            local_188 = (int)extraout_x13;
            local_9c = uVar29;
            local_98 = uVar10;
            uStack_8c = (uint)uVar20;
            uStack_88 = (uint)uVar22;
            do {
              if (3 < uVar26) break;
              iVar1 = (local_1ac * 7 + uVar26) * 2;
              uVar6 = *(ushort *)(&DAT_101887f6 + iVar1);
              if (uVar6 == 0) break;
              puVar2 = (uint *)(local_188 + (uVar26 + (int)puVar17) * 4);
              uVar23 = *puVar2;
              uVar21 = uVar23 & 0x1800 | uVar23 >> 0x14 & 0x700;
              puVar3 = local_b0 + uVar26;
              puVar4 = local_80 + uVar26 + 0xc;
              uVar32 = uVar21 >> 8;
              *puVar4 = uVar23 & 0xff0000;
              bVar9 = *(byte *)(uVar32 + 0x10188ab0);
              uVar29 = uVar23 & 0xf000000;
              uVar10 = uVar23 >> 0x1f;
              *puVar3 = uVar23 & 0x7ff;
              local_80[uVar26 + 4] = uVar29;
              if ((uint)bVar9 <= (uVar23 & 0x7ff)) {
                uVar10 = 0;
              }
              if (uVar29 == 0) {
LAB_1010c764:
                uVar10 = uVar10 & (uint)uVar13;
                if (uVar10 == 0) {
                  uVar10 = 0;
                  goto LAB_1010c9bc;
                }
                if (uVar32 == 0x11) {
                  uVar29 = 0x1000;
                  if (*puVar3 != 1) {
                    uVar29 = 0x800;
                  }
                }
                else {
                  uVar29 = (uint)*(ushort *)(&DAT_10188750 + uVar32 * 2);
                }
                local_80[uVar26] = uVar29;
                if ((uVar29 & uVar6) == 0) {
                  uVar10 = 0;
                }
                if (((short)uVar6 < 0) && (local_80[uVar26 + 4] != 0)) {
                  uVar10 = 0;
                }
                uVar21 = *puVar4;
                if ((uVar6 >> 0xe & 1) == 0) {
LAB_1010c844:
                  uVar33 = 1;
                }
                else {
                  if (uVar21 == 0xe40000) {
                    uVar21 = 0xe40000;
                    goto LAB_1010c844;
                  }
                  uVar33 = 0;
                }
                uVar10 = uVar10 & uVar33;
                if (uVar29 == 0x1000) {
                  *puVar4 = 0;
                  if (uVar21 != 0xe40000) {
                    uVar10 = 0;
                  }
LAB_1010c898:
                  bVar8 = true;
                }
                else {
                  uVar29 = uVar21 & 0xff0000;
                  if (((((uVar21 & 0xff0000) == 0) || (uVar29 == 0x550000)) || (uVar29 == 0xaa0000))
                     || (uVar29 == 0xff0000)) goto LAB_1010c898;
                  bVar8 = false;
                }
                local_180[uVar26] = bVar8;
                uVar10 = ((uVar6 & 0x2000) == 0 || bVar8) & uVar10;
                if ((uVar23 >> 0xd & 1) == 0) goto LAB_1010c9bc;
                uVar29 = puVar2[1];
                uVar21 = (uVar29 & 0x1800 | uVar29 >> 0x14 & 0x7ff) >> 8;
                if ((uVar21 != 0xf) || ((uVar29 & 0xff0000) != 0xe40000 || uVar32 != 1)) {
                  uVar10 = 0;
                }
                if (((uint)*(byte *)(uVar21 + 0x10188ab0) <= (uVar29 & 0x7ff)) ||
                   (uVar21 = 1, (uVar29 & 0xf000000) != 0)) {
                  uVar21 = 0;
                }
                puVar17 = (uint *)((int)puVar17 + 1);
                local_80[uVar26 + 8] = uVar29;
                if (uVar32 == 1) {
                  uVar13 = (ulonglong)(uVar10 & uVar21);
                  uVar29 = 0;
                  if (uVar26 != 0) {
                    do {
                      local_198 = puVar4;
                      if ((uint)uVar13 == 0) break;
                      if (local_80[uVar29] == 1) {
                        uVar13 = (ulonglong)((uint)(local_b0[uVar29] == *puVar3) & (uint)uVar13);
                      }
                      uVar29 = uVar29 + 1;
                    } while (uVar29 < uVar26);
                  }
                  *(undefined1 *)(iVar14 + 0x147) = 1;
                  if (extraout_w11 != '\0') {
                    *(undefined1 *)(iVar14 + 0x148) = 1;
                  }
                }
                else {
                  uVar13 = 0;
                }
              }
              else {
                if (uVar29 == 0x1000000) {
                  if ((uVar21 < 0x100) || (((uVar32 - 1 & 0xffffffee) == 0 && (uVar32 != 0x12))))
                  goto LAB_1010c764;
                }
                else if ((((uVar29 + 0xf5000000 & 0xfeffffff) == 0) &&
                         (((uVar21 < 0x100 || (uVar32 - 1 < 2)) ||
                          ((uVar32 == 0x11 && (*puVar3 == 0)))))) ||
                        ((uVar29 == 0xd000000 && (uVar32 == 0x13 || uVar32 == 0xe))))
                goto LAB_1010c764;
                uVar10 = 0;
LAB_1010c9bc:
                uVar13 = (ulonglong)uVar10;
              }
              uVar29 = (uint)(byte)local_1a0[3];
              uVar10 = 0xf;
              if (uVar25 == 0x5a) {
                if (uVar26 < 2) {
                  uVar29 = 3;
                }
              }
              else if ((uVar25 == 0x42 && uVar26 == 0) || ((uVar25 == 0x5d && (uVar26 != 1)))) {
                bVar9 = *(byte *)((puVar11[3] & 0x7ff) + iVar14 + 0x14f);
                uVar29 = 7;
                if ((bVar9 & 0x1f) == 2) {
                  uVar29 = 3;
                }
                if ((local_9c != 0) && (uVar29 = uVar10, (bVar9 & 0x1f) == 2)) {
                  uVar29 = 0xb;
                }
              }
              if ((uVar25 == 0x5f && uVar26 == 0) &&
                 (uVar29 = 0xb, (*(byte *)((puVar11[3] & 0x7ff) + iVar14 + 0x14f) & 0x1f) != 2)) {
                uVar29 = uVar10;
              }
              uVar21 = *puVar4;
              if (local_1a0[2] != '\0') {
                uVar29 = uVar34 & uVar29;
              }
              uVar23 = 1 << (ulonglong)(uVar21 >> 0x16 & 3);
              if ((uVar29 & 8) == 0) {
                uVar23 = 0;
              }
              uVar32 = 1 << (ulonglong)(uVar21 >> 0x14 & 3);
              if ((uVar29 & 4) == 0) {
                uVar32 = 0;
              }
              uVar33 = 1 << (ulonglong)(uVar21 >> 0x12 & 3);
              if ((uVar29 & 2) == 0) {
                uVar33 = 0;
              }
              uVar21 = 1 << (ulonglong)(uVar21 >> 0x10 & 3);
              if ((uVar29 & 1) == 0) {
                uVar21 = 0;
              }
              uVar21 = uVar23 | uVar32 | uVar33 | uVar21;
              uVar29 = uVar21 & 0xff;
              if (uVar25 != 0x1e) {
                if ((uVar26 == 2) || (*(short *)(&DAT_101887f8 + iVar1) == 0)) {
                  uVar23 = local_98;
                  if (local_98 == 0) goto LAB_1010ccd4;
                }
                else {
                  uVar23 = 1;
                }
                uVar33 = local_80[uVar26];
                uVar32 = 0;
                do {
                  bVar9 = (byte)uVar21;
                  if (uVar33 == 1) {
                    if (local_80[uVar26 + 8] != 0) {
                      uVar19 = 0;
                      do {
                        pbVar27 = (byte *)(uVar19 + iVar14);
                        uVar19 = uVar19 + 1;
                        *pbVar27 = *pbVar27 | bVar9;
                        uVar24 = 0xf;
                      } while (uVar19 < 10);
                      goto LAB_1010ccc4;
                    }
                    uVar24 = (uint)*(byte *)((int)&local_16c + uVar32 + *puVar3 + 4);
                    pbVar27 = (byte *)(uVar32 + *puVar3 + iVar14);
LAB_1010ccb8:
                    bVar5 = *pbVar27;
LAB_1010ccc0:
                    *pbVar27 = bVar5 | bVar9;
                  }
                  else {
                    if (uVar33 == 2) {
                      uVar24 = 0xf;
                      pbVar27 = (byte *)(uVar32 + *puVar3 + iVar14 + 0x38);
                      goto LAB_1010ccb8;
                    }
                    if (uVar33 == 4) {
                      pbVar27 = (byte *)(uVar32 + *puVar3 + iVar14 + 10);
                      bVar5 = *pbVar27;
                      uVar24 = (uint)bVar5;
                      goto LAB_1010ccc0;
                    }
                    if (uVar33 == 8) {
                      uVar24 = 0xf;
                      pbVar27 = (byte *)(uVar32 + *puVar3 + iVar14 + 0x15f);
                      goto LAB_1010ccb8;
                    }
                    if (uVar33 == 0x10) {
                      puVar18 = (undefined1 *)(uVar32 + *puVar3 + iVar14 + 0x16f);
LAB_1010cc18:
                      *puVar18 = 1;
                      uVar24 = 0xf;
                    }
                    else {
                      if (uVar33 == 0x20) {
                        uVar24 = 0xf;
                        pbVar27 = (byte *)(uVar32 + *puVar3 + iVar14 + 0x17f);
                        goto LAB_1010ccb8;
                      }
                      if (uVar33 != 0x40) {
                        if (uVar33 == 0x80) {
                          puVar18 = (undefined1 *)(uVar32 + *puVar3 + iVar14 + 0x146);
                        }
                        else {
                          if (uVar33 != 0x400) {
                            if (uVar33 == 0x800) {
                              uVar24 = extraout_w9 & 0xff;
                              pbVar27 = (byte *)(iVar14 + 0x144);
                            }
                            else {
                              if (uVar33 != 0x1000) goto LAB_1010ccc4;
                              uVar24 = extraout_w10 & 0xff;
                              pbVar27 = (byte *)(iVar14 + 0x145);
                            }
                            goto LAB_1010ccb8;
                          }
                          puVar18 = (undefined1 *)(uVar32 + *puVar3 + iVar14 + 0x180);
                        }
                        goto LAB_1010cc18;
                      }
                      uVar24 = uVar10;
                      if (*(char *)(uVar32 + *puVar3 + iVar14 + 0x14f) == '\0') {
                        uVar24 = 0;
                      }
                    }
                  }
LAB_1010ccc4:
                  uVar32 = uVar32 + 1;
                  local_198 = puVar17;
                } while (uVar32 < uVar23);
              }
LAB_1010ccd4:
              if ((uVar25 != 0x58 || uVar26 == 0) && (uVar25 != 1 || extraout_w15 != 4)) {
                uVar13 = (ulonglong)((uint)(uVar29 == (uVar29 & uVar24)) & (uint)uVar13);
              }
              uVar26 = uVar26 + 1;
            } while ((int)uVar13 != 0);
            uVar12 = (ulonglong)uStack_94;
            uVar16 = (ulonglong)uStack_90;
            uVar20 = (ulonglong)uStack_8c;
            uVar22 = (ulonglong)uStack_88;
            uVar28 = extraout_x13 & 0xffffffff;
            uVar21 = (uint)local_180[0];
            uStack_1a4 = uVar30;
            local_194 = extraout_w14;
            local_184 = uVar34;
          }
          if (extraout_w15 == 4) {
            if (uVar25 != 1) {
              pbVar27 = (byte *)(uVar30 + iVar14 + 10);
              goto LAB_1010cd78;
            }
            pbVar27 = (byte *)(uVar30 + iVar14 + 10);
            *pbVar27 = *pbVar27 & ((byte)uVar34 ^ 0xff);
            uVar26 = 0;
            do {
              uVar29 = 1 << (ulonglong)(uVar26 & 0x1f);
              if (((uVar29 & uVar34) != 0) &&
                 ((1 << (ulonglong)(local_80[0xc] >> (ulonglong)(uVar26 * 2 + 0x10 & 0x1f) & 3) &
                  uVar24) != 0)) {
                *pbVar27 = *pbVar27 | (byte)uVar29;
              }
              uVar26 = uVar26 + 1;
              uStack_1a4 = uVar30;
            } while (uVar26 < 4);
          }
          else {
            if (extraout_w15 != 0x20) {
              if (extraout_w15 == 0x100) {
                pbVar27 = (byte *)(uVar30 + iVar14 + 0x14b);
                goto LAB_1010cd78;
              }
              if (extraout_w15 != 0x200) goto LAB_1010ce08;
              uVar13 = (ulonglong)((uint)(extraout_w14 == 0xf0000) & (uint)uVar13);
              *(undefined1 *)(iVar14 + 0x330) = 1;
            }
            pbVar27 = (byte *)(uVar30 + iVar14 + 0x17f);
LAB_1010cd78:
            *pbVar27 = *pbVar27 | (byte)uVar34;
          }
LAB_1010ce08:
          uVar26 = uVar25;
          if (((4 < uVar25 - 0x58) || ((0x1dU >> (ulonglong)(uVar25 - 0x58 & 0x1f) & 1) == 0)) &&
             (5 < uVar25)) {
            uVar29 = (uint)uVar13;
            if (uVar25 == 6) {
              uVar13 = (ulonglong)(uVar21 & uVar29 & 0xff);
            }
            else if (uVar25 == 7) {
LAB_1010d248:
              uVar13 = (ulonglong)(uVar29 & 0xff & uVar21);
            }
            else if (3 < uVar25 - 8) {
              if ((uVar25 == 0xe) || (uVar25 == 0xf)) goto LAB_1010d248;
              if (uVar25 - 0x12 < 2) goto LAB_1010d25c;
              if (uVar25 == 0x14) {
LAB_1010d224:
                bVar8 = extraout_w14 == 0xf0000;
LAB_1010d228:
                if ((bVar8) && (local_80[5] == 0)) {
LAB_1010d234:
                  uVar25 = 1;
                }
                else {
                  uVar25 = 0;
                }
              }
              else {
                if (uVar25 == 0x15) {
LAB_1010d21c:
                  bVar8 = extraout_w14 == 0x70000;
                  goto LAB_1010d228;
                }
                if (uVar25 == 0x16) goto LAB_1010d224;
                if (uVar25 == 0x17) goto LAB_1010d21c;
                if (uVar25 == 0x18) {
                  bVar8 = extraout_w14 == 0x30000;
                  goto LAB_1010d228;
                }
                if ((uVar25 == 0x19) || (uVar25 == 0x1a)) {
                  *(undefined1 *)(iVar14 + 0x14a) = 0;
                  goto LAB_1010d25c;
                }
                uVar34 = (uint)uVar16;
                if (uVar25 == 0x1b) {
                  uVar13 = (ulonglong)(uVar34 < 0x20 & uVar29);
                  piVar31 = local_150 + uVar34 + 1;
                  iVar14 = 1;
                  goto LAB_1010d1d0;
                }
                if (uVar25 == 0x1c) {
                  bVar8 = local_150[uVar34] == 0;
LAB_1010d1a4:
                  uVar13 = (ulonglong)(bVar8 & uVar29);
                  goto LAB_1010d25c;
                }
                if (uVar25 == 0x1d) {
                  bVar8 = local_150[uVar34] == 1;
                  goto LAB_1010d17c;
                }
                if (uVar25 == 0x1e) {
                  uVar13 = (ulonglong)(extraout_w12 == 0x1c & uVar29);
                  local_c0._0_5_ = CONCAT14(1,(undefined4)local_c0);
                  *(int *)(iVar14 + local_b0[0] * 4 + 0x2f0) = (int)puVar11 - (int)local_17c >> 2;
                  *(undefined1 *)(iVar14 + 0x14a) = 0;
                  goto LAB_1010d25c;
                }
                if (uVar25 == 0x20) goto LAB_1010d25c;
                if (uVar25 == 0x21) {
                  if (((extraout_w15 == local_80[0]) && (uVar30 == local_b0[0])) ||
                     ((extraout_w15 == local_80[1] && (uVar30 == local_b0[1])))) {
                    uVar25 = 0;
                  }
                  else {
                    uVar25 = 1;
                  }
                  uVar13 = (ulonglong)
                           (uVar29 & ((extraout_w14 - 0x10000 & 0xfff8ffff) == 0 &&
                                     extraout_w14 != 0x80000) & uVar25);
                  goto LAB_1010d25c;
                }
                if (uVar25 == 0x23) goto LAB_1010d25c;
                if (uVar25 == 0x24) {
                  if ((extraout_w15 == local_80[0]) && (uVar25 = 0, uVar30 == local_b0[0]))
                  goto LAB_1010d240;
                  goto LAB_1010d234;
                }
                if (uVar25 != 0x25) {
                  if (uVar25 == 0x26) {
                    uVar13 = (ulonglong)(uVar34 < 0x20 & uVar29);
                    piVar31 = local_150 + uVar34 + 1;
                    iVar14 = 2;
                  }
                  else {
                    if (uVar25 == 0x27) {
                      bVar8 = local_150[uVar34] == 2;
LAB_1010d17c:
                      uVar16 = (ulonglong)(uVar34 - 1);
                      uVar25 = (int)uVar20 - 1;
                      uVar20 = (ulonglong)uVar25;
                      uVar13 = (ulonglong)(bVar8 & uVar29);
                      local_158 = CONCAT44(uVar34 - 1,uVar25);
                      goto LAB_1010d25c;
                    }
                    if ((uVar25 != 0x28) && (uVar25 != 0x29)) {
                      if (uVar25 == 0x2a) {
                        bVar8 = local_150[uVar34] == 3;
                        goto LAB_1010d1a4;
                      }
                      if (uVar25 == 0x2b) {
                        bVar8 = local_150[uVar34] == 3;
                        goto LAB_1010d17c;
                      }
                      if (uVar25 == 0x2c) {
                        uVar30 = 0;
                        uVar25 = 1;
                        do {
                          if (uVar34 < uVar25) break;
                          piVar31 = local_150 + uVar25;
                          uVar25 = uVar25 + 1;
                          bVar8 = *piVar31 - 1U < 2;
                          uVar30 = (uint)bVar8;
                        } while (!bVar8);
                      }
                      else {
                        if (uVar25 != 0x2d) {
                          if (uVar25 != 0x41) {
                            if ((uVar25 == 0x42) || (uVar25 == 0x5d)) {
LAB_1010cf80:
                              *(uint *)(iVar14 + 0x1214) =
                                   1 << (ulonglong)(local_b0[1] & 0x1f) | *(uint *)(iVar14 + 0x1214)
                              ;
                            }
                            else if (uVar25 != 0x5e) {
                              if (uVar25 == 0x5f) goto LAB_1010cf80;
                              if (uVar25 == 0x60) {
                                uVar30 = 0;
                                uVar25 = 1;
                                do {
                                  if (uVar34 < uVar25) break;
                                  piVar31 = local_150 + uVar25;
                                  uVar25 = uVar25 + 1;
                                  bVar8 = *piVar31 - 1U < 2;
                                  uVar30 = (uint)bVar8;
                                } while (!bVar8);
                                goto LAB_1010d008;
                              }
                            }
                          }
                          goto LAB_1010d25c;
                        }
                        uVar30 = 0;
                        uVar25 = 1;
                        do {
                          if (uVar34 < uVar25) break;
                          piVar31 = local_150 + uVar25;
                          uVar25 = uVar25 + 1;
                          bVar8 = *piVar31 - 1U < 2;
                          uVar30 = (uint)bVar8;
                        } while (!bVar8);
                      }
LAB_1010d008:
                      uVar13 = (ulonglong)(uVar30 & uVar29);
                      goto LAB_1010d25c;
                    }
                    uVar13 = (ulonglong)(uVar34 < 0x20 & uVar29);
                    piVar31 = local_150 + uVar34 + 1;
                    iVar14 = 3;
                  }
LAB_1010d1d0:
                  local_158._4_4_ = uVar34 + 1;
                  *piVar31 = iVar14;
                  uVar15 = (ulonglong)local_170;
                  uVar22 = local_16c & 0xffffffff;
                  uVar12 = (ulonglong)local_b8._4_4_;
                  uVar20 = (ulonglong)((int)local_158 + 1U);
                  uVar16 = (ulonglong)local_158._4_4_;
                  local_158 = CONCAT44(local_158._4_4_,(int)local_158 + 1U);
                  *(undefined1 *)(local_170 + 0x14a) = 0;
                  puVar11 = local_15c;
                  uVar26 = local_d0._4_4_;
                  goto LAB_1010d25c;
                }
                uVar25 = (uint)((extraout_w14 - 0x10000 & 0xfffcffff) == 0 &&
                               extraout_w14 != 0x40000);
              }
LAB_1010d240:
              uVar13 = (ulonglong)(uVar29 & uVar25);
            }
          }
LAB_1010d25c:
          if (*(short *)(local_1a0 + 4) != 0) {
            puVar11 = puVar11 + 1;
          }
          uVar25 = 0;
          if ((int)uVar13 != 0) {
            while ((puVar17 = (uint *)uVar28, uVar25 < 4 &&
                   (*(short *)(&DAT_101887f6 + (local_1ac * 7 + uVar25) * 2) != 0))) {
              if (((*puVar17 & 0x1800 | *puVar17 >> 0x14 & 0x7ff) >> 8 != 0x11) &&
                 (local_80[uVar25 + 8] != 0)) {
                puVar11 = puVar11 + 1;
                puVar17 = puVar17 + 1;
              }
              uVar28 = ZEXT48(puVar17 + 1);
              puVar11 = puVar11 + 1;
              uVar25 = uVar25 + 1;
            }
          }
          local_b8 = CONCAT44(local_b8._4_4_,uVar26);
          local_15c = puVar11 + 1;
        }
      }
      param_3 = local_19c;
    } while ((int)uVar13 != 0);
  }
  puVar17 = local_15c;
  piVar31 = local_17c;
  uVar26 = 0;
  do {
    if ((*(int *)(param_3 + uVar26 * 4 + 0x2f0) == 0) ||
       (*(char *)(uVar26 + param_3 + 0x180) != '\0')) {
      uVar25 = 1;
    }
    else {
      uVar25 = 0;
    }
    uVar26 = uVar26 + 1;
    uVar25 = uVar25 & (uint)uVar13;
    uVar13 = (ulonglong)uVar25;
  } while (uVar26 < 0x10);
  (&DAT_0000126c)[param_3] = 0xff;
  if (uVar25 != 0) {
    local_1b0 = 0;
    bVar9 = FUN_1010da98(local_17c,uVar12 & 0xffffffff,param_3 + 0x2f0,&DAT_10188b28,&local_1b0);
    uVar13 = (ulonglong)bVar9;
    *(undefined1 *)(param_3 + 0x149) = (undefined1)local_1b0;
    *local_84 = (int)puVar17 - (int)piVar31 >> 2;
  }
  return uVar13;
}

