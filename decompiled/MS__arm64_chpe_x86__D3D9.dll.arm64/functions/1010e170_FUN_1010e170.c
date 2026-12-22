/*
 * FUN_1010e170 at 1010e170
 * undefined FUN_1010e170(void)
 * Address ranges: 1010e170-1010f52b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1010e170(uint *param_1,undefined2 param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined *puVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  byte bVar8;
  bool bVar9;
  undefined1 uVar10;
  uint uVar11;
  ulonglong extraout_x1;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong extraout_x9;
  uint uVar26;
  ulonglong uVar27;
  ulonglong extraout_x10;
  uint extraout_w11;
  uint uVar28;
  int *piVar29;
  uint extraout_w12;
  undefined1 *puVar30;
  byte *pbVar31;
  int iVar32;
  int extraout_w13;
  uint extraout_w14;
  int extraout_w15;
  uint *puVar33;
  uint uVar34;
  uint *puVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int local_200;
  int local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1e8 [7];
  uint *local_1cc;
  uint local_1c8 [6];
  byte local_1b0;
  undefined8 *local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint *local_19c;
  undefined8 local_198;
  int local_190 [32];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  uint *local_f8;
  uint *local_f0;
  uint local_ec;
  int iStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  int *local_c4;
  uint local_c0 [4];
  uint local_b0 [4];
  uint auStack_a0 [4];
  undefined8 local_90;
  undefined2 local_88;
  undefined2 local_86;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  
  local_1cc = param_1;
  local_c4 = param_4;
  FUN_10156570(param_3,0,0x4aa4);
  uVar11 = *param_1;
  uStack_7c = 0x8000800020002;
  uStack_84 = 0x3000300010001;
  uVar16 = (ulonglong)param_3;
  uStack_6c = 0;
  uStack_64 = 0;
  uStack_5c = 0x10001000000000;
  bVar9 = uVar11 + 0x1fe00 < 2;
  uVar14 = (ulonglong)bVar9;
  uStack_4c = 0x10001000000000;
  local_190[2] = 0;
  local_190[3] = 0;
  local_190[6] = 0;
  local_190[7] = 0;
  local_190[4] = 0;
  local_190[5] = 0;
  local_190[10] = 0;
  local_190[0xb] = 0;
  local_190[8] = 0;
  local_190[9] = 0;
  local_190[0xe] = 0;
  local_190[0xf] = 0;
  local_190[0xc] = 0;
  local_190[0xd] = 0;
  local_90 = 0x2000100020000c;
  uStack_74 = 0x100010;
  uStack_54 = 0x10001;
  local_44 = 0x10000;
  local_1b0 = 0xfffe0200 < uVar11;
  local_190[0x12] = 0;
  local_190[0x13] = 0;
  local_190[0x10] = 0;
  local_190[0x11] = 0;
  local_190[0x16] = 0;
  local_190[0x17] = 0;
  local_190[0x14] = 0;
  local_190[0x15] = 0;
  local_1ac = &local_90;
  local_190[0x1a] = 0;
  local_190[0x1b] = 0;
  local_190[0x18] = 0;
  local_190[0x19] = 0;
  local_190[0x1e] = 0;
  local_190[0x1f] = 0;
  local_190[0x1c] = 0;
  local_190[0x1d] = 0;
  local_1a8 = 0;
  local_19c = param_1 + 1;
  uVar36 = 0;
  uVar22 = 0;
  *(char *)(param_3 + 0x4aa1) = (char)uVar11;
  uVar12 = 0;
  uVar27 = (ulonglong)local_1b0;
  local_1a0 = 0;
  *(undefined1 *)(param_3 + 0x4aa0) = 2;
  local_198 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_100 = 0;
  local_f8 = (uint *)0x0;
  local_190[0] = 0;
  local_190[1] = 0;
  local_1a4 = param_3;
  local_88 = param_2;
  local_86 = param_2;
  if (bVar9) {
    local_200 = 0;
    uVar19 = 0;
    uVar18 = 0;
    uVar20 = 0;
    uVar25 = ZEXT48(local_1ac);
    local_1f8 = 0;
    local_1f4 = param_3;
    do {
      uVar36 = (uint)uVar22;
      iVar15 = (int)uVar16;
      param_3 = local_1f4;
      if (local_200 != 0) break;
      uVar34 = *local_19c;
      uVar37 = uVar34 & 0xe0ff0000;
      *(int *)(iVar15 + 0x4a9c) = *(int *)(iVar15 + 0x4a9c) + 1;
      uStack_108 = CONCAT44(1,uVar37);
      uVar38 = uVar34 & 0x10000000;
      bVar9 = uVar38 != 0;
      uVar13 = uVar34 & 0xc0000000;
      local_100._0_4_ = CONCAT13(bVar9,0x10f0f);
      uVar11 = uVar34 & 0xffff;
      local_110 = CONCAT44(uVar34,uVar34) & 0xffffffffffff;
      uVar28 = (uint)uVar14;
      iVar32 = (int)uVar20;
      iVar24 = (int)uVar25;
      if (uVar11 == 0x1f) {
        if ((iVar32 != 0) || (bVar9)) {
          uVar11 = 0;
        }
        else {
          uVar11 = 1;
        }
        if (uVar13 != 0) {
          uVar11 = 0;
        }
        if (((((uVar37 == 0) && (uVar37 = local_19c[2], (int)uVar37 < 0)) &&
             ((uVar37 & 0x1800 | uVar37 >> 0x14 & 0x7ff) >> 8 == 1)) &&
            (((uVar37 & 0xf000000) == 0 && ((uVar37 & 0xf0000) == 0xf0000)))) &&
           ((uVar37 & 0xf00000) == 0)) {
          iVar32 = 2;
          if (*(char *)(iVar15 + 0x4aa1) != '\0') {
            iVar32 = 3;
          }
          if ((((uVar37 & 0x7ff) < (uint)*(ushort *)(iVar24 + iVar32 * 2)) &&
              (uVar38 = local_19c[1], (uVar38 & 0xfff0fff0) == 0x80000000)) &&
             ((uVar38 & 0xf) < 0xe)) {
            uVar14 = (ulonglong)(byte)(uVar11 & uVar28);
            if ((uVar11 & uVar28) != 0) {
              *(byte *)((uVar37 & 0x7ff) + iVar15) =
                   (byte)((uVar38 & 0xf) << 4) | (byte)(uVar38 >> 0x10) & 0xf;
              local_1a8 = 1 << (ulonglong)(uVar37 & 0x1f) | uVar36;
              uVar22 = (ulonglong)local_1a8;
            }
            goto LAB_1010f3d8;
          }
        }
LAB_1010f3d4:
        uVar14 = 0;
LAB_1010f3d8:
        iVar15 = 0xc;
LAB_1010f3dc:
        local_19c = (uint *)((int)local_19c + iVar15);
      }
      else {
        if (uVar11 == 0x2f) {
          if ((iVar32 != 0) || (bVar9)) {
            uVar11 = 0;
          }
          else {
            uVar11 = 1;
          }
          if (uVar13 != 0) {
            uVar11 = 0;
          }
          if (((((uVar37 != 0) || (uVar36 = local_19c[1], -1 < (int)uVar36)) ||
               ((uVar36 & 0x1800 | uVar36 >> 0x14 & 0x7ff) >> 8 != 0xe)) ||
              (((uVar36 & 0xf000000) != 0 || ((uVar36 & 0xf0000) != 0xf0000)))) ||
             ((uVar36 & 0xf007f0) != 0)) goto LAB_1010f3d4;
          uVar14 = (ulonglong)(byte)(uVar11 & uVar28);
          if ((uVar11 & uVar28) != 0) {
            *(undefined1 *)((uVar36 & 0x7ff) + iVar15 + 0x4a0c) = 1;
            *(uint *)(iVar15 + (uVar36 & 0x7ff) * 4 + 0x4a1c) = local_19c[2];
          }
          goto LAB_1010f3d8;
        }
        if (uVar11 == 0x30) {
          if ((iVar32 != 0) || (bVar9)) {
            uVar11 = 0;
          }
          else {
            uVar11 = 1;
          }
          if (uVar13 != 0) {
            uVar11 = 0;
          }
          if ((((uVar37 != 0) || (uVar36 = local_19c[1], -1 < (int)uVar36)) ||
              ((uVar36 & 0x1800 | uVar36 >> 0x14 & 0x7ff) >> 8 != 7)) ||
             ((((uVar36 & 0xf000000) != 0 || ((uVar36 & 0xf0000) != 0xf0000)) ||
              (((uVar36 & 0xf00000) != 0 || (local_19c[5] != 0 || (uVar36 & 0x7f0) != 0))))))
          goto LAB_1010f160;
          uVar14 = (ulonglong)(byte)(uVar11 & uVar28);
          if ((uVar11 & uVar28) != 0) {
            uVar36 = uVar36 & 0x7ff;
            *(undefined1 *)(uVar36 + iVar15 + 0x48f9) = 1;
            iVar32 = iVar15 + uVar36 * 0x10;
            *(uint *)(iVar32 + 0x490c) = local_19c[2];
            *(uint *)(iVar15 + (uVar36 + 0x491) * 0x10) = local_19c[3];
            *(uint *)(iVar32 + 0x4914) = local_19c[4];
            *(uint *)(iVar32 + 0x4918) = local_19c[5];
          }
LAB_1010f164:
          iVar15 = 0x18;
          goto LAB_1010f3dc;
        }
        if (uVar11 == 0x51) {
          if ((iVar32 != 0) || (bVar9)) {
            uVar11 = 0;
          }
          else {
            uVar11 = 1;
          }
          if (uVar13 != 0) {
            uVar11 = 0;
          }
          if (((((uVar37 == 0) && (uVar36 = local_19c[1], (int)uVar36 < 0)) &&
               ((uVar36 & 0x1800 | uVar36 >> 0x14 & 0x7ff) >> 8 == 2)) &&
              (((uVar36 & 0xf000000) == 0 && ((uVar36 & 0xf0000) == 0xf0000)))) &&
             ((uVar36 & 0xf00000) == 0)) {
            uVar36 = uVar36 & 0x7ff;
            iVar32 = 4;
            if (*(char *)(iVar15 + 0x4aa1) != '\0') {
              iVar32 = 5;
            }
            if (uVar36 < *(ushort *)(iVar24 + iVar32 * 2)) {
              uVar14 = (ulonglong)(byte)(uVar11 & uVar28);
              if ((uVar11 & uVar28) != 0) {
                uVar38 = local_19c[2];
                uVar28 = local_19c[3];
                uVar37 = local_19c[4];
                uVar11 = local_19c[5];
                *(undefined1 *)(uVar36 + iVar15 + 0x44f) = 1;
                *(uint *)(iVar15 + (uVar36 + 0x85) * 0x10) = uVar38;
                iVar15 = iVar15 + uVar36 * 0x10;
                *(uint *)(iVar15 + 0x854) = uVar28;
                *(uint *)(iVar15 + 0x858) = uVar37;
                *(uint *)(iVar15 + 0x85c) = uVar11;
              }
              goto LAB_1010f164;
            }
          }
LAB_1010f160:
          uVar14 = 0;
          goto LAB_1010f164;
        }
        uVar28 = uVar13 == 0 & uVar28;
        if (uVar11 == 0xfffe) {
          if (uVar38 != 0) {
            uVar28 = 0;
          }
          uVar14 = (ulonglong)uVar28;
          local_19c = local_19c + (uVar34 >> 0x10) + 1;
        }
        else if (uVar11 == 0xffff) {
          uVar11 = (uint)(uVar38 == 0 && uVar37 == 0);
          if ((int)uVar18 != 0) {
            uVar11 = 0;
          }
          uVar36 = 0;
          do {
            if (*(int *)(iVar15 + uVar36 * 4 + 0x4a5c) != 0) {
              uVar14 = (ulonglong)(local_1f8 == 0x1c);
              goto LAB_1010f03c;
            }
            uVar36 = uVar36 + 1;
          } while (uVar36 < 0x10);
          uVar14 = (ulonglong)(uVar11 & uVar28);
LAB_1010f03c:
          local_200 = 1;
          local_19c = local_19c + 1;
          local_1f0 = uVar28;
        }
        else {
          if (0x60 < uVar11) {
            uVar28 = 0;
          }
          if (((uVar34 & 0xff0000) == 0) ||
             ((uVar11 - 0x29 < 0x36 &&
              ((0x20000000000011U >> ((ulonglong)(uVar11 - 0x29) & 0x3f) & 1) != 0 &&
               (uVar34 & 0xff0000) < 0x60001)))) {
            uVar37 = 1;
          }
          else {
            uVar37 = 0;
          }
          if ((uVar34 & 0xe0000000) != 0) {
            uVar37 = 0;
          }
          cVar7 = *(char *)(uVar11 + 0x10188bc0);
          local_1fc = (int)cVar7;
          if (local_1fc == -1) {
LAB_1010e414:
            uVar37 = 0;
          }
          else {
            iVar1 = cVar7 * 0xc;
            if (((((byte)(&DAT_10188c30)[cVar7 * 0xc] >> 3 & 1) != 0) && ((uVar27 & 0xff) == 0)) ||
               ((bVar9 && ((((byte)(&DAT_10188c30)[cVar7 * 0xc] >> 2 & 1) != 0 ||
                           ((*(short *)(&DAT_10188c36 + iVar1) == 0 &&
                            (*(short *)(&DAT_10188c34 + iVar1) == 0)))))))) goto LAB_1010e414;
            uVar37 = uVar37 & uVar28;
          }
          puVar33 = local_19c + 1;
          uVar28 = *puVar33;
          uVar5 = *(ushort *)(&DAT_10188c34 + local_1fc * 0xc);
          if (((bVar9) && ((uVar27 & 0xff) == 0)) ||
             (uVar37 = uVar37 & (uVar5 == 0 || (int)uVar28 < 0), uVar37 == 0)) {
            uVar14 = 0;
            break;
          }
          local_f8 = local_19c;
          if (iVar32 != 0) {
            local_f8 = (uint *)uVar12;
          }
          local_1a0 = (uint)(byte)(&DAT_10188c31)[local_1fc * 0xc] + iVar32;
          uVar20 = (ulonglong)local_1a0;
          if (0xff < local_1a0) {
            uVar37 = 0;
          }
          if (uVar5 == 0) {
            uVar28 = 0;
            uVar36 = 0;
            puVar35 = puVar33;
          }
          else {
            uVar36 = (uVar28 & 0x1800 | uVar28 >> 0x14 & 0x7ff) >> 8;
            if (((uint)*(ushort *)
                        (iVar24 + ((uint)(*(char *)(iVar15 + 0x4aa1) != '\0') | uVar36 << 1) * 2) <=
                 (uVar28 & 0x7ff)) || (uVar38 = 1, (uVar28 & 0xf000000) != 0)) {
              uVar38 = 0;
            }
            if ((uVar28 & 0xf00000) != 0) {
              uVar38 = 0;
            }
            uVar37 = uVar38 & uVar37;
            if ((uVar37 != 0) && ((uVar5 & *(ushort *)(&DAT_10188b90 + uVar36 * 2)) == 0)) {
              uVar37 = 0;
            }
            uVar28 = uVar28 & 0xf0000;
            if (uVar28 == 0) {
              uVar28 = 0xf0000;
            }
            uVar36 = uVar28 >> 0x10;
            puVar35 = local_19c + 2;
          }
          uVar14 = (ulonglong)uVar37;
          if (bVar9) {
            uVar13 = *puVar35;
            uVar38 = uVar13 & 0xff0000;
            if (((-1 < (int)uVar13) || ((uVar13 & 0x1800 | uVar13 >> 0x14 & 0x7ff) >> 8 != 0x13)) ||
               (uVar34 = 1, (uVar13 & 0x7ff) != 0)) {
              uVar34 = 0;
            }
            uVar23 = 0;
            if ((uVar13 & 0xf000000) == 0xd000000 || (uVar13 & 0xf000000) == 0) {
              uVar23 = uVar34 & uVar37;
            }
            uVar23 = uVar23 & ((((uVar38 == 0xe40000 || uVar38 == 0) || uVar38 == 0x550000) ||
                               uVar38 == 0xaa0000) || uVar38 == 0xff0000);
            uVar14 = (ulonglong)uVar23;
            if (uVar23 != 0) {
              puVar35 = puVar35 + 1;
              local_19c = puVar33;
            }
          }
          puVar33 = local_19c;
          uVar11 = FUN_1010d9c8(uVar11);
          local_1e8[0] = 0;
          local_1e8[1] = 0;
          uStack_108 = CONCAT44(uVar11,(undefined4)uStack_108);
          local_1e8[2] = 0;
          local_1c8[0] = 0;
          local_1c8[1] = 0;
          local_1c8[2] = 0;
          auStack_a0[1] = 0;
          local_b0[0] = 0;
          local_b0[1] = 0;
          local_b0[2] = 0;
          local_c0[0] = 0;
          local_c0[1] = 0;
          local_c0[2] = 0;
          iVar15 = (int)uVar16;
          uVar12 = extraout_x1;
          uVar27 = extraout_x10;
          if ((int)uVar14 != 0) {
            local_f0 = puVar35;
            local_ec = uVar11;
            iVar32 = 0;
            uVar37 = 0;
            local_c8 = (int)extraout_x10;
            uStack_d0 = (int)uVar20;
            uStack_cc = (int)uVar22;
            uStack_d8 = (int)uVar19;
            puStack_d4 = puVar33;
            uStack_e0 = (int)extraout_x1;
            uStack_dc = (int)uVar18;
            do {
              if (2 < uVar37) break;
              iVar24 = (uVar37 + local_1fc * 6) * 2;
              uVar5 = *(ushort *)(&DAT_10188c36 + iVar24);
              if (uVar5 == 0) break;
              puVar33 = local_1c8 + uVar37;
              uVar34 = puVar35[uVar37 + iVar32];
              uVar38 = uVar34 & 0xf000000;
              auStack_a0[uVar37] = uVar38;
              puVar2 = local_b0 + uVar37;
              *puVar2 = uVar34 & 0xff0000;
              uVar23 = uVar34 & 0x1800 | uVar34 >> 0x14 & 0x700;
              uVar17 = uVar23 >> 8;
              uVar26 = (uint)(*(char *)(iVar15 + 0x4aa1) != '\0');
              *puVar33 = uVar34 & 0x7ff;
              uVar13 = uVar34 >> 0x1f;
              if ((uint)*(ushort *)((int)extraout_x9 + (uVar26 + uVar17 * 2) * 2) <=
                  (uVar34 & 0x7ff)) {
                uVar13 = 0;
              }
              if (((uVar38 == 0) ||
                  ((uVar38 == 0x1000000 && ((uVar23 < 0x100 || (uVar17 - 1 < 2)))))) ||
                 ((uVar38 == 0xd000000 && (uVar17 == 0x13 || uVar17 == 0xe)))) {
                uVar13 = uVar13 & (uint)uVar14;
              }
              else {
                uVar13 = 0;
              }
              uVar34 = uVar34 & 0x2000;
              uVar13 = uVar13 & (uVar34 == 0 || uVar17 == 2);
              uVar23 = 0;
              if (uVar13 != 0) {
                uVar6 = *(ushort *)(&DAT_10188b90 + uVar17 * 2);
                local_1e8[uVar37] = (uint)uVar6;
                if ((uVar6 & uVar5) == 0) {
                  uVar13 = 0;
                }
                uVar23 = 0;
                if ((uVar5 & 0x4000) == 0 || uVar38 == 0) {
                  uVar23 = uVar13;
                }
                uVar38 = *puVar2 & 0xff0000;
                if (((uVar5 >> 0xc & 1) == 0) ||
                   (((uVar38 == 0x550000 || uVar38 == 0) || uVar38 == 0xaa0000) ||
                    uVar38 == 0xff0000)) {
                  uVar23 = uVar23 & (*puVar2 == 0xe40000 || (uVar5 & 0x2000) == 0);
                }
                else {
                  uVar23 = 0;
                }
                if (uVar34 != 0) {
                  uVar13 = (puVar35 + uVar37 + iVar32)[1];
                  uVar17 = (uVar13 & 0x1800 | uVar13 >> 0x14 & 0x7ff) >> 8;
                  uVar38 = uVar13 & 0xff0000;
                  if (uVar17 == 3) {
                    if ((uVar38 != 0x550000 && uVar38 != 0) && uVar38 != 0xaa0000) {
                      bVar9 = uVar38 == 0xff0000;
                      goto LAB_1010e810;
                    }
LAB_1010e814:
                    uVar38 = 1;
                  }
                  else {
                    bVar9 = false;
                    if (uVar38 == 0xe40000) {
                      bVar9 = uVar17 == 0xf;
                    }
LAB_1010e810:
                    if (bVar9) goto LAB_1010e814;
                    uVar38 = 0;
                  }
                  if (((uint)*(ushort *)((int)extraout_x9 + (uVar26 + uVar17 * 2) * 2) <=
                       (uVar13 & 0x7ff)) || (uVar23 = uVar23 & uVar38, (uVar13 & 0xf000000) != 0)) {
                    uVar23 = 0;
                  }
                  if (uVar17 == 3) {
                    pbVar31 = (byte *)((uVar13 & 0x7ff) + iVar15 + 0x40);
                    *pbVar31 = (byte)(1 << (ulonglong)(uVar13 >> 0x16 & 3)) |
                               (byte)(1 << (ulonglong)(uVar13 >> 0x14 & 3)) |
                               (byte)(1 << (ulonglong)(uVar13 >> 0x12 & 3)) |
                               (byte)(1 << (ulonglong)(uVar13 >> 0x10 & 3)) | *pbVar31;
                  }
                  iVar32 = iVar32 + 1;
                  local_c0[uVar37] = uVar13;
                }
              }
              uVar13 = *puVar2;
              uVar38 = (uint)*(byte *)(extraout_w13 + 3);
              if (*(char *)(extraout_w13 + 2) != '\0') {
                uVar38 = *(byte *)(extraout_w13 + 3) & uVar36;
              }
              uVar17 = 1 << (ulonglong)(uVar13 >> 0x16 & 3);
              if ((uVar38 & 8) == 0) {
                uVar17 = 0;
              }
              uVar26 = 1 << (ulonglong)(uVar13 >> 0x14 & 3);
              if ((uVar38 & 4) == 0) {
                uVar26 = 0;
              }
              uVar21 = 1 << (ulonglong)(uVar13 >> 0x12 & 3);
              if ((uVar38 & 2) == 0) {
                uVar21 = 0;
              }
              uVar13 = 1 << (ulonglong)(uVar13 >> 0x10 & 3);
              if ((uVar38 & 1) == 0) {
                uVar13 = 0;
              }
              uVar13 = uVar17 | uVar26 | uVar21 | uVar13;
              uVar38 = 0;
              uVar17 = uVar13 & 0xff;
              if (extraout_w14 != 0x1e) {
                if ((uVar37 == 2) || (*(short *)(&DAT_10188c38 + iVar24) == 0)) {
                  uVar26 = local_ec;
                  if (uVar11 == 0) goto LAB_1010eaa8;
                }
                else {
                  uVar26 = 1;
                }
                iStack_e8 = iVar32;
                uStack_e4 = uVar34;
                uVar4 = local_1e8[uVar37];
                uVar21 = 0;
                uVar38 = 0;
                do {
                  bVar8 = (byte)uVar13;
                  if (uVar4 == 1) {
                    pbVar31 = (byte *)(uVar21 + *puVar33 + iVar15 + 0x10);
LAB_1010ea80:
                    *pbVar31 = *pbVar31 | bVar8;
LAB_1010ea8c:
                    uVar38 = 0xf;
                  }
                  else {
                    if (uVar4 == 2) {
                      pbVar31 = (byte *)(uVar21 + *puVar33 + iVar15 + 0x41);
                      goto LAB_1010ea80;
                    }
                    if (uVar4 == 4) {
                      pbVar31 = (byte *)(uVar21 + *puVar33 + iVar15 + 0x20);
                      goto LAB_1010ea80;
                    }
                    if (uVar4 == 8) {
                      iVar24 = uVar21 + *puVar33 + iVar15;
                      *(byte *)(iVar24 + 0x48c7) = *(byte *)(iVar24 + 0x48c7) | bVar8;
                      goto LAB_1010ea8c;
                    }
                    if (uVar4 == 0x10) {
                      puVar30 = (undefined1 *)(uVar21 + *puVar33 + iVar15 + 0x48d7);
LAB_1010e9c8:
                      *puVar30 = 1;
                      goto LAB_1010ea8c;
                    }
                    if (uVar4 == 0x20) {
                      pbVar31 = (byte *)(uVar21 + *puVar33 + iVar15 + 0x48e7);
                      goto LAB_1010ea80;
                    }
                    if (uVar4 == 0x40) {
                      pbVar31 = (byte *)(uVar21 + *puVar33 + iVar15 + 0x40);
                      *pbVar31 = *pbVar31 | bVar8;
LAB_1010e9ec:
                      puVar30 = (undefined1 *)(uVar21 + *puVar33 + iVar15 + 0x48f8);
                      goto LAB_1010e9c8;
                    }
                    if (uVar4 == 0x80) goto LAB_1010e9ec;
                    if (uVar4 == 0x100) {
                      puVar30 = (undefined1 *)(uVar21 + *puVar33 + iVar15 + 0x48e8);
                      goto LAB_1010e9c8;
                    }
                  }
                  uVar21 = uVar21 + 1;
                } while (uVar21 < uVar26);
              }
LAB_1010eaa8:
              if ((uVar34 == 0) || (uVar13 = 0, local_1e8[uVar37] == 2)) {
                uVar13 = 1;
              }
              if (uVar17 != (uVar38 & uVar17)) {
                uVar13 = 0;
              }
              uVar14 = (ulonglong)(uVar13 & uVar23);
              if (uVar34 != 0) {
                *(undefined1 *)(iVar15 + 0x44e) = 1;
              }
              if (extraout_w12 == 4) {
                pbVar31 = (byte *)(extraout_w11 + iVar15 + 0x20);
LAB_1010eb74:
                *pbVar31 = *pbVar31 | (byte)uVar36;
              }
              else {
                if (extraout_w12 == 0x20) {
                  pbVar31 = (byte *)(extraout_w11 + iVar15 + 0x48e7);
                  goto LAB_1010eb74;
                }
                if (extraout_w12 == 0x40) {
                  pbVar31 = (byte *)(extraout_w11 + iVar15 + 0x40);
                  goto LAB_1010eb74;
                }
                if (extraout_w12 == 0x200) {
                  pbVar31 = (byte *)(extraout_w11 + iVar15 + 0x441);
LAB_1010eb38:
                  *pbVar31 = *pbVar31 | (byte)uVar36 | (extraout_w15 != 0) << 7;
                }
                else {
                  if (extraout_w12 == 0x400) {
                    pbVar31 = (byte *)(extraout_w11 + iVar15 + 0x444);
                    goto LAB_1010eb38;
                  }
                  if (extraout_w12 == 0x800) {
                    pbVar31 = (byte *)(extraout_w11 + iVar15 + 0x446);
                    goto LAB_1010eb38;
                  }
                }
              }
              uVar37 = uVar37 + 1;
            } while ((uVar13 & uVar23) != 0);
            uVar12 = extraout_x1 & 0xffffffff;
            uVar18 = uVar18 & 0xffffffff;
            uVar19 = uVar19 & 0xffffffff;
            uVar20 = uVar20 & 0xffffffff;
            uVar22 = uVar22 & 0xffffffff;
            uVar27 = extraout_x10 & 0xffffffff;
            puVar33 = puStack_d4;
            local_1f0 = uVar28;
          }
          uVar25 = extraout_x9;
          uVar11 = extraout_w14;
          if (extraout_w14 < 0x14) goto LAB_1010ef6c;
          uVar36 = (uint)uVar14;
          if (extraout_w14 == 0x14) {
            if ((uVar28 == 0xf0000) && (auStack_a0[1] == 0)) {
              uVar11 = 1;
            }
            else {
              uVar11 = 0;
            }
LAB_1010ef68:
            uVar14 = (ulonglong)(uVar11 & uVar36);
            uVar11 = extraout_w14;
            goto LAB_1010ef6c;
          }
          uVar11 = extraout_w14;
          if (extraout_w14 == 0x15) {
LAB_1010ef30:
            bVar9 = uVar28 == 0x70000;
LAB_1010ef34:
            if ((bVar9) && (auStack_a0[1] == 0)) {
LAB_1010ef3c:
              uVar37 = 1;
            }
            else {
              uVar37 = 0;
            }
LAB_1010ef48:
            uVar14 = (ulonglong)(uVar36 & uVar37);
          }
          else {
            if (extraout_w14 == 0x16) {
              bVar9 = uVar28 == 0xf0000;
              goto LAB_1010ef34;
            }
            if (extraout_w14 == 0x17) goto LAB_1010ef30;
            if (extraout_w14 == 0x18) {
              bVar9 = uVar28 == 0x30000;
              goto LAB_1010ef34;
            }
            if (extraout_w14 - 0x19 < 2) goto LAB_1010ef6c;
            uVar37 = (uint)uVar18;
            if (extraout_w14 == 0x1b) {
              uVar14 = (ulonglong)(uVar37 < 0x20 & uVar36);
              piVar29 = local_190 + uVar37 + 1;
              iVar15 = 1;
              goto LAB_1010eef4;
            }
            if (extraout_w14 == 0x1c) {
              bVar9 = local_190[uVar37] == 0;
LAB_1010ed5c:
              uVar11 = (uint)bVar9;
              goto LAB_1010ef68;
            }
            if (extraout_w14 == 0x1d) {
              bVar9 = local_190[uVar37] == 1;
              goto LAB_1010ed38;
            }
            if (extraout_w14 != 0x1e) {
              if (extraout_w14 == 0x20) goto LAB_1010ef6c;
              if (extraout_w14 == 0x21) {
                uVar36 = uVar36 & ((uVar28 - 0x10000 & 0xfff8ffff) == 0 && uVar28 != 0x80000);
                if (((extraout_w12 == local_1e8[0]) && (extraout_w11 == local_1c8[0])) ||
                   ((extraout_w12 == local_1e8[1] && (extraout_w11 == local_1c8[1])))) {
                  uVar37 = 0;
                }
                else {
LAB_1010edf8:
                  uVar37 = 1;
                }
LAB_1010edfc:
                uVar14 = (ulonglong)(uVar36 & uVar37);
                goto LAB_1010ef6c;
              }
              if (extraout_w14 - 0x22 < 2) goto LAB_1010ef6c;
              if (extraout_w14 != 0x24) {
                if (extraout_w14 == 0x25) {
                  uVar36 = uVar36 & ((uVar28 - 0x10000 & 0xfffcffff) == 0 && uVar28 != 0x40000);
                  if ((local_1e8[1] != local_1e8[2]) || (uVar37 = 0, local_1c8[1] != local_1c8[2]))
                  goto LAB_1010edf8;
                  goto LAB_1010edfc;
                }
                if (extraout_w14 != 0x26) {
                  if (extraout_w14 == 0x27) {
                    bVar9 = local_190[uVar37] == 2;
                  }
                  else {
                    if ((extraout_w14 == 0x28) || (extraout_w14 == 0x29)) {
                      uVar14 = (ulonglong)(uVar37 < 0x20 & uVar36);
                      piVar29 = local_190 + uVar37 + 1;
                      iVar15 = 3;
                      goto LAB_1010eef4;
                    }
                    if (extraout_w14 == 0x2a) {
                      bVar9 = local_190[uVar37] == 3;
                      goto LAB_1010ed5c;
                    }
                    if (extraout_w14 != 0x2b) {
                      if (extraout_w14 == 0x2c) {
                        uVar28 = 0;
                        uVar11 = 1;
                        do {
                          if (uVar37 < uVar11) break;
                          piVar29 = local_190 + uVar11;
                          uVar11 = uVar11 + 1;
                          bVar9 = *piVar29 - 1U < 2;
                          uVar28 = (uint)bVar9;
                        } while (!bVar9);
                      }
                      else if (extraout_w14 == 0x2d) {
                        uVar28 = 0;
                        uVar11 = 1;
                        do {
                          if (uVar37 < uVar11) break;
                          piVar29 = local_190 + uVar11;
                          uVar11 = uVar11 + 1;
                          bVar9 = *piVar29 - 1U < 2;
                          uVar28 = (uint)bVar9;
                        } while (!bVar9);
                      }
                      else {
                        uVar11 = extraout_w14;
                        if (extraout_w14 != 0x60) goto LAB_1010ef6c;
                        uVar28 = 0;
                        uVar11 = 1;
                        do {
                          if (uVar37 < uVar11) break;
                          piVar29 = local_190 + uVar11;
                          uVar11 = uVar11 + 1;
                          bVar9 = *piVar29 - 1U < 2;
                          uVar28 = (uint)bVar9;
                        } while (!bVar9);
                      }
                      uVar14 = (ulonglong)(uVar28 & uVar36);
                      uVar11 = extraout_w14;
                      goto LAB_1010ef6c;
                    }
                    bVar9 = local_190[uVar37] == 3;
                  }
LAB_1010ed38:
                  uVar18 = (ulonglong)(uVar37 - 1);
                  uVar11 = (int)uVar19 - 1;
                  uVar19 = (ulonglong)uVar11;
                  local_198 = CONCAT44(uVar37 - 1,uVar11);
                  uVar11 = (uint)bVar9;
                  goto LAB_1010ef68;
                }
                uVar14 = (ulonglong)(uVar37 < 0x20 & uVar36);
                piVar29 = local_190 + uVar37 + 1;
                iVar15 = 2;
LAB_1010eef4:
                local_198._4_4_ = uVar37 + 1;
                *piVar29 = iVar15;
                uVar12 = ZEXT48(local_f8);
                uVar18 = (ulonglong)local_198._4_4_;
                uVar19 = (ulonglong)((int)local_198 + 1U);
                uVar16 = (ulonglong)local_1a4;
                uVar20 = (ulonglong)local_1a0;
                local_198 = CONCAT44(local_198._4_4_,(int)local_198 + 1U);
                uVar25 = ZEXT48(local_1ac);
                uVar22 = (ulonglong)local_1a8;
                uVar27 = (ulonglong)local_1b0;
                puVar33 = local_19c;
                uVar11 = local_110._4_4_;
                goto LAB_1010ef6c;
              }
              if ((extraout_w12 != local_1e8[0]) || (uVar37 = 0, extraout_w11 != local_1c8[0]))
              goto LAB_1010ef3c;
              goto LAB_1010ef48;
            }
            uVar14 = (ulonglong)(local_1f8 == 0x1c & uVar36);
            *(int *)(iVar15 + local_1c8[0] * 4 + 0x4a5c) = (int)puVar33 - (int)local_1cc >> 2;
          }
LAB_1010ef6c:
          if (*(short *)(extraout_w13 + 4) != 0) {
            puVar33 = puVar33 + 1;
          }
          if ((int)uVar14 != 0) {
            uVar36 = 0;
            while ((uVar36 < 3 && (*(short *)(&DAT_10188c36 + (uVar36 + local_1fc * 6) * 2) != 0)))
            {
              if (((*(short *)(extraout_w13 + 4) != 0) || (uVar36 != 0)) && (local_c0[uVar36] != 0))
              {
                puVar33 = puVar33 + 1;
              }
              puVar33 = puVar33 + 1;
              uVar36 = uVar36 + 1;
            }
          }
          local_19c = puVar33 + 1;
          local_100 = CONCAT44(uVar11,(undefined4)local_100);
          local_1f8 = uVar11;
        }
      }
      uVar36 = (uint)uVar22;
      param_3 = local_1f4;
    } while ((int)uVar14 != 0);
  }
  puVar35 = local_19c;
  puVar33 = local_1cc;
  uVar11 = 0;
  do {
    if ((*(int *)(param_3 + uVar11 * 4 + 0x4a5c) == 0) ||
       (*(char *)(uVar11 + param_3 + 0x48e8) != '\0')) {
      uVar37 = 1;
    }
    else {
      uVar37 = 0;
    }
    uVar11 = uVar11 + 1;
    uVar37 = uVar37 & (uint)uVar14;
    uVar14 = (ulonglong)uVar37;
  } while (uVar11 < 0x10);
  for (uVar11 = 0; (uVar28 = 0, uVar37 != 0 && (uVar28 = (uint)uVar14, uVar11 < 0x10));
      uVar11 = uVar11 + 1) {
    if ((*(char *)(uVar11 + param_3 + 0x10) == '\0') ||
       (uVar37 = 0, (1 << (ulonglong)(uVar11 & 0x1f) & uVar36) != 0)) {
      uVar37 = 1;
    }
    uVar37 = uVar37 & uVar28;
    uVar14 = (ulonglong)uVar37;
  }
  if ((*(byte *)(param_3 + 0x441) & 0xf) != 0xf) {
    uVar28 = 0;
  }
  if (uVar28 == 0) {
    uVar10 = 0;
  }
  else {
    local_200 = 0;
    puVar3 = &DAT_10188b58;
    if ((uVar27 & 0xff) != 0) {
      puVar3 = &DAT_10188b40;
    }
    uVar10 = FUN_1010da98(local_1cc,uVar12 & 0xffffffff,param_3 + 0x4a5c,puVar3,&local_200);
    *(undefined1 *)(param_3 + 0x48ba) = (undefined1)local_200;
    *local_c4 = (int)puVar35 - (int)puVar33 >> 2;
  }
  return uVar10;
}

