/*
 * FUN_1010f570 at 1010f570
 * undefined FUN_1010f570(void)
 * Address ranges: 1010f570-1011113b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1010f570(int *param_1,undefined2 param_2,uint param_3,undefined8 *param_4,int *param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  bool bVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong extraout_x1;
  ulonglong uVar14;
  uint *puVar15;
  byte *pbVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  int iVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  int extraout_w9;
  uint uVar27;
  uint uVar28;
  longlong lVar29;
  int iVar30;
  uint uVar31;
  ulonglong uVar32;
  ulonglong extraout_x10;
  undefined *puVar33;
  int *piVar34;
  ulonglong uVar35;
  ulonglong extraout_x11;
  int extraout_w12;
  byte bVar36;
  ushort uVar37;
  uint extraout_w13;
  uint uVar38;
  undefined8 uVar39;
  uint uVar40;
  uint *puVar41;
  int iVar42;
  uint uVar43;
  ulonglong extraout_x14;
  int extraout_w15;
  undefined8 *puVar44;
  uint uVar45;
  undefined *local_240;
  undefined8 *local_23c;
  undefined8 *local_238;
  int local_234;
  int *local_230;
  uint *local_22c;
  uint *local_228;
  undefined *local_224;
  uint local_220;
  uint uStack_21c;
  uint local_218 [4];
  uint local_208 [4];
  uint local_1f8;
  int local_1f4;
  int local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  uint local_1d8 [4];
  uint local_1c8;
  uint local_1c4;
  undefined4 local_1c0;
  int iStack_1bc;
  undefined4 local_1b8;
  int iStack_1b4;
  uint *local_1b0;
  uint local_1ac;
  int local_1a8;
  int *local_1a4;
  uint local_1a0;
  int local_19c;
  int iStack_198;
  uint local_194;
  undefined4 *local_190;
  byte local_18c [28];
  uint local_170 [16];
  undefined8 *local_130;
  uint local_12c;
  uint *local_128;
  undefined8 local_124;
  int local_11c [32];
  ulonglong uStack_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  uint *local_84;
  uint local_80 [4];
  undefined4 local_70;
  undefined2 local_6c;
  undefined8 uStack_6a;
  undefined8 uStack_62;
  undefined8 uStack_5a;
  undefined8 uStack_52;
  undefined2 local_4a;
  
  local_1a4 = param_5;
  FUN_10156570(param_4 + 2,0,0x4a94);
  param_4[1] = 0xffffffffffffffff;
  *param_4 = 0xffffffffffffffff;
  uVar28 = 0;
  do {
    uVar26 = uVar28 + 1;
    *(undefined4 *)((int)param_4 + uVar28 * 4 + 0x4880) = 0xffffffff;
    *(undefined4 *)((int)param_4 + uVar28 * 4 + 0x4850) = 0xffffffff;
    uVar28 = uVar26;
  } while (uVar26 < 0xc);
  local_70 = 0x100020;
  iVar22 = *param_1;
  uStack_6a = 0xc000000000001;
  uStack_62 = 0x4000000000010;
  uStack_5a = 0x10000000000000;
  uStack_52 = 0x10000000000001;
  local_190 = &local_70;
  local_128 = (uint *)(param_1 + 1);
  local_170[2] = 0xffffffff;
  local_170[3] = 0xffffffff;
  local_170[0] = 0xffffffff;
  local_170[1] = 0xffffffff;
  local_170[6] = 0xffffffff;
  local_170[7] = 0xffffffff;
  local_170[4] = 0xffffffff;
  local_170[5] = 0xffffffff;
  local_170[10] = 0xffffffff;
  local_170[0xb] = 0xffffffff;
  local_170[8] = 0xffffffff;
  local_170[9] = 0xffffffff;
  local_170[0xe] = 0xffffffff;
  local_170[0xf] = 0xffffffff;
  local_170[0xc] = 0xffffffff;
  local_170[0xd] = 0xffffffff;
  local_130 = param_4;
  local_12c = 0;
  uVar21 = (ulonglong)(iVar22 == -0x1fd00);
  local_18c[0] = 0;
  local_18c[1] = 0;
  local_18c[2] = 0;
  local_18c[3] = 0;
  local_18c[4] = 0;
  local_18c[5] = 0;
  local_18c[6] = 0;
  local_18c[7] = 0;
  local_18c[8] = 0;
  local_18c[9] = 0;
  local_18c[10] = 0;
  local_18c[0xb] = 0;
  local_18c[0xc] = 0;
  local_18c[0xd] = 0;
  local_18c[0xe] = 0;
  local_18c[0xf] = 0;
  local_18c[0x10] = 0;
  local_18c[0x11] = 0;
  local_18c[0x12] = 0;
  local_18c[0x13] = 0;
  local_18c[0x14] = 0;
  local_18c[0x15] = 0;
  local_18c[0x16] = 0;
  local_18c[0x17] = 0;
  local_18c[0x18] = 0;
  local_18c[0x19] = 0;
  local_18c[0x1a] = 0;
  local_18c[0x1b] = 0;
  local_124 = 0;
  local_11c[2] = 0;
  local_11c[3] = 0;
  local_11c[6] = 0;
  local_11c[7] = 0;
  local_11c[4] = 0;
  local_11c[5] = 0;
  local_11c[10] = 0;
  local_11c[0xb] = 0;
  local_11c[8] = 0;
  local_11c[9] = 0;
  local_11c[0xe] = 0;
  local_11c[0xf] = 0;
  local_11c[0xc] = 0;
  local_11c[0xd] = 0;
  local_11c[0x12] = 0;
  local_11c[0x13] = 0;
  local_11c[0x10] = 0;
  local_11c[0x11] = 0;
  local_11c[0x16] = 0;
  local_11c[0x17] = 0;
  local_11c[0x14] = 0;
  local_11c[0x15] = 0;
  local_11c[0x1a] = 0;
  local_11c[0x1b] = 0;
  local_11c[0x18] = 0;
  local_11c[0x19] = 0;
  local_11c[0x1e] = 0;
  local_11c[0x1f] = 0;
  local_11c[0x1c] = 0;
  local_11c[0x1d] = 0;
  uVar24 = ZEXT48(param_4);
  local_6c = param_2;
  local_4a = 1;
  uStack_94 = 0;
  uStack_9c = 0;
  uVar14 = 0;
  local_8c = 0;
  local_84 = (uint *)0x0;
  *(char *)((int)param_4 + 0x4aa1) = (char)iVar22;
  *(undefined1 *)(param_4 + 0x954) = 3;
  local_11c[0] = 0;
  local_11c[1] = 0;
  puVar44 = param_4 + 0x800;
  if (iVar22 == -0x1fd00) {
    local_8c._4_4_ = 0;
    local_1f0 = 0;
    uVar25 = 0;
    uVar32 = 0;
    local_1ac = param_3;
    uVar35 = ZEXT48(&local_70);
    uVar28 = local_8c._4_4_;
    local_23c = param_4;
    local_238 = param_4 + 0x800;
    local_230 = param_1;
    do {
      iVar22 = (int)uVar24;
      local_1a8 = iVar22 + 0x4000;
      param_1 = local_230;
      param_4 = local_23c;
      puVar44 = local_238;
      if (local_1f0 != 0) break;
      uVar38 = *local_128;
      uVar12 = uVar38 & 0xe0ff0000;
      uStack_94 = CONCAT44(1,uVar12);
      local_1c4 = uVar38 & 0x10000000;
      bVar10 = local_1c4 != 0;
      local_8c._0_4_ = CONCAT13(bVar10,0x10f0f);
      uVar26 = uVar38 & 0xffff;
      uStack_9c = CONCAT44(uVar38,uVar38) & 0xffffffffffff;
      *(int *)(iVar22 + 0x4a9c) = *(int *)(iVar22 + 0x4a9c) + 1;
      iVar30 = (int)uVar32;
      iVar42 = (int)uVar35;
      if (uVar26 == 0x1f) {
        uVar13 = local_128[1];
        uVar19 = local_128[2];
        uVar26 = uVar13 & 0xf;
        uVar20 = (uVar19 & 0x1800 | uVar19 >> 0x14 & 0x7ff) >> 8;
        uVar45 = uVar19 & 0x7ff;
        uVar40 = uVar13 >> 0x10 & 0xf;
        uVar31 = uVar19 >> 0x10 & 0xf;
        if ((iVar30 != 0) || (bVar10)) {
          uVar27 = 0;
        }
        else {
          uVar27 = 1;
        }
        if ((uVar38 & 0xc0000000) != 0) {
          uVar27 = 0;
        }
        if (((uVar12 == 0) && ((int)uVar19 < 0)) && ((uVar19 & 0xf000000) == 0)) {
          uVar27 = uVar27 & (uint)uVar21;
        }
        else {
          uVar27 = 0;
        }
        if (uVar20 == 1) {
          if (((*(ushort *)(iVar42 + 2) <= uVar45) || ((uVar13 & 0xfff0fff0) != 0x80000000)) ||
             (uVar12 = 1,
             ((uVar19 & 0xf00000) != 0 || ((uint)local_18c[uVar45] & uVar19 >> 0x10 & 0xf) != 0) ||
             0xd < uVar26)) {
            uVar12 = 0;
          }
          uVar12 = uVar12 & uVar27;
          uVar13 = uVar26 << 4 | uVar40;
          uVar38 = 0;
          do {
            uVar19 = 0;
            if (uVar12 == 0) break;
            uVar19 = local_170[uVar38];
            if (((uVar19 >> 0x18 == uVar13) || ((uVar19 >> 0x10 & 0xff) == uVar13)) ||
               (((uVar19 >> 8 & 0xff) == uVar13 || (uVar20 = 1, (uVar19 & 0xff) == uVar13)))) {
              uVar20 = 0;
            }
            uVar38 = uVar38 + 1;
            uVar12 = uVar20 & uVar12;
            uVar19 = uVar12;
          } while (uVar38 < 0x10);
          uVar19 = (uVar26 != 9 || uVar40 != 0) & uVar19;
          uVar21 = (ulonglong)uVar19;
          if (uVar19 != 0) {
            uVar40 = uVar40 | uVar26 << 4;
            local_18c[uVar45] = local_18c[uVar45] | (byte)uVar31;
            local_170[uVar45] =
                 (uVar40 | (uVar40 | (uVar40 | uVar40 << 8) << 8) << 8) &
                 *(uint *)(&DAT_10188ad0 + uVar31 * 4) |
                 local_170[uVar45] & (*(uint *)(&DAT_10188ad0 + uVar31 * 4) ^ 0xffffffff);
            *(char *)(uVar45 + (int)local_130) = (char)uVar40;
LAB_10110d30:
            uVar24 = ZEXT48(local_130);
            uVar35 = ZEXT48(local_190);
            uVar25 = local_124 >> 0x20;
            uVar14 = ZEXT48(local_84);
            uVar32 = (ulonglong)local_12c;
            uVar28 = local_8c._4_4_;
          }
        }
        else if (uVar20 == 6) {
          if (((*(ushort *)(iVar42 + 0xc) <= uVar45) || ((uVar13 & 0xfff0fff0) != 0x80000000)) ||
             (((uVar19 & 0xb00000) != 0 || 0xd < uVar26 ||
              (uVar12 = 1,
              (*(uint *)(&DAT_10188ad0 + uVar31 * 4) &
              (*(uint *)((int)local_23c + uVar45 * 4 + 0x4850) ^ 0xffffffff)) != 0)))) {
            uVar12 = 0;
          }
          uVar12 = uVar12 & uVar27;
          uVar13 = uVar26 << 4 | uVar40;
          uVar38 = 0;
          do {
            uVar20 = 0;
            if (uVar12 == 0) break;
            uVar20 = *(uint *)((int)local_23c + uVar38 * 4 + 0x4850);
            if (((uVar20 >> 0x18 == uVar13) || ((uVar20 >> 0x10 & 0xff) == uVar13)) ||
               (((uVar20 >> 8 & 0xff) == uVar13 || (uVar27 = 1, (uVar20 & 0xff) == uVar13)))) {
              uVar27 = 0;
            }
            uVar38 = uVar38 + 1;
            uVar12 = uVar27 & uVar12;
            uVar20 = uVar12;
          } while (uVar38 < 0xc);
          if (uVar26 == 9 && uVar40 == 0) {
            uVar21 = 0;
          }
          else {
            uVar21 = (ulonglong)uVar20;
            if ((uVar26 == 4 && uVar40 == 0) && ((uVar19 & 0xf0000) != 0xf0000)) {
              uVar21 = 0;
              goto LAB_10110d4c;
            }
          }
          if ((int)uVar21 != 0) {
            local_18c[uVar45 + 0x10] = local_18c[uVar45 + 0x10] | (byte)uVar31;
            puVar15 = (uint *)((int)local_23c + uVar45 * 4 + 0x4850);
            *puVar15 = (uVar13 | (uVar13 | (uVar13 | uVar13 << 8) << 8) << 8) &
                       *(uint *)(&DAT_10188ad0 + uVar31 * 4) |
                       *puVar15 & (*(uint *)(&DAT_10188ad0 + uVar31 * 4) ^ 0xffffffff);
            goto LAB_10110d30;
          }
        }
        else {
          if (uVar20 == 10) {
            if (((*(ushort *)(iVar42 + 0x14) <= uVar45) || ((uVar19 & 0xf00000) != 0)) ||
               (uVar26 = 1, (uVar13 & 0x87ffffff) != 0x80000000)) {
              uVar26 = 0;
            }
            uVar13 = uVar13 & 0x78000000;
            *(byte *)(uVar45 + iVar22 + 0x48b4) = (byte)(uVar13 >> 0x1b);
            if ((uVar13 + 0xf0000000 & 0xe7ffffff) == 0 && uVar13 != 0x28000000) {
              uVar27 = uVar26 & uVar27;
            }
            else {
              uVar27 = 0;
            }
          }
          uVar21 = (ulonglong)uVar27;
        }
LAB_10110d4c:
        local_128 = local_128 + 3;
        goto LAB_10110d50;
      }
      uVar45 = (uint)((uVar38 & 0xc0000000) == 0) & (uint)uVar21;
      if (uVar26 == 0x2f) {
        uVar26 = local_128[1];
        if ((iVar30 != 0) || (bVar10)) {
          uVar45 = 0;
        }
        if (((((uVar12 != 0) || (-1 < (int)uVar26)) ||
             ((uVar26 & 0x1800 | uVar26 >> 0x14 & 0x7ff) >> 8 != 0xe)) ||
            (((uVar26 & 0xf000000) != 0 || ((uVar26 & 0xf0000) != 0xf0000)))) ||
           (uVar12 = 1, (uVar26 & 0xf007f0) != 0)) {
          uVar12 = 0;
        }
        uVar21 = (ulonglong)(uVar12 & uVar45);
        if ((uVar12 & uVar45) != 0) {
          *(undefined1 *)((uVar26 & 0x7ff) + iVar22 + 0x4a0c) = 1;
          *(uint *)(iVar22 + (uVar26 & 0x7ff) * 4 + 0x4a1c) = local_128[2];
        }
        goto LAB_10110d4c;
      }
      if (uVar26 == 0x30) {
        uVar26 = local_128[1];
        if ((iVar30 != 0) || (bVar10)) {
          uVar45 = 0;
        }
        if ((((uVar12 == 0) && ((int)uVar26 < 0)) &&
            ((uVar26 & 0x1800 | uVar26 >> 0x14 & 0x7ff) >> 8 == 7)) &&
           ((((uVar26 & 0xf000000) == 0 && ((uVar26 & 0xf0000) == 0xf0000)) &&
            (((uVar26 & 0xf00000) == 0 && (local_128[5] == 0 && (uVar26 & 0x7f0) == 0)))))) {
          uVar12 = 1;
        }
        else {
          uVar12 = 0;
        }
        uVar21 = (ulonglong)(uVar12 & uVar45);
        if ((uVar12 & uVar45) != 0) {
          uVar26 = uVar26 & 0x7ff;
          *(undefined1 *)(uVar26 + iVar22 + 0x48f9) = 1;
          iVar30 = iVar22 + uVar26 * 0x10;
          *(uint *)(iVar30 + 0x490c) = local_128[2];
          *(uint *)(iVar22 + (uVar26 + 0x491) * 0x10) = local_128[3];
          *(uint *)(iVar30 + 0x4914) = local_128[4];
          *(uint *)(iVar30 + 0x4918) = local_128[5];
        }
LAB_10110824:
        local_128 = local_128 + 6;
      }
      else {
        if (uVar26 == 0x51) {
          uVar38 = local_128[1];
          uVar26 = uVar38 & 0x7ff;
          if ((iVar30 != 0) || (bVar10)) {
            uVar45 = 0;
          }
          if ((((uVar12 != 0) || (-1 < (int)uVar38)) ||
              ((uVar38 & 0x1800 | uVar38 >> 0x14 & 0x7ff) >> 8 != 2)) ||
             ((((uVar38 & 0xf000000) != 0 || ((uVar38 & 0xf0000) != 0xf0000)) ||
              (((uVar38 & 0xf00000) != 0 || (uVar12 = 1, *(ushort *)(iVar42 + 4) <= uVar26)))))) {
            uVar12 = 0;
          }
          uVar21 = (ulonglong)(uVar12 & uVar45);
          if ((uVar12 & uVar45) != 0) {
            uVar13 = local_128[2];
            uVar45 = local_128[3];
            uVar38 = local_128[4];
            uVar12 = local_128[5];
            *(undefined1 *)(uVar26 + iVar22 + 0x44f) = 1;
            iVar30 = iVar22 + uVar26 * 0x10;
            *(uint *)(iVar22 + (uVar26 + 0x85) * 0x10) = uVar13;
            *(uint *)(iVar30 + 0x854) = uVar45;
            *(uint *)(iVar30 + 0x858) = uVar38;
            *(uint *)(iVar30 + 0x85c) = uVar12;
          }
          goto LAB_10110824;
        }
        if (uVar26 == 0xfffe) {
          if (local_1c4 != 0) {
            uVar45 = 0;
          }
          uVar21 = (ulonglong)uVar45;
          local_128 = local_128 + (uVar38 >> 0x10) + 1;
        }
        else if (uVar26 == 0xffff) {
          local_220 = (uint)(local_1c4 == 0 && uVar12 == 0);
          if ((int)uVar25 != 0) {
            local_220 = 0;
          }
          uVar26 = 0;
          do {
            if (*(int *)(iVar22 + uVar26 * 4 + 0x4a5c) != 0) {
              uVar21 = (ulonglong)(uVar28 == 0x1c);
              goto LAB_10110728;
            }
            uVar26 = uVar26 + 1;
          } while (uVar26 < 0x10);
          uVar21 = (ulonglong)(local_220 & uVar45);
LAB_10110728:
          local_1f0 = 1;
          local_128 = local_128 + 1;
          uStack_21c = uVar45;
        }
        else {
          if (0x60 < uVar26) {
            uVar45 = 0;
          }
          if (((uVar38 & 0xff0000) == 0) ||
             ((uVar26 - 0x29 < 0x36 &&
              ((0x20000000000011U >> ((ulonglong)(uVar26 - 0x29) & 0x3f) & 1) != 0 &&
               (uVar38 & 0xff0000) < 0x60001)))) {
            uVar28 = 1;
          }
          else {
            uVar28 = 0;
          }
          if ((uVar38 & 0xe0000000) != 0) {
            uVar28 = 0;
          }
          cVar7 = *(char *)(uVar26 + 0x10188ec0);
          local_234 = (int)cVar7;
          if ((local_234 == -1) ||
             ((bVar10 &&
              ((iVar23 = cVar7 * 0xc, ((byte)(&DAT_10188f30)[cVar7 * 0xc] >> 2 & 1) != 0 ||
               ((*(short *)(&DAT_10188f36 + iVar23) == 0 &&
                (*(short *)(&DAT_10188f34 + iVar23) == 0)))))))) {
            uVar28 = 0;
          }
          else {
            uVar28 = uVar28 & uVar45;
          }
          puVar15 = local_128 + 1;
          uVar12 = *puVar15;
          iVar23 = local_234 * 0xc;
          local_240 = &DAT_10188f30 + iVar23;
          uVar6 = *(ushort *)(&DAT_10188f34 + iVar23);
          uVar28 = (uVar6 == 0 || (int)uVar12 < 0) & uVar28;
          if (uVar28 == 0) {
            uVar21 = 0;
            break;
          }
          local_84 = local_128;
          if (iVar30 != 0) {
            local_84 = (uint *)uVar14;
          }
          local_12c = (uint)(byte)(&DAT_10188f31)[iVar23] + iVar30;
          if (local_1ac <= (uint)(byte)(&DAT_10188f31)[iVar23] + iVar30) {
            uVar28 = 0;
          }
          uVar37 = 0;
          if (uVar6 == 0) {
            uVar18 = 0;
            uVar38 = 0;
            uVar17 = 0;
            puVar41 = puVar15;
LAB_1010fa20:
            uVar21 = (ulonglong)uVar28;
          }
          else {
            uVar13 = (uVar12 & 0x1800 | uVar12 >> 0x14 & 0x7ff) >> 8;
            uVar45 = uVar12 & 0x7ff;
            uVar18 = (ulonglong)uVar45;
            uVar38 = 0;
            if ((uVar12 & 0xe00000) == 0) {
              uVar38 = uVar28;
            }
            uVar40 = (uint)*(ushort *)(iVar42 + uVar13 * 2);
            if ((uVar40 <= uVar45) || (uVar28 = 1, (uVar12 & 0xf000000) != 0)) {
              uVar28 = 0;
            }
            uVar28 = uVar28 & uVar38;
            if ((uVar28 != 0) &&
               (uVar37 = *(ushort *)(&DAT_10188e90 + uVar13 * 2), (uVar6 & uVar37) == 0)) {
              uVar28 = 0;
            }
            uVar38 = uVar12 & 0xf0000;
            if (uVar38 == 0) {
              uVar38 = 0xf0000;
            }
            uVar19 = uVar38 >> 0x10;
            uVar17 = (ulonglong)uVar19;
            if (*(int *)((int)local_23c + uVar45 * 4 + 0x4850) == 0x40404040) {
              uVar20 = uVar28;
              if (uVar19 != 0xf) {
                uVar20 = 0;
              }
              if (uVar37 == 0x200) {
                uVar28 = uVar20;
              }
            }
            if ((uVar12 >> 0xd & 1) == 0) {
              puVar41 = local_128 + 2;
              if (uVar13 != 6) goto LAB_1010fa20;
              if (uVar19 != (local_18c[uVar45 + 0x10] & uVar19)) {
                uVar28 = 0;
              }
              uVar21 = (ulonglong)uVar28;
            }
            else {
              uVar12 = local_128[2];
              if (((uVar12 & 0x1800 | uVar12 >> 0x14 & 0x7ff) >> 8 != 0xf) ||
                 (uVar45 = 1, (uVar12 & 0xff0000) != 0xe40000 || uVar13 != 6)) {
                uVar45 = 0;
              }
              if ((uVar40 <= (uVar12 & 0x7ff)) || (uVar13 = 1, (uVar12 & 0xf000000) != 0)) {
                uVar13 = 0;
              }
              uVar21 = (ulonglong)(uVar13 & uVar45 & uVar28);
              *(undefined1 *)(iVar22 + 0x48b9) = 1;
              puVar41 = local_128 + 3;
            }
          }
          if (bVar10) {
            uVar12 = *puVar41;
            uVar28 = uVar12 & 0xff0000;
            if (((-1 < (int)uVar12) || ((uVar12 & 0x1800 | uVar12 >> 0x14 & 0x7ff) >> 8 != 0x13)) ||
               (uVar45 = 1, (uVar12 & 0x7ff) != 0)) {
              uVar45 = 0;
            }
            uVar28 = (uint)((((uVar28 == 0xe40000 || uVar28 == 0) || uVar28 == 0x550000) ||
                            uVar28 == 0xaa0000) || uVar28 == 0xff0000) &
                     (uint)((uVar12 & 0xf000000) == 0xd000000 || (uVar12 & 0xf000000) == 0) &
                     uVar45 & (uint)uVar21;
            uVar21 = (ulonglong)uVar28;
            if (uVar28 != 0) {
              local_128 = puVar15;
            }
          }
          puVar15 = local_128;
          uVar28 = uVar26;
          uVar12 = FUN_1010d9c8(uVar26);
          puVar41 = (uint *)uVar18;
          local_208[0] = 0;
          local_208[1] = 0;
          uStack_94 = CONCAT44(uVar12,(undefined4)uStack_94);
          local_208[2] = 0;
          local_1e8 = 0;
          local_1e0 = 0;
          local_1d8[0] = 0;
          local_1d8[1] = 0;
          local_1d8[2] = 0;
          local_80[0] = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_218[0] = 0;
          local_218[1] = 0;
          uVar39 = local_218._0_8_;
          local_218[2] = 0;
          iVar23 = (int)uVar24;
          uVar14 = extraout_x1;
          uVar32 = extraout_x10;
          uVar35 = extraout_x11;
          iVar22 = extraout_w9;
          uVar26 = extraout_w13;
          iVar30 = extraout_w12;
          iVar42 = extraout_w15;
          if ((int)uVar21 != 0) {
            local_1b8 = (int)uVar25;
            iStack_1b4 = extraout_w9;
            local_218[0] = 0;
            local_1a0 = uVar12;
            iVar22 = 0;
            local_1f8 = extraout_w13;
            local_1f4 = extraout_w15;
            uVar26 = 0;
            local_220 = (uint)extraout_x10;
            local_1b0 = puVar15;
            local_1c0 = (int)extraout_x1;
            iStack_1bc = extraout_w12;
            uVar14 = extraout_x14;
            uVar45 = local_218[0];
            local_218._0_8_ = uVar39;
            do {
              puVar41 = (uint *)uVar18;
              if (2 < uVar26) break;
              iVar30 = (uVar26 + local_234 * 6) * 2;
              local_224 = &DAT_10188f30 + iVar30;
              uVar6 = *(ushort *)(&DAT_10188f36 + iVar30);
              if (uVar6 == 0) break;
              iVar42 = (int)uVar14;
              puVar15 = (uint *)(iVar42 + (uVar26 + iVar22) * 4);
              local_22c = local_80 + uVar26;
              uVar20 = *puVar15;
              uVar40 = uVar20 & 0x1800 | uVar20 >> 0x14 & 0x700;
              uVar31 = uVar40 >> 8;
              *local_22c = uVar20 & 0xff0000;
              puVar33 = (undefined *)uVar35;
              puVar1 = (uint *)((int)&local_1e8 + uVar26 * 4);
              uVar37 = *(ushort *)(puVar33 + uVar31 * 2);
              uVar19 = uVar20 >> 0x1f;
              *puVar1 = uVar20 & 0x7ff;
              puVar2 = local_1d8 + uVar26;
              uVar13 = uVar20 & 0xf000000;
              if ((uint)uVar37 <= (uVar20 & 0x7ff)) {
                uVar19 = 0;
              }
              *puVar2 = uVar13;
              if (((uVar13 == 0) ||
                  (((uVar13 == 0x1000000 || uVar13 == 0xb000000) || uVar13 == 0xc000000 &&
                   ((uVar40 < 0x100 || (uVar31 - 1 < 2)))))) ||
                 ((uVar13 == 0xd000000 && (uVar31 == 0x13 || uVar31 == 0xe)))) {
                uVar40 = 1;
              }
              else {
                uVar40 = 0;
              }
              uVar40 = uVar40 & uVar19 & (uint)uVar21;
              uVar19 = 0;
              if (uVar40 == 0) {
LAB_1010fe7c:
                uVar21 = (ulonglong)uVar19;
                if (uVar31 == 2) {
LAB_1010fe88:
                  uVar13 = 0;
                  if (uVar26 != 0) {
                    do {
                      if ((uint)uVar21 == 0) break;
                      if (local_208[uVar13] == 2) {
                        if ((local_1d8[uVar13] + 0xf5000000 & 0xfeffffff) == 0) {
                          bVar10 = (*puVar2 + 0xf5000000 & 0xfeffffff) == 0;
                        }
                        else {
                          bVar10 = (*puVar2 + 0xf5000000 & 0xfeffffff) != 0;
                        }
                        uVar21 = (ulonglong)((uint)bVar10 & (uint)uVar21);
                      }
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < uVar26);
                  }
                }
              }
              else {
                uVar37 = *(ushort *)(&DAT_10188e90 + uVar31 * 2);
                local_208[uVar26] = (uint)uVar37;
                if ((uVar37 & uVar6) == 0) {
                  uVar40 = 0;
                }
                uVar19 = *local_22c & 0xff0000;
                uVar19 = (uint)((uVar6 & 0x1000) == 0 ||
                               (((uVar19 == 0x550000 || uVar19 == 0) || uVar19 == 0xaa0000) ||
                               uVar19 == 0xff0000)) &
                         (uint)(*local_22c == 0xe40000 || (uVar6 & 0x2000) == 0) &
                         ((uVar6 & 0x4000) == 0 || uVar13 == 0) & uVar40;
                if ((uVar20 >> 0xd & 1) == 0) goto LAB_1010fe7c;
                uVar13 = puVar15[1];
                uVar40 = (uVar13 & 0x1800 | uVar13 >> 0x14 & 0x7ff) >> 8;
                uVar45 = uVar13 & 0xff0000;
                if (uVar40 == 3) {
                  if (((uVar45 != 0x550000 && uVar45 != 0) && uVar45 != 0xaa0000) &&
                      uVar45 != 0xff0000) goto LAB_1010fd00;
                  if (uVar31 != 2) goto LAB_1010fcd8;
LAB_1010fcf8:
                  uVar45 = 1;
                }
                else {
LAB_1010fcd8:
                  if ((uVar45 == 0xe40000 && uVar40 == 0xf) &&
                     ((uVar31 - 1 & 0xfffffffa) == 0 && uVar31 != 5)) goto LAB_1010fcf8;
LAB_1010fd00:
                  uVar45 = 0;
                }
                if (((uint)*(ushort *)(puVar33 + uVar40 * 2) <= (uVar13 & 0x7ff)) ||
                   (uVar27 = 1, (uVar13 & 0xf000000) != 0)) {
                  uVar27 = 0;
                }
                uVar21 = (ulonglong)(uVar27 & uVar45 & uVar19);
                iVar22 = iVar22 + 1;
                local_218[uVar26] = uVar13;
                uVar45 = local_218[0];
                if (uVar31 != 1) {
                  if (uVar31 != 2) {
                    if (uVar31 == 3) {
                      pbVar16 = (byte *)((uVar13 & 0x7ff) + iVar23 + 0x40);
                      *pbVar16 = (byte)(1 << (ulonglong)(uVar13 >> 0x16 & 3)) |
                                 (byte)(1 << (ulonglong)(uVar13 >> 0x14 & 3)) |
                                 (byte)(1 << (ulonglong)(uVar13 >> 0x12 & 3)) |
                                 (byte)(1 << (ulonglong)(uVar13 >> 0x10 & 3)) | *pbVar16;
                    }
                    goto LAB_1010fefc;
                  }
                  uVar13 = 0;
                  if (uVar26 != 0) {
                    do {
                      local_228 = puVar2;
                      if ((uint)uVar21 == 0) break;
                      if (local_208[uVar13] == 2) {
                        uVar21 = (ulonglong)
                                 ((uint)(uVar40 == (local_218[uVar13] & 0x1800 |
                                                   local_218[uVar13] >> 0x14 & 0x7ff) >> 8 &&
                                        *(uint *)((int)&local_1e8 + uVar13 * 4) == *puVar1) &
                                 (uint)uVar21);
                      }
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < uVar26);
                  }
                  *(undefined1 *)(iVar23 + 0x44e) = 1;
                  goto LAB_1010fe88;
                }
                uVar13 = 0;
                if (uVar26 != 0) {
                  do {
                    if ((uint)uVar21 == 0) break;
                    if (local_208[uVar13] == 1) {
                      uVar21 = (ulonglong)
                               ((uint)(*(uint *)((int)&local_1e8 + uVar13 * 4) == *puVar1) &
                               (uint)uVar21);
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar26);
                }
                *(undefined1 *)(local_1a8 + 0x8b8) = 1;
              }
LAB_1010fefc:
              uVar13 = (uint)(byte)local_240[3];
              if (((uVar28 == 0x5f && uVar26 == 0) && (uVar45 == 0)) &&
                 (uVar13 = 0xb,
                 (*(byte *)((*(uint *)(iVar42 + iVar22 * 4 + 4) & 0x7ff) + iVar23 + 0x48b4) & 0x1f)
                 != 2)) {
                uVar13 = 0xf;
              }
              uVar40 = *local_22c;
              puVar15 = (uint *)uVar17;
              if (local_240[2] != '\0') {
                uVar13 = uVar13 & (uint)puVar15;
              }
              uVar19 = 1 << (ulonglong)(uVar40 >> 0x16 & 3);
              if ((uVar13 & 8) == 0) {
                uVar19 = 0;
              }
              uVar31 = 1 << (ulonglong)(uVar40 >> 0x14 & 3);
              if ((uVar13 & 4) == 0) {
                uVar31 = 0;
              }
              uVar27 = 1 << (ulonglong)(uVar40 >> 0x12 & 3);
              if ((uVar13 & 2) == 0) {
                uVar27 = 0;
              }
              uVar40 = 1 << (ulonglong)(uVar40 >> 0x10 & 3);
              if ((uVar13 & 1) == 0) {
                uVar40 = 0;
              }
              uVar40 = uVar19 | uVar31 | uVar27 | uVar40;
              uVar13 = 0;
              uVar19 = uVar40 & 0xff;
              if (uVar28 != 0x1e) {
                if ((uVar26 == 2) || (*(short *)(&DAT_10188f38 + iVar30) == 0)) {
                  uVar31 = local_1a0;
                  if (uVar12 == 0) goto LAB_101101dc;
                }
                else {
                  uVar31 = 1;
                }
                local_194 = uVar45;
                local_19c = iVar42;
                iStack_198 = iVar22;
                uVar4 = local_208[uVar26];
                local_1c8 = uVar20;
                uVar27 = 0;
                do {
                  bVar5 = (byte)uVar40;
                  if (uVar4 == 1) {
                    if (local_218[uVar26] == 0) {
                      uVar13 = (uint)local_18c[*puVar1];
                      pbVar16 = (byte *)(*puVar1 + uVar27 + iVar23 + 0x10);
                      goto LAB_101101ac;
                    }
                    uVar13 = 0xf;
                    uVar43 = 0;
                    do {
                      pbVar16 = (byte *)(uVar43 + iVar23 + 0x10);
                      uVar43 = uVar43 + 1;
                      *pbVar16 = *pbVar16 | bVar5;
                    } while (uVar43 < 0x10);
                  }
                  else {
                    if (uVar4 == 2) {
                      uVar13 = 0xf;
                      pbVar16 = (byte *)(*puVar1 + uVar27 + iVar23 + 0x41);
                    }
                    else {
                      if (uVar4 != 4) {
                        if (uVar4 == 8) {
                          uVar13 = 0xf;
                          iVar30 = *puVar1 + uVar27 + iVar23;
                          *(byte *)(iVar30 + 0x48c7) = *(byte *)(iVar30 + 0x48c7) | bVar5;
                          goto LAB_101101b8;
                        }
                        if (uVar4 == 0x10) {
                          uVar13 = *puVar1;
                          iVar30 = 0x48d7;
LAB_101100f8:
                          puVar3 = (undefined1 *)(uVar13 + uVar27 + iVar23 + iVar30);
                        }
                        else {
                          if (uVar4 == 0x20) {
                            uVar13 = 0xf;
                            pbVar16 = (byte *)(*puVar1 + uVar27 + iVar23 + 0x48e7);
                            goto LAB_101101ac;
                          }
                          if (uVar4 == 0x40) {
                            pbVar16 = (byte *)(*puVar1 + uVar27 + iVar23 + 0x40);
                            *pbVar16 = *pbVar16 | bVar5;
LAB_101100bc:
                            uVar13 = *puVar1;
                            iVar30 = 0x48f8;
                            goto LAB_101100f8;
                          }
                          if (uVar4 == 0x80) goto LAB_101100bc;
                          if (uVar4 != 0x100) {
                            if ((uVar4 == 0x400) &&
                               (uVar13 = 0xf, *(char *)(*puVar1 + iVar23 + 0x48b4) == '\0')) {
                              uVar13 = 0;
                            }
                            goto LAB_101101b8;
                          }
                          puVar3 = (undefined1 *)(*puVar1 + uVar27 + iVar23 + 0x48e8);
                        }
                        uVar13 = 0xf;
                        *puVar3 = 1;
                        goto LAB_101101b8;
                      }
                      uVar13 = 0xf;
                      pbVar16 = (byte *)(*puVar1 + uVar27 + iVar23 + 0x20);
                    }
LAB_101101ac:
                    *pbVar16 = *pbVar16 | bVar5;
                  }
LAB_101101b8:
                  uVar27 = uVar27 + 1;
                } while (uVar27 < uVar31);
                uVar35 = uVar35 & 0xffffffff;
                uVar18 = uVar18 & 0xffffffff;
                uVar17 = uVar17 & 0xffffffff;
                uVar14 = uVar14 & 0xffffffff;
                local_22c = puVar41;
                local_228 = puVar15;
                local_224 = puVar33;
              }
LAB_101101dc:
              puVar41 = (uint *)uVar18;
              if ((uVar20 >> 0xd & 1) == 0) {
                uVar21 = (ulonglong)((uint)(uVar19 == (uVar13 & uVar19)) & (uint)uVar21);
              }
              bVar5 = (byte)uVar17;
              if (extraout_w13 == 4) {
                pbVar16 = (byte *)((int)puVar41 + iVar23 + 0x20);
LAB_101102a0:
                *pbVar16 = *pbVar16 | bVar5;
              }
              else {
                if (extraout_w13 == 0x20) {
                  pbVar16 = (byte *)((int)puVar41 + iVar23 + 0x48e7);
                  goto LAB_101102a0;
                }
                if (extraout_w13 == 0x40) {
                  pbVar16 = (byte *)((int)puVar41 + iVar23 + 0x40);
                  goto LAB_101102a0;
                }
                if (extraout_w13 == 0x200) {
                  bVar36 = 0x80;
                  if (local_1c4 == 0) {
                    bVar36 = 0;
                  }
                  if (extraout_w15 == 0) {
                    pbVar16 = (byte *)((int)puVar41 + iVar23 + 0x48bb);
                    *pbVar16 = *pbVar16 | bVar5 | bVar36;
                  }
                  else {
                    uVar13 = 0;
                    do {
                      pbVar16 = (byte *)(uVar13 + iVar23 + 0x48bb);
                      uVar13 = uVar13 + 1;
                      *pbVar16 = *pbVar16 | bVar5 | bVar36;
                    } while (uVar13 < 0xc);
                  }
                }
              }
              uVar26 = uVar26 + 1;
            } while ((int)uVar21 != 0);
            uVar14 = extraout_x1 & 0xffffffff;
            uVar25 = uVar25 & 0xffffffff;
            uVar32 = extraout_x10 & 0xffffffff;
            puVar15 = local_1b0;
            iVar22 = iStack_1b4;
            uVar26 = local_1f8;
            iVar30 = iStack_1bc;
            iVar42 = local_1f4;
            uStack_21c = uVar38;
          }
          if ((uVar28 - 0x5e < 2) || (uVar28 < 0x14)) goto LAB_10110650;
          uVar12 = (uint)uVar21;
          if (uVar28 == 0x14) {
LAB_10110630:
            bVar10 = uVar38 == 0xf0000;
LAB_10110634:
            if ((bVar10) && (local_1d8[1] == 0)) {
LAB_10110640:
              uVar26 = 1;
            }
            else {
              uVar26 = 0;
            }
LAB_1011064c:
            uVar21 = (ulonglong)(uVar26 & uVar12);
          }
          else {
            if (uVar28 == 0x15) {
LAB_10110628:
              bVar10 = uVar38 == 0x70000;
              goto LAB_10110634;
            }
            if (uVar28 == 0x16) goto LAB_10110630;
            if (uVar28 == 0x17) goto LAB_10110628;
            if (uVar28 == 0x18) {
              bVar10 = uVar38 == 0x30000;
              goto LAB_10110634;
            }
            if (uVar28 - 0x19 < 2) goto LAB_10110650;
            uVar45 = (uint)uVar25;
            if (uVar28 == 0x1b) {
              uVar21 = (ulonglong)(uVar45 < 0x20 & uVar12);
              piVar34 = local_11c + uVar45 + 1;
              iVar22 = 1;
              goto LAB_101105f0;
            }
            if (uVar28 == 0x1c) {
              bVar10 = local_11c[uVar45] == 0;
LAB_10110478:
              uVar26 = (uint)bVar10;
              goto LAB_1011064c;
            }
            if (uVar28 == 0x1d) {
              bVar10 = local_11c[uVar45] == 1;
              goto LAB_10110450;
            }
            if (uVar28 != 0x1e) {
              if (uVar28 == 0x20) goto LAB_10110650;
              if (uVar28 == 0x21) {
                if (((uVar26 == local_208[0]) && (puVar41 == (uint *)local_1e8)) ||
                   ((uVar26 == local_208[1] && (puVar41 == local_1e8._4_4_)))) {
                  uVar26 = 0;
                }
                else {
                  uVar26 = 1;
                }
                uVar21 = (ulonglong)
                         (uVar26 & ((uVar38 - 0x10000 & 0xfff8ffff) == 0 && uVar38 != 0x80000) &
                                   uVar12);
                goto LAB_10110650;
              }
              if (uVar28 - 0x22 < 2) goto LAB_10110650;
              if (uVar28 == 0x24) {
                if ((uVar26 == local_208[0]) && (uVar26 = 0, puVar41 == (uint *)local_1e8))
                goto LAB_1011064c;
                goto LAB_10110640;
              }
              if (uVar28 == 0x25) {
                uVar26 = (uint)((uVar38 - 0x10000 & 0xfffcffff) == 0 && uVar38 != 0x40000);
              }
              else {
                if (uVar28 == 0x26) {
                  uVar21 = (ulonglong)(uVar45 < 0x20 & uVar12);
                  piVar34 = local_11c + uVar45 + 1;
                  iVar22 = 2;
LAB_101105f0:
                  local_124._4_4_ = uVar45 + 1;
                  *piVar34 = iVar22;
                  uVar14 = ZEXT48(local_84);
                  uVar28 = (uint)(uStack_9c >> 0x20);
                  uVar25 = (ulonglong)local_124._4_4_;
                  uVar24 = ZEXT48(local_130);
                  uVar32 = (ulonglong)local_12c;
                  local_124 = CONCAT44(local_124._4_4_,(int)local_124 + 1);
                  uVar35 = ZEXT48(local_190);
                  puVar15 = local_128;
                  goto LAB_10110650;
                }
                if (uVar28 == 0x27) {
                  bVar10 = local_11c[uVar45] == 2;
                }
                else {
                  if ((uVar28 == 0x28) || (uVar28 == 0x29)) {
                    uVar21 = (ulonglong)(uVar45 < 0x20 & uVar12);
                    piVar34 = local_11c + uVar45 + 1;
                    iVar22 = 3;
                    goto LAB_101105f0;
                  }
                  if (uVar28 == 0x2a) {
                    bVar10 = local_11c[uVar45] == 3;
                    goto LAB_10110478;
                  }
                  if (uVar28 != 0x2b) {
                    if (uVar28 == 0x2c) {
                      uVar38 = 0;
                      uVar26 = 1;
                      do {
                        if (uVar45 < uVar26) break;
                        piVar34 = local_11c + uVar26;
                        uVar26 = uVar26 + 1;
                        bVar10 = *piVar34 - 1U < 2;
                        uVar38 = (uint)bVar10;
                      } while (!bVar10);
                    }
                    else if (uVar28 == 0x2d) {
                      uVar38 = 0;
                      uVar26 = 1;
                      do {
                        if (uVar45 < uVar26) break;
                        piVar34 = local_11c + uVar26;
                        uVar26 = uVar26 + 1;
                        bVar10 = *piVar34 - 1U < 2;
                        uVar38 = (uint)bVar10;
                      } while (!bVar10);
                    }
                    else {
                      if (uVar28 != 0x60) goto LAB_10110650;
                      uVar38 = 0;
                      uVar26 = 1;
                      do {
                        if (uVar45 < uVar26) break;
                        piVar34 = local_11c + uVar26;
                        uVar26 = uVar26 + 1;
                        bVar10 = *piVar34 - 1U < 2;
                        uVar38 = (uint)bVar10;
                      } while (!bVar10);
                    }
                    uVar21 = (ulonglong)(uVar38 & uVar12);
                    goto LAB_10110650;
                  }
                  bVar10 = local_11c[uVar45] == 3;
                }
LAB_10110450:
                uVar25 = (ulonglong)(uVar45 - 1);
                local_124 = CONCAT44(uVar45 - 1,iVar22 + -1);
                uVar26 = (uint)bVar10;
              }
              goto LAB_1011064c;
            }
            uVar21 = (ulonglong)(iVar30 == 0x1c & uVar12);
            *(int *)(iVar23 + (int)(uint *)local_1e8 * 4 + 0x4a5c) =
                 (int)puVar15 - (int)local_230 >> 2;
          }
LAB_10110650:
          local_128 = puVar15;
          if ((*(short *)(local_240 + 4) != 0) && (local_128 = puVar15 + 1, iVar42 != 0)) {
            local_128 = puVar15 + 2;
          }
          uVar26 = 0;
          if ((int)uVar21 != 0) {
            while ((uVar26 < 3 && (*(short *)(&DAT_10188f36 + (uVar26 + local_234 * 6) * 2) != 0)))
            {
              if (((*(short *)(local_240 + 4) != 0) || (uVar26 != 0)) && (local_218[uVar26] != 0)) {
                local_128 = local_128 + 1;
              }
              local_128 = local_128 + 1;
              uVar26 = uVar26 + 1;
            }
          }
          local_8c = CONCAT44(uVar28,(undefined4)local_8c);
          local_128 = local_128 + 1;
        }
      }
LAB_10110d50:
      param_1 = local_230;
      param_4 = local_23c;
      puVar44 = local_238;
    } while ((int)uVar21 != 0);
  }
  puVar15 = local_128;
  uVar28 = 0;
  do {
    if ((*(int *)((int)param_4 + uVar28 * 4 + 0x4a5c) == 0) ||
       (*(char *)((int)param_4 + uVar28 + 0x48e8) != '\0')) {
      uVar26 = 1;
    }
    else {
      uVar26 = 0;
    }
    uVar28 = uVar28 + 1;
    uVar26 = uVar26 & (uint)uVar21;
    uVar21 = (ulonglong)uVar26;
  } while (uVar28 < 0x10);
  if (*(char *)((int)param_4 + 0x48b9) == '\0') {
    uVar28 = 0;
    while (((uVar12 = *(uint *)((int)param_4 + uVar28 * 4 + 0x4850), 0xffffff < uVar12 &&
            ((uVar12 & 0xff0000) != 0)) && ((uVar12 & 0xff00) != 0))) {
      if (((uVar12 & 0xff) == 0) || (uVar28 = uVar28 + 1, 0xb < uVar28)) break;
    }
    if (uVar28 == 0xc) {
      uVar26 = 0;
    }
  }
  else {
    uVar28 = *(uint *)(param_4 + 0x90a);
    if (((uVar28 < 0x1000000) || ((uVar28 & 0xff0000) == 0)) ||
       (((uVar28 & 0xff00) == 0 || (uVar12 = 0, (uVar28 & 0xff) == 0)))) {
      uVar12 = 1;
    }
    uVar28 = *(uint *)((int)puVar44 + 0x854);
    uVar26 = uVar12 & uVar26;
    if ((((uVar28 >> 0x18 != 0x40) && ((uVar28 & 0xff0000) != 0x400000)) &&
        ((uVar28 & 0xff00) != 0x4000)) && ((uVar28 & 0xff) != 0x40)) {
      uVar28 = 2;
      do {
        uVar12 = *(uint *)((int)param_4 + uVar28 * 4 + 0x4850);
        if (((uVar12 >> 0x18 == 0x40) || ((uVar12 & 0xff0000) == 0x400000)) ||
           (((uVar12 & 0xff00) == 0x4000 || ((uVar12 & 0xff) == 0x40)))) {
          uVar26 = 0;
          break;
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 < 0xc);
    }
  }
  puVar9 = param_4 + 0x90a;
  puVar8 = param_4 + 0x910;
  iVar22 = 6;
  do {
    uVar39 = *puVar9;
    iVar22 = iVar22 + -1;
    puVar9 = puVar9 + 1;
    *puVar8 = uVar39;
    puVar8 = puVar8 + 1;
  } while (iVar22 != 0);
  *(undefined4 *)(puVar44 + 0x116) = 0;
  uVar12 = 0;
  uVar28 = 0;
  do {
    uVar38 = *(uint *)((int)param_4 + uVar28 * 4 + 0x4850);
    if ((uVar38 >> 4 & 0xf) == 5) {
      uVar38 = 1 << (ulonglong)(uVar38 & 0xf);
    }
    else {
      uVar38 = 0;
    }
    *(uint *)(puVar44 + 0x116) = uVar12 | uVar38;
    bVar5 = *(byte *)((int)param_4 + uVar28 * 4 + 0x4851);
    if (bVar5 >> 4 == 5) {
      uVar45 = 1 << (ulonglong)(bVar5 & 0xf);
    }
    else {
      uVar45 = 0;
    }
    uVar45 = uVar12 | uVar38 | uVar45;
    *(uint *)(puVar44 + 0x116) = uVar45;
    bVar5 = *(byte *)((int)param_4 + uVar28 * 4 + 0x4852);
    if (bVar5 >> 4 == 5) {
      uVar12 = 1 << (ulonglong)(bVar5 & 0xf);
    }
    else {
      uVar12 = 0;
    }
    uVar12 = uVar12 | uVar45;
    *(uint *)(puVar44 + 0x116) = uVar12;
    bVar5 = *(byte *)((int)param_4 + uVar28 * 4 + 0x4853);
    if (bVar5 >> 4 == 5) {
      uVar38 = 1 << (ulonglong)(bVar5 & 0xf);
    }
    else {
      uVar38 = 0;
    }
    uVar12 = uVar12 | uVar38;
    uVar28 = uVar28 + 1;
    *(uint *)(puVar44 + 0x116) = uVar12;
  } while (uVar28 < 0xc);
  uVar12 = ~uVar12;
  local_240 = (undefined *)(uVar12 & 0xff);
  uVar28 = (uVar12 & 0xaa) >> 1 | (uVar12 & 0x55) << 1;
  uVar28 = (uVar28 & 0xcccccccc) >> 2 | (uVar28 & 0x33333333) << 2;
  lVar29 = LZCOUNT((uVar28 >> 4 | (uVar28 & 0xf0f0f0f) << 4) << 0x18);
  uVar28 = (uint)lVar29;
  if ((1 - (uVar28 >> 5) & 0xff) != 0) {
    pbVar16 = (byte *)((int)&local_240 + ((int)uVar28 >> 3));
    uVar38 = 0;
    *pbVar16 = *pbVar16 & ((byte)(1 << (ulonglong)(uVar28 & 7)) ^ 0xff);
LAB_10111038:
    do {
      if (uVar38 < 0xc) {
        puVar41 = (uint *)((int)param_4 + uVar38 * 4 + 0x4880);
        if (*puVar41 != 0xffffffff) {
          uVar38 = uVar38 + 1;
          goto LAB_10111038;
        }
        uVar28 = (uint)lVar29 & 0xf;
        uVar45 = uVar28 | 0x50;
        *puVar41 = uVar45 << 0x10 | uVar45 << 0x18 | uVar28 | uVar45 << 8 | 0x50;
        *(uint *)(puVar44 + 0x116) =
             1 << (ulonglong)((uint)lVar29 & 0x1f) | *(uint *)(puVar44 + 0x116);
      }
      else if (uVar38 == 0xc) break;
      uVar28 = (uVar12 & 0xaa) >> 1 | (uVar12 & 0x55) << 1;
      uVar28 = (uVar28 & 0xcccccccc) >> 2 | (uVar28 & 0x33333333) << 2;
      lVar29 = LZCOUNT((uVar28 >> 4 | (uVar28 & 0xf0f0f0f) << 4) << 0x18);
      uVar28 = (uint)lVar29;
      if ((1 - (uVar28 >> 5) & 0xff) == 0) {
        lVar29 = 0xffffffff;
      }
      else {
        pbVar16 = (byte *)((int)&local_240 + ((int)uVar28 >> 3));
        *pbVar16 = *pbVar16 & ((byte)(1 << (ulonglong)(uVar28 & 7)) ^ 0xff);
      }
      uVar38 = uVar38 + 1;
    } while ((int)lVar29 != -1);
  }
  uVar11 = 0;
  if (uVar26 != 0) {
    local_238 = (undefined8 *)0x0;
    uVar11 = FUN_1010da98(param_1,uVar14 & 0xffffffff,(int)param_4 + 0x4a5c,&DAT_10188b70,&local_238
                         );
    *(undefined1 *)((int)puVar44 + 0x8ba) = local_238._0_1_;
    *local_1a4 = (int)puVar15 - (int)param_1 >> 2;
  }
  return uVar11;
}

