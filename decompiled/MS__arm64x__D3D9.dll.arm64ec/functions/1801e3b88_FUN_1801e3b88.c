/*
 * FUN_1801e3b88 at 1801e3b88
 * undefined FUN_1801e3b88(void)
 * Address ranges: 1801e3b88-1801e54af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801e3b88(int *param_1,undefined2 param_2,uint param_3,undefined8 *param_4,
                  undefined4 *param_5)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  char cVar8;
  undefined8 uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *extraout_x1;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  longlong lVar22;
  int extraout_w9;
  uint uVar23;
  undefined8 *puVar24;
  byte bVar25;
  int iVar26;
  uint uVar27;
  ulonglong uVar28;
  ulonglong extraout_x10;
  ulonglong uVar29;
  undefined8 *puVar30;
  undefined4 *extraout_x11;
  undefined4 *puVar31;
  uint uVar32;
  longlong extraout_x12;
  int iVar33;
  uint *puVar34;
  uint uVar35;
  undefined8 *puVar36;
  uint uVar37;
  undefined8 *puVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint local_2a0;
  uint local_29c;
  int local_298;
  int local_294;
  uint local_290;
  uint local_288 [4];
  undefined8 *local_278;
  uint local_270 [4];
  undefined8 local_260;
  undefined4 local_258;
  uint local_250 [4];
  uint local_240;
  undefined *local_238;
  uint local_230;
  undefined8 local_228;
  uint local_220;
  undefined4 local_21c;
  int local_218;
  undefined4 local_214;
  int *local_210;
  uint local_208;
  uint local_204;
  int local_200;
  uint uStack_1fc;
  undefined4 *local_1f8;
  byte abStack_1f0 [28];
  uint local_1d4 [17];
  undefined8 *local_190;
  uint local_188;
  uint *local_180;
  undefined8 local_178;
  int local_170 [32];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  uint *local_d8;
  longlong local_d0;
  undefined8 *local_c8;
  undefined8 *puStack_c0;
  undefined8 *local_b8;
  uint local_b0 [4];
  undefined8 *local_a0;
  undefined4 *local_98;
  longlong lStack_90;
  uint *local_88;
  uint *puStack_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined8 uStack_6a;
  undefined8 uStack_62;
  undefined8 uStack_5a;
  undefined8 uStack_52;
  undefined2 local_4a;
  ulonglong extraout_x15;
  
  local_78 = param_5;
  FUN_18021cd00(param_4 + 2,0,0x4a94);
  puVar20 = param_4 + 0x910;
  puVar19 = param_4 + 0x90a;
  param_4[1] = 0xffffffffffffffff;
  *param_4 = 0xffffffffffffffff;
  lVar22 = 0;
  do {
    *(undefined4 *)((longlong)puVar20 + lVar22 * 4) = 0xffffffff;
    *(undefined4 *)((longlong)puVar19 + lVar22 * 4) = 0xffffffff;
    lVar22 = lVar22 + 1;
  } while (lVar22 != 0xc);
  local_70 = 0x100020;
  iVar26 = *param_1;
  uStack_6a = 0xc000000000001;
  uStack_62 = 0x4000000000010;
  uStack_5a = 0x10000000000000;
  uStack_52 = 0x10000000000001;
  puVar31 = &local_70;
  local_1f8 = puVar31;
  abStack_1f0[0] = 0;
  abStack_1f0[1] = 0;
  abStack_1f0[2] = 0;
  abStack_1f0[3] = 0;
  abStack_1f0[4] = 0;
  abStack_1f0[5] = 0;
  abStack_1f0[6] = 0;
  abStack_1f0[7] = 0;
  local_180 = (uint *)(param_1 + 1);
  local_1d4[2] = 0xffffffff;
  local_1d4[3] = 0xffffffff;
  local_1d4[0] = 0xffffffff;
  local_1d4[1] = 0xffffffff;
  local_1d4[6] = 0xffffffff;
  local_1d4[7] = 0xffffffff;
  local_1d4[4] = 0xffffffff;
  local_1d4[5] = 0xffffffff;
  local_1d4[10] = 0xffffffff;
  local_1d4[0xb] = 0xffffffff;
  local_1d4[8] = 0xffffffff;
  local_1d4[9] = 0xffffffff;
  uVar15 = (ulonglong)(iVar26 == -0x1fd00);
  local_1d4[0xe] = 0xffffffff;
  local_1d4[0xf] = 0xffffffff;
  local_1d4[0xc] = 0xffffffff;
  local_1d4[0xd] = 0xffffffff;
  local_178 = 0;
  local_190 = param_4;
  abStack_1f0[8] = 0;
  abStack_1f0[9] = 0;
  abStack_1f0[10] = 0;
  abStack_1f0[0xb] = 0;
  abStack_1f0[0xc] = 0;
  abStack_1f0[0xd] = 0;
  abStack_1f0[0xe] = 0;
  abStack_1f0[0xf] = 0;
  abStack_1f0[0x10] = 0;
  abStack_1f0[0x11] = 0;
  abStack_1f0[0x12] = 0;
  abStack_1f0[0x13] = 0;
  abStack_1f0[0x14] = 0;
  abStack_1f0[0x15] = 0;
  abStack_1f0[0x16] = 0;
  abStack_1f0[0x17] = 0;
  abStack_1f0[0x18] = 0;
  abStack_1f0[0x19] = 0;
  abStack_1f0[0x1a] = 0;
  abStack_1f0[0x1b] = 0;
  local_1d4[0x10] = 0;
  local_188 = 0;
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
  local_6c = param_2;
  local_4a = 1;
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = (uint *)0x0;
  local_e0 = 0;
  puVar14 = (uint *)0x0;
  local_170[0] = 0;
  *(char *)((longlong)param_4 + 0x4aa1) = (char)iVar26;
  *(undefined1 *)(param_4 + 0x954) = 3;
  puVar36 = param_4;
  puVar38 = param_4 + 0x800;
  if (iVar26 == -0x1fd00) {
    uVar21 = 0;
    local_278 = puVar19;
    uVar28 = 0;
    local_b8 = puVar20;
    local_c8 = param_4;
    puStack_c0 = param_4 + 0x800;
    local_29c = 0;
    local_298 = 0;
    local_208 = param_3;
    local_210 = param_1;
    do {
      local_a0 = param_4 + 0x800;
      puVar19 = local_278;
      puVar20 = local_b8;
      puVar36 = local_c8;
      puVar38 = puStack_c0;
      param_1 = local_210;
      if (local_298 != 0) break;
      uVar41 = *local_180;
      uVar40 = uVar41 & 0x10000000;
      uVar39 = (uint)((uVar41 & 0xc0000000) == 0) & (uint)uVar15;
      uVar23 = uVar41 & 0xe0ff0000;
      uVar35 = uVar41 & 0xffff;
      local_f0 = CONCAT44(uVar41,uVar41) & 0xffffffffffff;
      uStack_e8 = CONCAT44(1,uVar23);
      *(int *)((longlong)param_4 + 0x4a9c) = *(int *)((longlong)param_4 + 0x4a9c) + 1;
      local_e0 = CONCAT53(CONCAT41(local_e0._4_4_,uVar40 != 0),0x10f0f);
      iVar26 = (int)uVar28;
      if (uVar35 == 0x1f) {
        uVar35 = local_180[1];
        uVar37 = local_180[2];
        uVar41 = 0;
        if (iVar26 == 0 && uVar40 == 0) {
          uVar41 = uVar39;
        }
        uVar15 = (ulonglong)uVar41;
        uVar41 = (uVar37 & 0x1800 | uVar37 >> 0x14 & 0x7ff) >> 8;
        uVar39 = uVar37 & 0x7ff;
        uVar40 = uVar35 & 0xf;
        uVar11 = uVar35 >> 0x10 & 0xf;
        uVar17 = uVar37 >> 0x10 & 0xf;
        if (((uVar23 != 0) || (-1 < (int)uVar37)) || ((uVar37 & 0xf000000) != 0)) {
          uVar15 = 0;
        }
        uVar23 = (uint)uVar15;
        if (uVar41 == 1) {
          if (((*(ushort *)((longlong)puVar31 + 2) <= uVar39) ||
              ((uVar35 & 0xfff0fff0) != 0x80000000)) ||
             (((uVar37 & 0xf00000) != 0 || ((uint)abStack_1f0[uVar39] & uVar37 >> 0x10 & 0xf) != 0)
              || 0xd < uVar40)) {
            uVar15 = 0;
          }
          uVar35 = uVar40 << 4 | uVar11;
          uVar29 = 0;
          do {
            uVar23 = 0;
            if ((uint)uVar15 == 0) break;
            uVar41 = local_1d4[uVar29];
            if (((uVar41 >> 0x18 == uVar35) || ((uVar41 >> 0x10 & 0xff) == uVar35)) ||
               (((uVar41 >> 8 & 0xff) == uVar35 || (uVar23 = 1, (uVar41 & 0xff) == uVar35)))) {
              uVar23 = 0;
            }
            uVar41 = (int)uVar29 + 1;
            uVar29 = (ulonglong)uVar41;
            uVar23 = uVar23 & (uint)uVar15;
            uVar15 = (ulonglong)uVar23;
          } while (uVar41 < 0x10);
          uVar23 = (uVar40 != 9 || uVar11 != 0) & uVar23;
          uVar15 = (ulonglong)uVar23;
          if (uVar23 != 0) {
            uVar23 = *(uint *)(&DAT_180228bb0 + (ulonglong)uVar17 * 4);
            abStack_1f0[uVar39] = abStack_1f0[uVar39] | (byte)uVar17;
            local_1d4[uVar39] =
                 (uVar35 | (uVar35 | (uVar35 | uVar35 << 8) << 8) << 8) & uVar23 |
                 local_1d4[uVar39] & (uVar23 ^ 0xffffffff);
            *(char *)((longlong)local_190 + (ulonglong)uVar39) = (char)uVar35;
LAB_1801e50f0:
            uVar28 = (ulonglong)local_188;
            uVar21 = local_178 >> 0x20;
            local_29c = local_e0._4_4_;
            puVar14 = local_d8;
            param_4 = local_190;
            puVar31 = local_1f8;
          }
        }
        else if (uVar41 == 6) {
          if (((*(ushort *)(puVar31 + 3) <= uVar39) || ((uVar35 & 0xfff0fff0) != 0x80000000)) ||
             (((uVar37 & 0xb00000) != 0 || 0xd < uVar40 ||
              ((*(uint *)(&DAT_180228bb0 + (ulonglong)uVar17 * 4) &
               (*(uint *)((longlong)local_278 + (ulonglong)uVar39 * 4) ^ 0xffffffff)) != 0)))) {
            uVar15 = 0;
          }
          uVar35 = uVar40 << 4 | uVar11;
          uVar29 = 0;
          do {
            if ((uint)uVar15 == 0) break;
            uVar23 = *(uint *)((longlong)local_278 + uVar29 * 4);
            if (((uVar35 == uVar23 >> 0x18) || ((uVar23 >> 0x10 & 0xff) == uVar35)) ||
               (((uVar23 >> 8 & 0xff) == uVar35 || (uVar41 = 1, (uVar23 & 0xff) == uVar35)))) {
              uVar41 = 0;
            }
            uVar23 = (int)uVar29 + 1;
            uVar29 = (ulonglong)uVar23;
            uVar15 = (ulonglong)(uVar41 & (uint)uVar15);
          } while (uVar23 < 0xc);
          if ((uVar40 == 9 && uVar11 == 0) ||
             ((uVar40 == 4 && uVar11 == 0 && ((uVar37 & 0xf0000) != 0xf0000)))) goto LAB_1801e4fac;
          if ((int)uVar15 != 0) {
            uVar23 = *(uint *)(&DAT_180228bb0 + (ulonglong)uVar17 * 4);
            abStack_1f0[(ulonglong)uVar39 + 0x10] =
                 abStack_1f0[(ulonglong)uVar39 + 0x10] | (byte)uVar17;
            *(uint *)((longlong)local_278 + (ulonglong)uVar39 * 4) =
                 (uVar35 | (uVar35 | (uVar35 | uVar35 << 8) << 8) << 8) & uVar23 |
                 *(uint *)((longlong)local_278 + (ulonglong)uVar39 * 4) & (uVar23 ^ 0xffffffff);
            goto LAB_1801e50f0;
          }
        }
        else if (uVar41 == 10) {
          if (((*(ushort *)(puVar31 + 5) <= uVar39) || ((uVar37 & 0xf00000) != 0)) ||
             ((uVar35 & 0x87ffffff) != 0x80000000)) {
            uVar23 = 0;
          }
          uVar35 = uVar35 & 0x78000000;
          *(byte *)((longlong)param_4 + (ulonglong)uVar39 + 0x48b4) = (byte)(uVar35 >> 0x1b);
          uVar15 = (ulonglong)
                   (((uVar35 + 0xf0000000 & 0xe7ffffff) == 0 && uVar35 != 0x28000000) & uVar23);
        }
LAB_1801e5110:
        local_180 = local_180 + 3;
      }
      else {
        if (uVar35 == 0x2f) {
          uVar35 = 0;
          if (iVar26 == 0 && uVar40 == 0) {
            uVar35 = uVar39;
          }
          uVar15 = (ulonglong)uVar35;
          if (((((uVar23 == 0) && (uVar23 = local_180[1], (int)uVar23 < 0)) &&
               ((uVar23 & 0x1800 | uVar23 >> 0x14 & 0x7ff) >> 8 == 0xe)) &&
              (((uVar23 & 0xf000000) == 0 && ((uVar23 & 0xf0000) == 0xf0000)))) &&
             ((uVar23 & 0xf007f0) == 0)) {
            if (uVar35 != 0) {
              *(undefined1 *)((longlong)param_4 + (ulonglong)(uVar23 & 0x7ff) + 0x4a0c) = 1;
              *(uint *)((longlong)param_4 + (ulonglong)(uVar23 & 0x7ff) * 4 + 0x4a1c) = local_180[2]
              ;
            }
          }
          else {
LAB_1801e4fac:
            uVar15 = 0;
          }
          goto LAB_1801e5110;
        }
        if (uVar35 == 0x30) {
          uVar35 = 0;
          if (iVar26 == 0 && uVar40 == 0) {
            uVar35 = uVar39;
          }
          uVar15 = (ulonglong)uVar35;
          if (((uVar23 == 0) && (uVar23 = local_180[1], (int)uVar23 < 0)) &&
             ((((uVar23 & 0x1800 | uVar23 >> 0x14 & 0x7ff) >> 8 == 7 &&
               ((((uVar23 & 0xf000000) == 0 && ((uVar23 & 0xf0000) == 0xf0000)) &&
                ((uVar23 & 0xf00000) == 0)))) && (local_180[5] == 0 && (uVar23 & 0x7f0) == 0)))) {
            if (uVar35 != 0) {
              uVar35 = (uVar23 & 0x7ff) * 4;
              *(undefined1 *)((longlong)param_4 + (ulonglong)(uVar23 & 0x7ff) + 0x48f9) = 1;
              *(uint *)((longlong)param_4 + (ulonglong)uVar35 * 4 + 0x490c) = local_180[2];
              *(uint *)((longlong)param_4 + (ulonglong)(uVar35 + 1) * 4 + 0x490c) = local_180[3];
              *(uint *)((longlong)param_4 + (ulonglong)(uVar35 + 2) * 4 + 0x490c) = local_180[4];
              *(uint *)((longlong)param_4 + (ulonglong)(uVar35 + 3) * 4 + 0x490c) = local_180[5];
            }
          }
          else {
LAB_1801e4cf4:
            uVar15 = 0;
          }
LAB_1801e4cf8:
          local_180 = local_180 + 6;
        }
        else {
          if (uVar35 == 0x51) {
            uVar35 = 0;
            if (iVar26 == 0 && uVar40 == 0) {
              uVar35 = uVar39;
            }
            uVar15 = (ulonglong)uVar35;
            if (((((uVar23 != 0) || (uVar23 = local_180[1], -1 < (int)uVar23)) ||
                 (((uVar23 & 0x1800 | uVar23 >> 0x14 & 0x7ff) >> 8 != 2 ||
                  (((uVar23 & 0xf000000) != 0 || ((uVar23 & 0xf0000) != 0xf0000)))))) ||
                ((uVar23 & 0xf00000) != 0)) ||
               (uVar23 = uVar23 & 0x7ff, *(ushort *)(puVar31 + 1) <= uVar23)) goto LAB_1801e4cf4;
            if (uVar35 != 0) {
              uVar39 = local_180[2];
              uVar40 = local_180[3];
              uVar41 = local_180[4];
              uVar35 = local_180[5];
              *(undefined1 *)((longlong)param_4 + (ulonglong)uVar23 + 0x44f) = 1;
              uVar23 = uVar23 * 4;
              *(uint *)((longlong)param_4 + (ulonglong)uVar23 * 4 + 0x850) = uVar39;
              *(uint *)((longlong)param_4 + (ulonglong)(uVar23 + 1) * 4 + 0x850) = uVar40;
              *(uint *)((longlong)param_4 + (ulonglong)(uVar23 + 2) * 4 + 0x850) = uVar41;
              *(uint *)((longlong)param_4 + (ulonglong)(uVar23 + 3) * 4 + 0x850) = uVar35;
            }
            goto LAB_1801e4cf8;
          }
          if (uVar35 == 0xfffe) {
            if (uVar40 != 0) {
              uVar39 = 0;
            }
            uVar15 = (ulonglong)uVar39;
            local_180 = local_180 + ((uVar41 >> 0x10) + 1);
          }
          else if (uVar35 == 0xffff) {
            local_290 = (uint)(uVar40 == 0 && uVar23 == 0);
            if ((int)uVar21 != 0) {
              local_290 = 0;
            }
            uVar15 = 0;
            do {
              if (*(int *)((longlong)param_4 + uVar15 * 4 + 0x4a5c) != 0) {
                uVar15 = (ulonglong)(local_29c == 0x1c);
                goto LAB_1801e4c38;
              }
              uVar35 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar35;
            } while (uVar35 < 0x10);
            uVar15 = (ulonglong)(local_290 & uVar39);
LAB_1801e4c38:
            local_298 = 1;
            local_180 = local_180 + 1;
          }
          else {
            if (0x60 < uVar35) {
              uVar39 = 0;
            }
            if (((uVar41 & 0xff0000) == 0) ||
               ((uVar35 - 0x29 < 0x36 &&
                ((0x20000000000011U >> ((ulonglong)(uVar35 - 0x29) & 0x3f) & 1) != 0 &&
                 (uVar41 & 0xff0000) < 0x60001)))) {
              uVar39 = (uVar41 & 0xe0000000) == 0 & uVar39;
            }
            else {
              uVar39 = 0;
            }
            cVar8 = (&DAT_180228fa0)[uVar35];
            if ((cVar8 == -1) ||
               ((uVar40 != 0 &&
                ((lVar22 = (longlong)(int)cVar8 * 0xc,
                 ((byte)(&DAT_180229010)[lVar22] >> 2 & 1) != 0 ||
                 ((*(short *)(&DAT_180229016 + lVar22) == 0 &&
                  (*(short *)(&DAT_180229014 + lVar22) == 0)))))))) {
              uVar23 = 0;
            }
            else {
              uVar23 = 1;
            }
            uVar41 = local_180[1];
            lVar22 = (longlong)(int)cVar8 * 0xc;
            local_d0 = (longlong)(int)cVar8 * 3;
            local_238 = &DAT_180229010 + lVar22;
            uVar6 = *(ushort *)(&DAT_180229014 + lVar22);
            if ((uVar6 != 0) && (-1 < (int)uVar41)) {
              uVar15 = 0;
              break;
            }
            uVar23 = uVar23 & uVar39;
            uVar15 = (ulonglong)uVar23;
            if (uVar23 == 0) break;
            local_d8 = local_180;
            if (iVar26 != 0) {
              local_d8 = puVar14;
            }
            local_2a0 = 0;
            uVar39 = 0;
            local_188 = (uint)(byte)(&DAT_180229011)[lVar22] + iVar26;
            if (local_208 <= (uint)(byte)(&DAT_180229011)[lVar22] + iVar26) {
              uVar23 = 0;
            }
            uVar15 = (ulonglong)uVar23;
            if (uVar6 == 0) {
              puVar14 = local_180 + 1;
              uVar23 = 0;
              uVar37 = 0;
            }
            else {
              uVar17 = (uVar41 & 0x1800 | uVar41 >> 0x14 & 0x7ff) >> 8;
              uVar11 = uVar41 & 0x7ff;
              uVar37 = 0;
              if ((uVar41 & 0xe00000) == 0) {
                uVar37 = uVar23;
              }
              uVar12 = (uint)*(ushort *)((longlong)puVar31 + (ulonglong)uVar17 * 2);
              if ((uVar12 <= uVar11) || (uVar32 = 1, (uVar41 & 0xf000000) != 0)) {
                uVar32 = 0;
              }
              uVar32 = uVar32 & uVar37;
              if ((uVar32 != 0) &&
                 (uVar39 = (uint)*(ushort *)(&DAT_180228f70 + (ulonglong)uVar17 * 2),
                 (uVar6 & *(ushort *)(&DAT_180228f70 + (ulonglong)uVar17 * 2)) == 0)) {
                uVar32 = 0;
              }
              uVar23 = uVar41 & 0xf0000;
              if (uVar23 == 0) {
                uVar23 = 0xf0000;
              }
              uVar37 = uVar23 >> 0x10;
              if (*(int *)((longlong)local_278 + (ulonglong)uVar11 * 4) == 0x40404040) {
                uVar13 = uVar32;
                if (uVar37 != 0xf) {
                  uVar13 = 0;
                }
                if (uVar39 == 0x200) {
                  uVar32 = uVar13;
                }
              }
              uVar15 = (ulonglong)uVar32;
              if ((uVar41 >> 0xd & 1) == 0) {
                puVar14 = local_180 + 2;
                if (uVar17 == 6) {
                  if (uVar37 != (abStack_1f0[(ulonglong)uVar11 + 0x10] & uVar37)) {
                    uVar32 = 0;
                  }
                  uVar15 = (ulonglong)uVar32;
                }
              }
              else {
                local_2a0 = local_180[2];
                if (((local_2a0 & 0x1800 | local_2a0 >> 0x14 & 0x7ff) >> 8 != 0xf) ||
                   (uVar41 = 1, (local_2a0 & 0xff0000) != 0xe40000 || uVar17 != 6)) {
                  uVar41 = 0;
                }
                if ((uVar12 <= (local_2a0 & 0x7ff)) ||
                   (uVar15 = (ulonglong)(uVar41 & uVar32), (local_2a0 & 0xf000000) != 0)) {
                  uVar15 = 0;
                }
                *(undefined1 *)((longlong)param_4 + 0x48b9) = 1;
                puVar14 = local_180 + 3;
              }
            }
            if (uVar40 != 0) {
              uVar11 = *puVar14;
              uVar41 = uVar11 & 0xff0000;
              if (((-1 < (int)uVar11) || ((uVar11 & 0x1800 | uVar11 >> 0x14 & 0x7ff) >> 8 != 0x13))
                 || (uVar17 = 1, (uVar11 & 0x7ff) != 0)) {
                uVar17 = 0;
              }
              uVar12 = 0;
              if ((uVar11 & 0xf000000) == 0xd000000 || (uVar11 & 0xf000000) == 0) {
                uVar12 = uVar17 & (uint)uVar15;
              }
              uVar12 = ((((uVar41 == 0xe40000 || uVar41 == 0) || uVar41 == 0x550000) ||
                        uVar41 == 0xaa0000) || uVar41 == 0xff0000) & uVar12;
              uVar15 = (ulonglong)uVar12;
              if (uVar12 != 0) {
                local_180 = local_180 + 1;
              }
            }
            puVar34 = local_180;
            uVar11 = FUN_1801e2230(uVar35);
            iVar33 = (int)extraout_x15;
            local_270[0] = 0;
            local_270[1] = 0;
            uVar41 = 0;
            uStack_e8 = CONCAT44(uVar11,(undefined4)uStack_e8);
            local_270[2] = 0;
            local_260 = 0;
            local_258 = 0;
            local_250[0] = 0;
            local_250[1] = 0;
            local_250[2] = 0;
            local_b0[0] = 0;
            local_b0[1] = 0;
            local_b0[2] = 0;
            local_288[0] = 0;
            local_288[1] = 0;
            uVar9 = local_288._0_8_;
            local_288[2] = 0;
            puVar14 = extraout_x1;
            uVar28 = extraout_x10;
            iVar26 = extraout_w9;
            if ((int)uVar15 != 0) {
              local_220 = uVar40;
              local_21c = (int)uVar21;
              local_288[0] = 0;
              local_204 = uVar11;
              local_294 = 0;
              local_290 = uVar23;
              local_240 = uVar39;
              local_218 = extraout_w9;
              local_214 = (int)extraout_x10;
              local_88 = extraout_x1;
              puStack_80 = puVar34;
              uVar28 = extraout_x15;
              uVar17 = local_288[0];
              local_288._0_8_ = uVar9;
              do {
                iVar33 = (int)uVar28;
                if (2 < uVar41) break;
                puVar2 = &DAT_180229016 + local_d0 * 4;
                uVar6 = *(ushort *)(puVar2 + (ulonglong)uVar41 * 2);
                local_228 = puVar2;
                if (uVar6 == 0) break;
                uVar3 = *(uint *)(extraout_x12 + (ulonglong)(uVar41 + local_294) * 4);
                uVar13 = uVar3 & 0x1800 | uVar3 >> 0x14 & 0x700;
                uVar18 = uVar13 >> 8;
                uVar7 = *(ushort *)((longlong)extraout_x11 + (ulonglong)uVar18 * 2);
                uVar12 = uVar3 & 0xf000000;
                local_250[uVar41] = uVar12;
                local_b0[uVar41] = uVar3 & 0xff0000;
                uVar32 = uVar3 >> 0x1f;
                *(uint *)((longlong)&local_260 + (ulonglong)uVar41 * 4) = uVar3 & 0x7ff;
                if ((uint)uVar7 <= (uVar3 & 0x7ff)) {
                  uVar32 = 0;
                }
                if (((uVar12 == 0) ||
                    (((uVar12 == 0x1000000 || uVar12 == 0xb000000) || uVar12 == 0xc000000 &&
                     ((uVar13 < 0x100 || (uVar18 - 1 < 2)))))) ||
                   ((uVar12 == 0xd000000 && (uVar18 == 0x13 || uVar18 == 0xe)))) {
                  uVar32 = uVar32 & (uint)uVar15;
                  uVar15 = (ulonglong)(byte)uVar32;
                  if (uVar32 == 0) goto LAB_1801e41a0;
                  uVar7 = *(ushort *)(&DAT_180228f70 + (ulonglong)uVar18 * 2);
                  local_270[uVar41] = (uint)uVar7;
                  if ((uVar7 & uVar6) == 0) {
                    uVar32 = 0;
                  }
                  uVar13 = 0;
                  if ((uVar6 & 0x4000) == 0 || uVar12 == 0) {
                    uVar13 = uVar32;
                  }
                  uVar12 = uVar3 & 0xff0000;
                  if (((uVar6 >> 0xc & 1) == 0) ||
                     (((uVar12 == 0x550000 || uVar12 == 0) || uVar12 == 0xaa0000) ||
                      uVar12 == 0xff0000)) {
                    uVar15 = (ulonglong)
                             (((uVar3 & 0xff0000) == 0xe40000 || (uVar6 & 0x2000) == 0) & uVar13);
                  }
                  else {
                    uVar15 = 0;
                  }
                  if ((uVar3 >> 0xd & 1) == 0) goto LAB_1801e41a0;
                  uVar32 = *(uint *)(extraout_x12 + (ulonglong)(uVar41 + local_294 + 1) * 4);
                  uVar13 = (uVar32 & 0x1800 | uVar32 >> 0x14 & 0x7ff) >> 8;
                  uVar12 = uVar32 & 0x7ff;
                  uVar17 = uVar32 & 0xff0000;
                  if (uVar13 == 3) {
                    if (((uVar17 != 0x550000 && uVar17 != 0) && uVar17 != 0xaa0000) &&
                        uVar17 != 0xff0000) goto LAB_1801e42e8;
                    if (uVar18 != 2) goto LAB_1801e42c0;
LAB_1801e42e0:
                    uVar17 = 1;
                  }
                  else {
LAB_1801e42c0:
                    if ((uVar17 == 0xe40000 && uVar13 == 0xf) &&
                       ((uVar18 - 1 & 0xfffffffa) == 0 && uVar18 != 5)) goto LAB_1801e42e0;
LAB_1801e42e8:
                    uVar17 = 0;
                  }
                  if ((*(ushort *)((longlong)extraout_x11 + (ulonglong)uVar13 * 2) <= uVar12) ||
                     (uVar15 = (ulonglong)(uVar17 & (uint)uVar15), (uVar32 & 0xf000000) != 0)) {
                    uVar15 = 0;
                  }
                  local_288[uVar41] = uVar32;
                  local_294 = local_294 + 1;
                  uVar17 = local_288[0];
                  if (uVar18 != 1) {
                    if (uVar18 != 2) {
                      if (uVar18 == 3) {
                        *(byte *)((longlong)param_4 + (ulonglong)uVar12 + 0x40) =
                             (byte)(1 << (ulonglong)(uVar32 >> 0x16 & 3)) |
                             (byte)(1 << (ulonglong)(uVar32 >> 0x14 & 3)) |
                             (byte)(1 << (ulonglong)(uVar32 >> 0x12 & 3)) |
                             (byte)(1 << (ulonglong)(uVar32 >> 0x10 & 3)) |
                             *(byte *)((longlong)param_4 + (ulonglong)uVar12 + 0x40);
                      }
                      goto LAB_1801e4458;
                    }
                    uVar29 = 0;
                    if (uVar41 != 0) {
                      do {
                        if ((uint)uVar15 == 0) break;
                        if (local_270[uVar29] == 2) {
                          uVar15 = (ulonglong)
                                   ((uint)(uVar13 == (local_288[uVar29] & 0x1800 |
                                                     local_288[uVar29] >> 0x14 & 0x7ff) >> 8 &&
                                          *(int *)((longlong)&local_260 + uVar29 * 4) ==
                                          *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4)) &
                                   (uint)uVar15);
                        }
                        uVar12 = (int)uVar29 + 1;
                        uVar29 = (ulonglong)uVar12;
                      } while (uVar12 < uVar41);
                    }
                    *(undefined1 *)((longlong)param_4 + 0x44e) = 1;
                    goto LAB_1801e41a8;
                  }
                  uVar29 = 0;
                  if (uVar41 != 0) {
                    do {
                      if ((uint)uVar15 == 0) break;
                      if (local_270[uVar29] == 1) {
                        uVar15 = (ulonglong)
                                 ((uint)(*(int *)((longlong)&local_260 + uVar29 * 4) ==
                                        *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4)) &
                                 (uint)uVar15);
                      }
                      uVar12 = (int)uVar29 + 1;
                      uVar29 = (ulonglong)uVar12;
                    } while (uVar12 < uVar41);
                  }
                  *(undefined1 *)(local_a0 + 0x117) = 1;
                }
                else {
                  uVar15 = 0;
LAB_1801e41a0:
                  if (uVar18 == 2) {
LAB_1801e41a8:
                    uVar29 = 0;
                    if (uVar41 != 0) {
                      do {
                        if ((uint)uVar15 == 0) break;
                        if (local_270[uVar29] == 2) {
                          if ((local_250[uVar29] + 0xf5000000 & 0xfeffffff) == 0) {
                            bVar10 = (local_250[uVar41] + 0xf5000000 & 0xfeffffff) == 0;
                          }
                          else {
                            bVar10 = (local_250[uVar41] + 0xf5000000 & 0xfeffffff) != 0;
                          }
                          uVar15 = (ulonglong)((uint)bVar10 & (uint)uVar15);
                        }
                        uVar12 = (int)uVar29 + 1;
                        uVar29 = (ulonglong)uVar12;
                      } while (uVar12 < uVar41);
                    }
                  }
                }
LAB_1801e4458:
                uVar12 = (uint)(byte)local_238[3];
                if (((uVar35 == 0x5f && uVar41 == 0) && (uVar17 == 0)) &&
                   (uVar12 = 0xb,
                   (*(byte *)((longlong)param_4 +
                             ((ulonglong)
                              *(uint *)(extraout_x12 + (ulonglong)(uVar41 + local_294 + 1) * 4) &
                             0x7ff) + 0x48b4) & 0x1f) != 2)) {
                  uVar12 = 0xf;
                }
                uVar32 = local_b0[uVar41];
                if (local_238[2] != '\0') {
                  uVar12 = uVar12 & uVar37;
                }
                uVar13 = 1 << (ulonglong)(uVar32 >> 0x16 & 3);
                if ((uVar12 & 8) == 0) {
                  uVar13 = 0;
                }
                uVar18 = 1 << (ulonglong)(uVar32 >> 0x14 & 3);
                if ((uVar12 & 4) == 0) {
                  uVar18 = 0;
                }
                uVar27 = 1 << (ulonglong)(uVar32 >> 0x12 & 3);
                if ((uVar12 & 2) == 0) {
                  uVar27 = 0;
                }
                uVar32 = 1 << (ulonglong)(uVar32 >> 0x10 & 3);
                if ((uVar12 & 1) == 0) {
                  uVar32 = 0;
                }
                uVar32 = uVar13 | uVar18 | uVar27 | uVar32;
                uVar12 = 0;
                uVar13 = uVar32 & 0xff;
                if (uVar35 != 0x1e) {
                  if ((uVar41 == 2) || (*(short *)(puVar2 + (ulonglong)(uVar41 + 1) * 2) == 0)) {
                    uVar18 = local_204;
                    if (uVar11 == 0) goto LAB_1801e4734;
                  }
                  else {
                    uVar18 = 1;
                  }
                  local_228 = (undefined *)CONCAT44((int)((ulonglong)puVar2 >> 0x20),uVar3);
                  uVar4 = local_270[uVar41];
                  local_230 = uVar17;
                  local_200 = iVar33;
                  uStack_1fc = uVar37;
                  uVar27 = 0;
                  local_98 = extraout_x11;
                  lStack_90 = extraout_x12;
                  do {
                    bVar5 = (byte)uVar32;
                    if (uVar4 == 1) {
                      if (local_288[uVar41] == 0) {
                        uVar1 = *(uint *)((longlong)&local_260 + (ulonglong)uVar41 * 4);
                        uVar12 = (uint)abStack_1f0[uVar1];
                        uVar1 = uVar1 + uVar27;
                        *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x10) =
                             *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x10) | bVar5;
                      }
                      else {
                        uVar12 = 0xf;
                        lVar22 = 0;
                        do {
                          lVar16 = lVar22 + 1;
                          *(byte *)((longlong)param_4 + lVar22 + 0x10) =
                               *(byte *)((longlong)param_4 + lVar22 + 0x10) | bVar5;
                          lVar22 = lVar16;
                        } while (lVar16 != 0x10);
                      }
                    }
                    else if (uVar4 == 2) {
                      uVar12 = 0xf;
                      uVar1 = *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4) + uVar27;
                      *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x41) =
                           *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x41) | bVar5;
                    }
                    else if (uVar4 == 4) {
                      uVar12 = 0xf;
                      uVar1 = *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4) + uVar27;
                      *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x20) =
                           *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x20) | bVar5;
                    }
                    else if (uVar4 == 8) {
                      uVar12 = 0xf;
                      uVar1 = *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4) + uVar27;
                      *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x48c7) =
                           *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x48c7) | bVar5;
                    }
                    else {
                      if (uVar4 == 0x10) {
                        iVar26 = *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4);
                        lVar22 = 0x48d7;
                      }
                      else {
                        if (uVar4 == 0x20) {
                          uVar12 = 0xf;
                          uVar1 = *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4) + uVar27;
                          *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x48e7) =
                               *(byte *)((longlong)param_4 + (ulonglong)uVar1 + 0x48e7) | bVar5;
                          goto LAB_1801e4714;
                        }
                        if (uVar4 == 0x40) {
                          uVar12 = *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4) + uVar27;
                          *(byte *)((longlong)param_4 + (ulonglong)uVar12 + 0x40) =
                               *(byte *)((longlong)param_4 + (ulonglong)uVar12 + 0x40) | bVar5;
                        }
                        else if (uVar4 != 0x80) {
                          if (uVar4 == 0x100) {
                            uVar12 = 0xf;
                            *(undefined1 *)
                             ((longlong)param_4 +
                             (ulonglong)
                             (*(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4) + uVar27) +
                             0x48e8) = 1;
                          }
                          else if ((uVar4 == 0x400) &&
                                  (uVar12 = 0xf,
                                  *(char *)((longlong)param_4 +
                                           (ulonglong)
                                           *(uint *)((longlong)&local_260 + (ulonglong)uVar41 * 4) +
                                           0x48b4) == '\0')) {
                            uVar12 = 0;
                          }
                          goto LAB_1801e4714;
                        }
                        iVar26 = *(int *)((longlong)&local_260 + (ulonglong)uVar41 * 4);
                        lVar22 = 0x48f8;
                      }
                      uVar12 = 0xf;
                      *(undefined1 *)((longlong)param_4 + lVar22 + (ulonglong)(iVar26 + uVar27)) = 1
                      ;
                    }
LAB_1801e4714:
                    uVar27 = uVar27 + 1;
                  } while (uVar27 < uVar18);
                  uVar28 = uVar28 & 0xffffffff;
                }
LAB_1801e4734:
                iVar33 = (int)uVar28;
                if ((uVar3 >> 0xd & 1) == 0) {
                  uVar15 = (ulonglong)((uint)(uVar13 == (uVar12 & uVar13)) & (uint)uVar15);
                }
                bVar5 = (byte)uVar37;
                if (uVar39 == 4) {
                  *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x20) =
                       *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x20) | bVar5;
                }
                else if (uVar39 == 0x20) {
                  *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x48e7) =
                       *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x48e7) | bVar5;
                }
                else if (uVar39 == 0x40) {
                  *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x40) =
                       *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x40) | bVar5;
                }
                else if (uVar39 == 0x200) {
                  bVar25 = 0x80;
                  if (uVar40 == 0) {
                    bVar25 = 0;
                  }
                  if (local_2a0 == 0) {
                    *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x48bb) =
                         *(byte *)((longlong)param_4 + (uVar28 & 0xffffffff) + 0x48bb) | bVar5 |
                         bVar25;
                  }
                  else {
                    lVar22 = 0;
                    do {
                      lVar16 = lVar22 + 1;
                      *(byte *)((longlong)param_4 + lVar22 + 0x48bb) =
                           *(byte *)((longlong)param_4 + lVar22 + 0x48bb) | bVar5 | bVar25;
                      lVar22 = lVar16;
                    } while (lVar16 != 0xc);
                  }
                }
                uVar41 = uVar41 + 1;
              } while ((int)uVar15 != 0);
              uVar21 = uVar21 & 0xffffffff;
              uVar28 = extraout_x10 & 0xffffffff;
              puVar14 = local_88;
              puVar34 = puStack_80;
              uVar39 = local_240;
              iVar26 = local_218;
            }
            if (((uVar35 < 0x2f) &&
                (puVar31 = extraout_x11, (0x400d060fffffU >> ((ulonglong)uVar35 & 0x3f) & 1) != 0))
               || (puVar31 = extraout_x11, (uVar35 - 0x4e & 0xffffffee) == 0)) goto LAB_1801e4b6c;
            uVar40 = (uint)uVar15;
            if (uVar35 == 0x14) {
LAB_1801e4b4c:
              bVar10 = uVar23 == 0xf0000;
LAB_1801e4b50:
              if ((bVar10) && (local_250[1] == 0)) {
LAB_1801e4b5c:
                uVar23 = 1;
              }
              else {
                uVar23 = 0;
              }
LAB_1801e4b68:
              uVar15 = (ulonglong)(uVar23 & uVar40);
              puVar31 = extraout_x11;
            }
            else {
              if (uVar35 == 0x15) {
LAB_1801e4b44:
                bVar10 = uVar23 == 0x70000;
                goto LAB_1801e4b50;
              }
              if (uVar35 == 0x16) goto LAB_1801e4b4c;
              if (uVar35 == 0x17) goto LAB_1801e4b44;
              if (uVar35 == 0x18) {
                bVar10 = uVar23 == 0x30000;
                goto LAB_1801e4b50;
              }
              uVar41 = (uint)uVar21;
              if (uVar35 == 0x1b) {
                uVar15 = (ulonglong)(uVar41 < 0x20 & uVar40);
                iVar26 = 1;
                goto LAB_1801e4b00;
              }
              if (uVar35 == 0x1c) {
                bVar10 = local_170[uVar21 & 0xffffffff] == 0;
LAB_1801e49c4:
                uVar23 = (uint)bVar10;
                goto LAB_1801e4b68;
              }
              if (uVar35 == 0x1d) {
                bVar10 = local_170[uVar21 & 0xffffffff] == 1;
                goto LAB_1801e49a0;
              }
              puVar31 = extraout_x11;
              if (uVar35 != 0x1e) {
                if (uVar35 == 0x21) {
                  if (((uVar39 == local_270[0]) && (iVar33 == (int)local_260)) ||
                     ((uVar39 == local_270[1] && (iVar33 == local_260._4_4_)))) {
                    uVar39 = 0;
                  }
                  else {
                    uVar39 = 1;
                  }
                  uVar15 = (ulonglong)
                           (uVar39 & ((uVar23 - 0x10000 & 0xfff8ffff) == 0 && uVar23 != 0x80000) &
                                     uVar40);
                  goto LAB_1801e4b6c;
                }
                if (uVar35 == 0x24) {
                  if ((uVar39 == local_270[0]) && (uVar23 = 0, iVar33 == (int)local_260))
                  goto LAB_1801e4b68;
                  goto LAB_1801e4b5c;
                }
                if (uVar35 == 0x25) {
                  uVar23 = (uint)((uVar23 - 0x10000 & 0xfffcffff) == 0 && uVar23 != 0x40000);
                }
                else {
                  if (uVar35 == 0x26) {
                    uVar15 = (ulonglong)(uVar41 < 0x20 & uVar40);
                    iVar26 = 2;
LAB_1801e4b00:
                    uVar41 = uVar41 + 1;
                    local_170[uVar41] = iVar26;
                    uVar21 = (ulonglong)uVar41;
                    uVar28 = (ulonglong)local_188;
                    local_178 = CONCAT44(uVar41,(int)local_178 + 1);
                    puVar14 = local_d8;
                    param_4 = local_190;
                    puVar31 = local_1f8;
                    puVar34 = local_180;
                    uVar35 = local_f0._4_4_;
                    goto LAB_1801e4b6c;
                  }
                  if (uVar35 == 0x27) {
                    bVar10 = local_170[uVar21 & 0xffffffff] == 2;
                  }
                  else {
                    if ((uVar35 == 0x28) || (uVar35 == 0x29)) {
                      uVar15 = (ulonglong)(uVar41 < 0x20 & uVar40);
                      iVar26 = 3;
                      goto LAB_1801e4b00;
                    }
                    if (uVar35 == 0x2a) {
                      bVar10 = local_170[uVar21 & 0xffffffff] == 3;
                      goto LAB_1801e49c4;
                    }
                    if (uVar35 != 0x2b) {
                      if (uVar35 == 0x2c) {
                        uVar39 = 0;
                        uVar23 = 1;
                        do {
                          if (uVar41 < uVar23) break;
                          uVar15 = (ulonglong)uVar23;
                          uVar23 = uVar23 + 1;
                          bVar10 = local_170[uVar15] - 1U < 2;
                          uVar39 = (uint)bVar10;
                        } while (!bVar10);
                      }
                      else if (uVar35 == 0x2d) {
                        uVar39 = 0;
                        uVar23 = 1;
                        do {
                          if (uVar41 < uVar23) break;
                          uVar15 = (ulonglong)uVar23;
                          uVar23 = uVar23 + 1;
                          bVar10 = local_170[uVar15] - 1U < 2;
                          uVar39 = (uint)bVar10;
                        } while (!bVar10);
                      }
                      else {
                        puVar31 = extraout_x11;
                        if (uVar35 != 0x60) goto LAB_1801e4b6c;
                        uVar39 = 0;
                        uVar23 = 1;
                        do {
                          if (uVar41 < uVar23) break;
                          uVar15 = (ulonglong)uVar23;
                          uVar23 = uVar23 + 1;
                          bVar10 = local_170[uVar15] - 1U < 2;
                          uVar39 = (uint)bVar10;
                        } while (!bVar10);
                      }
                      uVar15 = (ulonglong)(uVar39 & uVar40);
                      puVar31 = extraout_x11;
                      goto LAB_1801e4b6c;
                    }
                    bVar10 = local_170[uVar21 & 0xffffffff] == 3;
                  }
LAB_1801e49a0:
                  uVar21 = (ulonglong)(uVar41 - 1);
                  local_178 = CONCAT44(uVar41 - 1,iVar26 + -1);
                  uVar23 = (uint)bVar10;
                }
                goto LAB_1801e4b68;
              }
              uVar15 = (ulonglong)(local_29c == 0x1c & uVar40);
              *(int *)((longlong)param_4 + (local_260 & 0xffffffff) * 4 + 0x4a5c) =
                   (int)((longlong)puVar34 - (longlong)local_210 >> 2);
            }
LAB_1801e4b6c:
            local_180 = puVar34;
            if ((*(short *)(local_238 + 4) != 0) && (local_180 = puVar34 + 1, local_2a0 != 0)) {
              local_180 = puVar34 + 2;
            }
            uVar29 = 0;
            if ((int)uVar15 != 0) {
              do {
                if (*(short *)(&DAT_180229016 + uVar29 * 2 + local_d0 * 4) == 0) break;
                if (((*(short *)(local_238 + 4) != 0) || ((int)uVar29 != 0)) &&
                   (local_288[uVar29] != 0)) {
                  local_180 = local_180 + 1;
                }
                uVar23 = (int)uVar29 + 1;
                uVar29 = (ulonglong)uVar23;
                local_180 = local_180 + 1;
              } while (uVar23 < 3);
            }
            local_180 = local_180 + 1;
            local_29c = uVar35;
            local_e0 = CONCAT44(uVar35,(undefined4)local_e0);
          }
        }
      }
      puVar19 = local_278;
      puVar20 = local_b8;
      puVar36 = local_c8;
      puVar38 = puStack_c0;
      param_1 = local_210;
    } while ((int)uVar15 != 0);
  }
  puVar34 = local_180;
  lVar22 = 0;
  do {
    if ((*(int *)((longlong)puVar36 + 0x4a5c + lVar22 * 4) == 0) ||
       (*(char *)((longlong)puVar36 + lVar22 + 0x48e8) != '\0')) {
      uVar35 = 1;
    }
    else {
      uVar35 = 0;
    }
    lVar22 = lVar22 + 1;
    uVar35 = uVar35 & (uint)uVar15;
    uVar15 = (ulonglong)uVar35;
  } while (lVar22 != 0x10);
  if (*(char *)((longlong)puVar36 + 0x48b9) == '\0') {
    uVar15 = 0;
    do {
      uVar23 = (uint)uVar15;
      uVar39 = *(uint *)((longlong)puVar19 + uVar15 * 4);
      if (((uVar39 < 0x1000000) || ((uVar39 & 0xff0000) == 0)) ||
         (((uVar39 & 0xff00) == 0 || ((uVar39 & 0xff) == 0)))) break;
      uVar23 = uVar23 + 1;
      uVar15 = (ulonglong)uVar23;
    } while (uVar23 < 0xc);
    if (uVar23 == 0xc) {
      uVar35 = 0;
    }
  }
  else {
    uVar23 = *(uint *)(puVar38 + 0x10a);
    if ((((uVar23 < 0x1000000) || ((uVar23 & 0xff0000) == 0)) || ((uVar23 & 0xff00) == 0)) ||
       (uVar39 = 0, (uVar23 & 0xff) == 0)) {
      uVar39 = 1;
    }
    uVar23 = *(uint *)((longlong)puVar38 + 0x854);
    uVar35 = uVar39 & uVar35;
    if (((uVar23 >> 0x18 != 0x40) && ((uVar23 & 0xff0000) != 0x400000)) &&
       (((uVar23 & 0xff00) != 0x4000 && ((uVar23 & 0xff) != 0x40)))) {
      uVar15 = 2;
      do {
        uVar23 = *(uint *)((longlong)puVar19 + uVar15 * 4);
        if (((uVar23 >> 0x18 == 0x40) || ((uVar23 & 0xff0000) == 0x400000)) ||
           (((uVar23 & 0xff00) == 0x4000 || ((uVar23 & 0xff) == 0x40)))) {
          uVar35 = 0;
          break;
        }
        uVar23 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar23;
      } while (uVar23 < 0xc);
    }
  }
  iVar26 = 6;
  puVar24 = puVar20;
  puVar30 = puVar19;
  do {
    iVar26 = iVar26 + -1;
    *puVar24 = *puVar30;
    puVar24 = puVar24 + 1;
    puVar30 = puVar30 + 1;
  } while (iVar26 != 0);
  *(undefined4 *)(puVar38 + 0x116) = 0;
  lVar22 = 0;
  uVar23 = 0;
  do {
    lVar16 = lVar22 * 4;
    if ((*(uint *)((longlong)puVar19 + lVar16) >> 4 & 0xf) == 5) {
      uVar39 = 1 << (ulonglong)(*(uint *)((longlong)puVar19 + lVar16) & 0xf);
    }
    else {
      uVar39 = 0;
    }
    *(uint *)(puVar38 + 0x116) = uVar39 | uVar23;
    bVar5 = *(byte *)((longlong)puVar36 + lVar16 + 0x4851);
    if (bVar5 >> 4 == 5) {
      uVar40 = 1 << (ulonglong)(bVar5 & 0xf);
    }
    else {
      uVar40 = 0;
    }
    uVar40 = uVar39 | uVar23 | uVar40;
    *(uint *)(puVar38 + 0x116) = uVar40;
    bVar5 = *(byte *)((longlong)puVar36 + lVar16 + 0x4852);
    if (bVar5 >> 4 == 5) {
      uVar23 = 1 << (ulonglong)(bVar5 & 0xf);
    }
    else {
      uVar23 = 0;
    }
    uVar23 = uVar23 | uVar40;
    *(uint *)(puVar38 + 0x116) = uVar23;
    bVar5 = *(byte *)((longlong)puVar36 + lVar16 + 0x4853);
    if (bVar5 >> 4 == 5) {
      uVar39 = 1 << (ulonglong)(bVar5 & 0xf);
    }
    else {
      uVar39 = 0;
    }
    uVar23 = uVar23 | uVar39;
    lVar22 = lVar22 + 1;
    *(uint *)(puVar38 + 0x116) = uVar23;
  } while (lVar22 != 0xc);
  uVar23 = ~uVar23;
  local_2a0 = uVar23 & 0xff;
  uVar23 = (uVar23 & 0xaa) >> 1 | (uVar23 & 0x55) << 1;
  uVar23 = (uVar23 & 0xcccccccc) >> 2 | (uVar23 & 0x33333333) << 2;
  lVar22 = LZCOUNT((uVar23 >> 4 | (uVar23 & 0xf0f0f0f) << 4) << 0x18);
  uVar23 = (uint)lVar22;
  if ((1 - (uVar23 >> 5) & 0xff) != 0) {
    uVar15 = 0;
    *(byte *)((longlong)&local_2a0 + (longlong)((int)uVar23 >> 3)) =
         *(byte *)((longlong)&local_2a0 + (longlong)((int)uVar23 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar23 & 7)) ^ 0xff);
    uVar23 = local_2a0;
LAB_1801e53cc:
    do {
      uVar39 = (uint)uVar15;
      if (uVar39 < 0xc) {
        if (*(int *)((longlong)puVar20 + uVar15 * 4) != -1) {
          uVar15 = (ulonglong)(uVar39 + 1);
          goto LAB_1801e53cc;
        }
        uVar40 = (uint)lVar22 & 0xf;
        uVar41 = uVar40 | 0x50;
        *(uint *)((longlong)puVar20 + uVar15 * 4) =
             uVar41 << 0x18 | uVar41 << 0x10 | uVar40 | uVar41 << 8 | 0x50;
        *(uint *)(puVar38 + 0x116) =
             *(uint *)(puVar38 + 0x116) | 1 << (ulonglong)((uint)lVar22 & 0x1f);
      }
      else if (uVar39 == 0xc) break;
      uVar40 = (uVar23 & 0xaaaaaaaa) >> 1 | (uVar23 & 0x55555555) << 1;
      uVar40 = (uVar40 & 0xcccccccc) >> 2 | (uVar40 & 0x33333333) << 2;
      uVar40 = (uVar40 & 0xf0f0f0f0) >> 4 | (uVar40 & 0xf0f0f0f) << 4;
      uVar40 = (uVar40 & 0xff00ff00) >> 8 | (uVar40 & 0xff00ff) << 8;
      lVar22 = LZCOUNT(uVar40 >> 0x10 | uVar40 << 0x10);
      uVar40 = (uint)lVar22;
      if ((1 - (uVar40 >> 5) & 0xff) == 0) {
        lVar22 = 0xffffffff;
      }
      else {
        *(byte *)((longlong)&local_2a0 + (longlong)((int)uVar40 >> 3)) =
             *(byte *)((longlong)&local_2a0 + (longlong)((int)uVar40 >> 3)) &
             ((byte)(1 << (ulonglong)(uVar40 & 7)) ^ 0xff);
        uVar23 = local_2a0;
      }
      uVar15 = (ulonglong)(uVar39 + 1);
    } while ((int)lVar22 != -1);
  }
  if (uVar35 != 0) {
    local_298 = 0;
    FUN_1801e22d0(param_1,puVar14,(longlong)puVar36 + 0x4a5c,&DAT_180228c50,&local_298);
    *(undefined1 *)((longlong)puVar38 + 0x8ba) = (undefined1)local_298;
    *local_78 = (int)((longlong)puVar34 - (longlong)param_1 >> 2);
  }
  return;
}

