/*
 * FUN_1800c6ef8 at 1800c6ef8
 * undefined8 __fastcall FUN_1800c6ef8(int * param_1, undefined2 param_2, uint param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 1800c6ef8-1800c8866
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1800c6ef8(int *param_1,undefined2 param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  ushort uVar4;
  byte bVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint *puVar8;
  undefined7 extraout_var;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  byte bVar15;
  byte bVar16;
  ushort uVar17;
  byte bVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  char cVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  byte bVar28;
  ulonglong uVar29;
  byte bVar30;
  undefined4 *puVar31;
  bool bVar32;
  uint local_res10 [4];
  undefined4 *local_res20;
  uint local_244;
  uint local_240;
  byte local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_220 [4];
  uint *local_210;
  uint local_208;
  uint local_204;
  uint *local_200;
  uint local_1f8 [4];
  uint local_1e8;
  uint local_1e0 [4];
  uint local_1d0 [6];
  undefined4 *local_1b8;
  byte local_1b0 [28];
  uint local_194 [17];
  undefined4 *local_150;
  uint local_148;
  uint *local_140;
  undefined8 local_138;
  int local_130 [32];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  uint *puStack_98;
  undefined4 local_88;
  undefined2 local_84;
  undefined4 local_82;
  undefined4 local_7e;
  undefined4 local_7a;
  undefined8 local_76;
  undefined4 local_6e;
  undefined4 local_6a;
  undefined4 local_66;
  undefined2 local_62;
  longlong local_60;
  uint local_58 [6];
  
  local_res10[2] = param_3;
  local_res20 = param_4;
  FUN_1800fa68c((undefined1 *)(param_4 + 4),0,0x4a94);
  lVar6 = 0;
  puVar8 = param_4 + 0x1214;
  *param_4 = 0xffffffff;
  param_4[1] = 0xffffffff;
  param_4[2] = 0xffffffff;
  param_4[3] = 0xffffffff;
  do {
    param_4[lVar6 + 0x1220] = 0xffffffff;
    puVar8[lVar6] = 0xffffffff;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0xc);
  iVar12 = *param_1;
  local_1b8 = &local_88;
  local_82 = 1;
  local_6a = 1;
  uVar14 = (ulonglong)(iVar12 == -0x1fd00);
  local_62 = 1;
  local_1b0[0] = 0;
  local_1b0[1] = 0;
  local_1b0[2] = 0;
  local_1b0[3] = 0;
  local_1b0[4] = 0;
  local_1b0[5] = 0;
  local_1b0[6] = 0;
  local_1b0[7] = 0;
  local_194[0x10] = 0;
  local_1b0[8] = 0;
  local_1b0[9] = 0;
  local_1b0[10] = 0;
  local_1b0[0xb] = 0;
  local_1b0[0xc] = 0;
  local_1b0[0xd] = 0;
  local_1b0[0xe] = 0;
  local_1b0[0xf] = 0;
  local_140 = (uint *)(param_1 + 1);
  local_1b0[0x10] = 0;
  local_1b0[0x11] = 0;
  local_1b0[0x12] = 0;
  local_1b0[0x13] = 0;
  local_1b0[0x14] = 0;
  local_1b0[0x15] = 0;
  local_1b0[0x16] = 0;
  local_1b0[0x17] = 0;
  local_1b0[0x18] = 0;
  local_1b0[0x19] = 0;
  local_1b0[0x1a] = 0;
  local_1b0[0x1b] = 0;
  local_148 = 0;
  local_138 = 0;
  local_88 = 0x100020;
  local_7e = 0xc0000;
  local_7a = 0x10;
  local_76 = 0x40000;
  local_6e = 0x100000;
  local_66 = 0x100000;
  local_194[0] = 0xffffffff;
  local_194[1] = 0xffffffff;
  local_194[2] = 0xffffffff;
  local_194[3] = 0xffffffff;
  local_194[4] = 0xffffffff;
  local_194[5] = 0xffffffff;
  local_194[6] = 0xffffffff;
  local_194[7] = 0xffffffff;
  local_194[8] = 0xffffffff;
  local_194[9] = 0xffffffff;
  local_194[10] = 0xffffffff;
  local_194[0xb] = 0xffffffff;
  local_194[0xc] = 0xffffffff;
  local_194[0xd] = 0xffffffff;
  local_194[0xe] = 0xffffffff;
  local_194[0xf] = 0xffffffff;
  local_210 = puVar8;
  local_150 = param_4;
  local_84 = param_2;
  FUN_1800fa68c((undefined1 *)(local_130 + 1),0,0x7c);
  cVar22 = '\0';
  local_130[0] = 0;
  local_res10[0] = local_res10[0] & 0xffffff00;
  *(char *)((longlong)local_150 + 0x4aa1) = (char)iVar12;
  *(undefined1 *)(local_150 + 0x12a8) = 3;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  puStack_98 = (uint *)0x0;
  puVar31 = local_150;
  uVar10 = local_148;
  if (iVar12 == -0x1fd00) {
    while (uVar9 = 0, puVar8 = local_210, param_4 = local_res20, cVar22 == '\0') {
      uVar19 = *local_140;
      uVar27 = uVar19 & 0xffff;
      uVar23 = uVar19 & 0xe0ff0000;
      local_b0 = CONCAT44(uVar19,uVar19) & 0xffffffffffff;
      uVar25 = uVar19 & 0x10000000;
      uStack_a8 = CONCAT44(1,uVar23);
      local_a0 = CONCAT53(CONCAT41(local_a0._4_4_,uVar25 != 0),0x10f0f);
      puVar31[0x12a7] = puVar31[0x12a7] + 1;
      bVar18 = (uVar19 & 0xc0000000) == 0 & (byte)uVar14;
      if (uVar27 == 0x1f) {
        uVar10 = local_140[2];
        uVar19 = local_140[1];
        bVar15 = (byte)uVar19;
        uVar27 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
        bVar28 = bVar15 & 0xf;
        bVar24 = (byte)(uVar19 >> 0x10);
        bVar30 = bVar24 & 0xf;
        uVar11 = uVar10 & 0x7ff;
        uVar9 = (ulonglong)uVar11;
        uVar13 = uVar10 >> 0x10 & 0xf;
        uVar7 = (ulonglong)uVar13;
        bVar16 = 0;
        if (local_148 == 0 && uVar25 == 0) {
          bVar16 = bVar18;
        }
        if (((uVar23 == 0) && ((int)uVar10 < 0)) && ((uVar10 & 0xf000000) == 0)) {
          bVar18 = 1;
        }
        else {
          bVar18 = 0;
        }
        bVar18 = bVar18 & bVar16;
        uVar14 = (ulonglong)bVar18;
        bVar16 = 0;
        bVar26 = (byte)uVar13;
        if (uVar27 == 1) {
          if (((*(ushort *)((longlong)local_1b8 + 2) <= uVar11) ||
              ((uVar19 & 0xfff0fff0) != 0x80000000)) ||
             ((((uint)local_1b0[uVar9] & uVar10 >> 0x10 & 0xf) != 0 || (uVar10 & 0xf00000) != 0 ||
              (bVar5 = 1, 0xd < bVar28)))) {
            bVar5 = bVar16;
          }
          bVar18 = bVar18 & bVar5;
          uVar14 = 0;
          bVar30 = bVar30 ^ bVar15 << 4;
          do {
            bVar5 = 0;
            if (bVar18 == 0) break;
            uVar10 = local_194[uVar14];
            if (((uVar10 >> 0x18 == (uint)bVar30) || ((uVar10 >> 0x10 & 0xff) == (uint)bVar30)) ||
               (((uVar10 >> 8 & 0xff) == (uint)bVar30 ||
                (bVar5 = 1, (uVar10 & 0xff) == (uint)bVar30)))) {
              bVar5 = bVar16;
            }
            bVar18 = bVar18 & bVar5;
            uVar10 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar10;
            bVar5 = bVar18;
          } while (uVar10 < 0x10);
          if ((bVar28 != 9) || ((uVar19 & 0xf0000) != 0)) {
            bVar16 = 1;
          }
          uVar14 = (ulonglong)(bVar5 & bVar16);
          if ((bVar5 & bVar16) != 0) {
            local_1b0[uVar9] = local_1b0[uVar9] | bVar26;
            bVar18 = bVar24 & 0xf ^ bVar15 << 4;
            local_194[uVar9] =
                 CONCAT31(CONCAT21(CONCAT11(bVar18,bVar18),bVar18),bVar18) &
                 *(uint *)(&DAT_1800fd070 + uVar7 * 4) |
                 ~*(uint *)(&DAT_1800fd070 + uVar7 * 4) & local_194[uVar9];
            *(byte *)(uVar9 + (longlong)local_150) = bVar30;
          }
        }
        else if (uVar27 == 6) {
          if ((((uVar11 < *(ushort *)(local_1b8 + 3)) && ((uVar19 & 0xfff0fff0) == 0x80000000)) &&
              ((uVar10 & 0xb00000) == 0)) &&
             ((bVar28 < 0xe &&
              ((local_210[uVar9] & *(uint *)(&DAT_1800fd070 + uVar7 * 4)) ==
               *(uint *)(&DAT_1800fd070 + uVar7 * 4))))) {
            bVar16 = 1;
          }
          else {
            bVar16 = 0;
          }
          uVar27 = 0;
          bVar18 = bVar18 & bVar16;
          bVar30 = bVar15 << 4 ^ bVar30;
          do {
            bVar15 = 0;
            bVar16 = 0;
            if (bVar18 == 0) break;
            uVar23 = local_210[uVar27];
            if (((uVar23 >> 0x18 == (uint)bVar30) || ((uVar23 >> 0x10 & 0xff) == (uint)bVar30)) ||
               (((uVar23 >> 8 & 0xff) == (uint)bVar30 ||
                (bVar16 = 1, (uVar23 & 0xff) == (uint)bVar30)))) {
              bVar16 = bVar15;
            }
            bVar18 = bVar18 & bVar16;
            uVar27 = uVar27 + 1;
            bVar16 = bVar18;
          } while (uVar27 < 0xc);
          if ((((bVar28 == 9) && (bVar18 = bVar15, (uVar19 & 0xf0000) == 0)) ||
              (bVar18 = bVar16, bVar28 != 4)) ||
             (((uVar19 & 0xf0000) != 0 || ((uVar10 & 0xf0000) == 0xf0000)))) {
            bVar15 = 1;
            bVar16 = bVar18;
          }
          uVar14 = (ulonglong)(bVar16 & bVar15);
          if ((bVar16 & bVar15) != 0) {
            uVar10 = local_210[uVar9];
            local_1b0[uVar9 + 0x10] = local_1b0[uVar9 + 0x10] | bVar26;
            local_210[uVar9] =
                 CONCAT31(CONCAT21(CONCAT11(bVar30,bVar30),bVar30),bVar30) &
                 *(uint *)(&DAT_1800fd070 + uVar7 * 4) |
                 uVar10 & ~*(uint *)(&DAT_1800fd070 + uVar7 * 4);
          }
        }
        else if (uVar27 == 10) {
          if (((*(ushort *)(local_1b8 + 5) <= uVar11) || ((uVar10 & 0xf00000) != 0)) ||
             (bVar15 = 1, (uVar19 & 0x87ffffff) != 0x80000000)) {
            bVar15 = bVar16;
          }
          uVar19 = uVar19 & 0x78000000;
          *(byte *)(uVar9 + 0x48b4 + (longlong)local_150) = (byte)(uVar19 >> 0x1b);
          if (((uVar19 + 0xf0000000 & 0xe7ffffff) != 0) || (bVar30 = 1, uVar19 == 0x28000000)) {
            bVar30 = bVar16;
          }
          uVar14 = (ulonglong)(bVar30 & bVar15 & bVar18);
        }
        local_140 = local_140 + 3;
        puVar31 = local_150;
        uVar10 = local_148;
LAB_1800c8528:
        cVar22 = (char)local_res10[0];
      }
      else {
        cVar22 = '\x01';
        bVar16 = 0;
        uVar17 = 0;
        if (uVar27 == 0x2f) {
          uVar19 = local_140[1];
          bVar15 = 0;
          if (uVar10 == 0 && uVar25 == 0) {
            bVar15 = bVar18;
          }
          if ((((uVar23 != 0) || (-1 < (int)uVar19)) ||
              (((byte)(uVar19 >> 0x1c) & 7 | (byte)(uVar19 >> 8) & 0x18) != 0xe)) ||
             (bVar18 = 1, (uVar19 & 0xfff07f0) != 0xf0000)) {
            bVar18 = bVar16;
          }
          uVar14 = (ulonglong)(bVar18 & bVar15);
          if ((bVar18 & bVar15) != 0) {
            *(undefined1 *)((ulonglong)(uVar19 & 0x7ff) + 0x4a0c + (longlong)puVar31) = 1;
            puVar31[(ulonglong)(uVar19 & 0x7ff) + 0x1287] = local_140[2];
          }
          local_140 = local_140 + 3;
          goto LAB_1800c8528;
        }
        if (uVar27 == 0x30) {
          uVar19 = local_140[1];
          bVar16 = 0;
          if (uVar10 == 0 && uVar25 == 0) {
            bVar16 = bVar18;
          }
          if (((uVar23 != 0) || (-1 < (int)uVar19)) ||
             ((((byte)(uVar19 >> 0x1c) & 7 | (byte)(uVar19 >> 8) & 0x18) != 7 ||
              (((uVar19 & 0xfff0000) != 0xf0000 ||
               (bVar18 = 1, (uVar19 & 0x7f0) != 0 || local_140[5] != 0)))))) {
            bVar18 = 0;
          }
          uVar14 = (ulonglong)(bVar18 & bVar16);
          if ((bVar18 & bVar16) != 0) {
            *(undefined1 *)((ulonglong)(uVar19 & 0x7ff) + 0x48f9 + (longlong)puVar31) = 1;
            uVar19 = (uVar19 & 0x7ff) * 4;
            puVar31[(ulonglong)uVar19 + 0x1243] = local_140[2];
            puVar31[(ulonglong)(uVar19 + 1) + 0x1243] = local_140[3];
            puVar31[(ulonglong)(uVar19 + 2) + 0x1243] = local_140[4];
            puVar31[(ulonglong)(uVar19 + 3) + 0x1243] = local_140[5];
          }
LAB_1800c80c1:
          local_140 = local_140 + 6;
          goto LAB_1800c8528;
        }
        if (uVar27 == 0x51) {
          uVar19 = local_140[1];
          uVar27 = uVar19 & 0x7ff;
          bVar16 = 0;
          if (uVar10 == 0 && uVar25 == 0) {
            bVar16 = bVar18;
          }
          if ((((uVar23 != 0) || (-1 < (int)uVar19)) ||
              ((uVar19 >> 0x14 & 0x700 | uVar19 & 0x1800) != 0x200)) ||
             (((uVar19 & 0xfff0000) != 0xf0000 || (bVar18 = 1, *(ushort *)(local_1b8 + 1) <= uVar27)
              ))) {
            bVar18 = 0;
          }
          uVar14 = (ulonglong)(bVar18 & bVar16);
          if ((bVar18 & bVar16) != 0) {
            uVar19 = local_140[2];
            uVar13 = uVar27 * 4;
            uVar23 = local_140[3];
            uVar25 = local_140[4];
            uVar11 = local_140[5];
            *(undefined1 *)((ulonglong)uVar27 + 0x44f + (longlong)puVar31) = 1;
            puVar31[(ulonglong)uVar13 + 0x214] = uVar19;
            puVar31[(ulonglong)(uVar13 + 1) + 0x214] = uVar23;
            puVar31[(ulonglong)(uVar13 + 2) + 0x214] = uVar25;
            puVar31[(ulonglong)(uVar13 + 3) + 0x214] = uVar11;
          }
          goto LAB_1800c80c1;
        }
        if (uVar27 == 0xfffe) {
          if (uVar25 == 0) {
            uVar9 = (ulonglong)bVar18;
          }
          local_140 = local_140 + ((uVar19 >> 0x10) + 1);
          uVar14 = uVar9;
          goto LAB_1800c8528;
        }
        if (uVar27 != 0xffff) {
          bVar15 = bVar16;
          if (uVar27 < 0x61) {
            bVar15 = bVar18;
          }
          if (((uVar19 & 0xff0000) == 0) ||
             (((bVar18 = bVar16, uVar27 - 0x29 < 0x36 &&
               ((0x20000000000011U >> ((ulonglong)(uVar27 - 0x29) & 0x3f) & 1) != 0)) &&
              ((uVar19 & 0xff0000) < 0x60001)))) {
            bVar18 = (uVar19 & 0xe0000000) == 0 & bVar15;
          }
          local_60 = (longlong)(char)(&DAT_1800fecf0)[uVar27];
          bVar15 = bVar16;
          if (((&DAT_1800fecf0)[uVar27] != -1) &&
             ((uVar25 == 0 ||
              ((((&DAT_1800fea80)[local_60 * 0xc] & 4) == 0 &&
               ((*(short *)(&DAT_1800fea86 + local_60 * 0xc) != 0 ||
                (*(short *)(&DAT_1800fea84 + local_60 * 0xc) != 0)))))))) {
            bVar15 = 1;
          }
          local_60 = local_60 * 0xc;
          uVar4 = *(ushort *)(&DAT_1800fea84 + local_60);
          puVar2 = local_140 + 1;
          if ((uVar4 == 0) || ((int)*puVar2 < 0)) {
            bVar15 = bVar15 & bVar18;
            uVar14 = (ulonglong)bVar15;
            if (bVar15 != 0) {
              if (local_148 == 0) {
                puStack_98 = local_140;
              }
              local_204 = 0;
              local_148 = local_148 + (byte)(&DAT_1800fea81)[local_60];
              bVar15 = -(local_148 < local_res10[2]) & bVar15;
              local_208 = 0;
              if (uVar4 == 0) {
                local_200 = puVar2;
                local_244 = 0;
                local_240 = 0;
                uVar14 = (ulonglong)bVar15;
                local_23c = 0;
              }
              else {
                if ((*puVar2 & 0xe00000) != 0) {
                  bVar15 = bVar16;
                }
                local_244 = *puVar2 & 0x7ff;
                uVar10 = (*puVar2 >> 0x14 & 0x700 | *puVar2 & 0x1800) >> 8;
                uVar23 = (uint)*(ushort *)((longlong)local_1b8 + (ulonglong)uVar10 * 2);
                if ((uVar23 <= local_244) || (bVar18 = 1, (*puVar2 & 0xf000000) != 0)) {
                  bVar18 = 0;
                }
                if ((bVar18 & bVar15) == 0) {
                  bVar18 = 0;
                }
                else {
                  uVar17 = *(ushort *)(&DAT_1800fed58 + (ulonglong)uVar10 * 2);
                  local_208 = (uint)uVar17;
                  bVar18 = -((uVar4 & uVar17) != 0) & bVar18 & bVar15;
                }
                local_240 = 0xf0000;
                if ((*puVar2 & 0xf0000) != 0) {
                  local_240 = *puVar2 & 0xf0000;
                }
                local_23c = (byte)(local_240 >> 0x10);
                bVar16 = bVar18;
                if (((local_210[local_244] == 0x40404040) && (uVar17 == 0x200)) &&
                   (bVar16 = 0, local_23c == 0xf)) {
                  bVar16 = bVar18;
                }
                uVar27 = local_b0._4_4_;
                if ((*puVar2 & 0x2000) == 0) {
                  local_200 = local_140 + 2;
                  uVar9 = (ulonglong)local_244;
                  if (uVar10 != 6) {
                    uVar14 = (ulonglong)bVar16;
                    goto LAB_1800c7414;
                  }
                  uVar14 = 0;
                  if (((uint)local_1b0[(ulonglong)local_244 + 0x10] & local_240 >> 0x10) ==
                      local_240 >> 0x10) {
                    uVar14 = (ulonglong)bVar16;
                  }
                }
                else {
                  local_204 = local_140[2];
                  if (((((byte)(local_204 >> 0x1c) & 7 | (byte)(local_204 >> 8) & 0x18) == 0xf) &&
                      ((local_204 & 0xff0000) == 0xe40000)) && (uVar10 == 6)) {
                    bVar18 = 1;
                  }
                  else {
                    bVar18 = 0;
                  }
                  if (((local_204 & 0x7ff) < uVar23) && ((local_204 & 0xf000000) == 0)) {
                    uVar14 = (ulonglong)(bVar18 & bVar16);
                  }
                  else {
                    uVar14 = 0;
                  }
                  local_200 = local_140 + 3;
                  *(undefined1 *)((longlong)puVar31 + 0x48b9) = 1;
                }
                uVar9 = (ulonglong)local_244;
              }
LAB_1800c7414:
              uVar7 = 0;
              uVar23 = (uint)uVar9;
              uVar10 = 0;
              if (uVar25 != 0) {
                uVar11 = *local_200 & 0xff0000;
                bVar18 = 0;
                if (((-1 < (int)*local_200) ||
                    (((byte)(*local_200 >> 0x1c) & 7 | (byte)(*local_200 >> 8) & 0x18) != 0x13)) ||
                   (bVar16 = 1, (*local_200 & 0x7ff) != 0)) {
                  bVar16 = bVar18;
                }
                if (((*local_200 & 0xf000000) == 0) || ((*local_200 & 0xf000000) == 0xd000000)) {
                  bVar18 = bVar16 & (byte)uVar14;
                }
                if (((uVar11 == 0xe40000) || (uVar11 == 0)) ||
                   ((uVar11 == 0x550000 ||
                    ((uVar11 == 0xaa0000 || (bVar16 = 0, uVar11 == 0xff0000)))))) {
                  bVar16 = 1;
                }
                uVar14 = (ulonglong)(bVar16 & bVar18);
                if ((bVar16 & bVar18) != 0) {
                  local_200 = local_200 + 1;
                  local_140 = puVar2;
                }
              }
              puVar8 = local_140;
              local_234 = 1;
              if (uVar27 == 0x14) {
LAB_1800c74e1:
                local_234 = 4;
              }
              else if (uVar27 == 0x15) {
LAB_1800c74da:
                local_234 = 3;
              }
              else {
                if (uVar27 == 0x16) goto LAB_1800c74e1;
                if (uVar27 == 0x17) goto LAB_1800c74da;
                if (uVar27 == 0x18) {
                  local_234 = 2;
                }
              }
              uStack_a8 = CONCAT44(local_234,uVar19) & 0xffffffffe0ff0000;
              local_1e0[1] = 0;
              local_1f8[0] = 0;
              local_1f8[1] = 0;
              local_1f8[2] = 0;
              local_220[0] = 0;
              local_220[1] = 0;
              local_220[2] = 0;
              local_1e0[0] = 0;
              local_1e0[2] = 0;
              local_58[0] = 0;
              local_58[1] = 0;
              local_58[2] = 0;
              local_1d0[0] = 0;
              local_1d0[1] = 0;
              local_1d0[2] = 0;
              uVar19 = uVar10;
              uVar11 = uVar10;
              if ((char)uVar14 != '\0') {
                local_230 = 0;
                local_238 = 0;
                bVar18 = -(uVar25 != 0) & 0x80;
                uVar29 = uVar7;
                do {
                  lVar6 = local_60;
                  uVar23 = (uint)uVar9;
                  if (2 < (uint)uVar29) break;
                  uVar17 = *(ushort *)(&DAT_1800fea86 + uVar29 * 2 + local_60);
                  puVar31 = local_150;
                  if (uVar17 == 0) break;
                  uVar25 = (uint)uVar29 + (int)uVar7;
                  uVar10 = local_200[uVar25];
                  local_1e8 = uVar10;
                  local_220[uVar29] = uVar10 & 0x7ff;
                  puVar31 = local_1b8;
                  uVar19 = uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800;
                  uVar27 = uVar10 & 0xf000000;
                  local_1e0[uVar29] = uVar27;
                  uVar23 = uVar19 >> 8;
                  local_58[uVar29] = uVar10 & 0xff0000;
                  if (((uVar27 == 0) ||
                      ((((uVar27 == 0x1000000 || (uVar27 == 0xb000000)) || (uVar27 == 0xc000000)) &&
                       ((uVar19 < 0x100 || (uVar23 - 1 < 2)))))) ||
                     ((uVar27 == 0xd000000 && ((uVar23 == 0x13 || (uVar23 == 0xe)))))) {
                    bVar15 = -((uVar10 & 0x7ff) <
                              (uint)*(ushort *)((longlong)puVar31 + (ulonglong)uVar23 * 2)) &
                             (byte)(uVar10 >> 0x1f) & (byte)uVar14;
                    bVar16 = 0;
                    if (bVar15 == 0) {
LAB_1800c7950:
                      uVar14 = (ulonglong)bVar16;
                      goto LAB_1800c7957;
                    }
                    uVar4 = *(ushort *)(&DAT_1800fed58 + (ulonglong)uVar23 * 2);
                    local_1f8[uVar29] = (uint)uVar4;
                    bVar30 = 0;
                    bVar15 = -((uVar17 & uVar4) != 0) & bVar15;
                    if (((uVar17 >> 0xe & 1) != 0) && (uVar27 != 0)) {
                      bVar15 = 0;
                    }
                    if (((uVar17 >> 0xd & 1) == 0) || (bVar24 = 0, (uVar10 & 0xff0000) == 0xe40000))
                    {
                      bVar24 = 1;
                    }
                    uVar10 = local_1e8 & 0xff0000;
                    if ((((uVar10 == 0) || (uVar10 == 0x550000)) || (uVar10 == 0xaa0000)) ||
                       (bVar32 = false, uVar10 == 0xff0000)) {
                      bVar32 = true;
                    }
                    if (((uVar17 >> 0xc & 1) == 0) || (bVar16 = bVar30, bVar32)) {
                      bVar16 = bVar24 & bVar15;
                    }
                    if ((local_1e8 >> 0xd & 1) == 0) goto LAB_1800c7950;
                    uVar10 = local_200[uVar25 + 1];
                    uVar27 = uVar10 & 0x7ff;
                    uVar25 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
                    uVar19 = uVar10 & 0xff0000;
                    if (uVar25 == 3) {
                      if (((uVar19 == 0) || (uVar19 == 0x550000)) ||
                         ((uVar19 == 0xaa0000 || (bVar15 = 0, uVar19 == 0xff0000)))) {
                        if (uVar23 != 2) goto LAB_1800c7735;
                        goto LAB_1800c7757;
                      }
                    }
                    else {
LAB_1800c7735:
                      bVar15 = bVar30;
                      if ((((uVar25 == 0xf) && (uVar19 == 0xe40000)) &&
                          ((uVar23 - 1 & 0xfffffffa) == 0)) && (uVar23 != 5)) {
LAB_1800c7757:
                        bVar15 = 1;
                      }
                    }
                    if ((uVar27 < *(ushort *)((longlong)local_1b8 + (ulonglong)uVar25 * 2)) &&
                       ((uVar10 & 0xf000000) == 0)) {
                      bVar15 = bVar15 & bVar16;
                    }
                    else {
                      bVar15 = 0;
                    }
                    uVar14 = (ulonglong)bVar15;
                    local_230 = local_230 + 1;
                    local_1d0[uVar29] = uVar10;
                    if (uVar23 != 1) {
                      if (uVar23 != 2) {
                        if (uVar23 != 3) goto LAB_1800c7957;
                        *(byte *)((ulonglong)uVar27 + 0x40 + (longlong)local_150) =
                             *(byte *)((ulonglong)uVar27 + 0x40 + (longlong)local_150) |
                             (byte)(1 << (uVar10 >> 0x10 & 3)) | (byte)(1 << (uVar10 >> 0x12 & 3)) |
                             (byte)(1 << (uVar10 >> 0x14 & 3)) | (byte)(1 << (uVar10 >> 0x16 & 3));
                        goto LAB_1800c77eb;
                      }
                      uVar9 = 0;
                      if (local_238 != 0) {
                        do {
                          if ((byte)uVar14 == 0) break;
                          if (local_1f8[uVar9] == 2) {
                            uVar14 = (ulonglong)
                                     ((byte)uVar14 &
                                     ((local_1d0[uVar9] >> 0x14 & 0x700 | local_1d0[uVar9] & 0x1800)
                                      >> 8 == uVar25 && local_220[uVar9] == local_220[uVar29]));
                          }
                          uVar10 = (int)uVar9 + 1;
                          uVar9 = (ulonglong)uVar10;
                        } while (uVar10 < local_238);
                      }
                      *(undefined1 *)((longlong)local_150 + 0x44e) = 1;
                      goto LAB_1800c796d;
                    }
                    uVar9 = 0;
                    if (local_238 != 0) {
                      do {
                        if ((byte)uVar14 == 0) break;
                        if (local_1f8[uVar9] == 1) {
                          uVar14 = (ulonglong)((byte)uVar14 & local_220[uVar9] == local_220[uVar29])
                          ;
                        }
                        uVar10 = (int)uVar9 + 1;
                        uVar9 = (ulonglong)uVar10;
                      } while (uVar10 < local_238);
                    }
                    *(undefined1 *)(local_150 + 0x122e) = 1;
                  }
                  else {
                    uVar14 = 0;
LAB_1800c7957:
                    if (uVar23 == 2) {
LAB_1800c796d:
                      uVar9 = 0;
                      if (local_238 != 0) {
                        do {
                          if ((byte)uVar14 == 0) break;
                          if (local_1f8[uVar9] == 2) {
                            if ((local_1e0[uVar9] + 0xf5000000 & 0xfeffffff) == 0) {
                              bVar32 = (local_1e0[uVar29] + 0xf5000000 & 0xfeffffff) == 0;
                            }
                            else {
                              bVar32 = (local_1e0[uVar29] + 0xf5000000 & 0xfeffffff) != 0;
                            }
                            uVar14 = (ulonglong)((byte)uVar14 & bVar32);
                          }
                          uVar10 = (int)uVar9 + 1;
                          uVar9 = (ulonglong)uVar10;
                        } while (uVar10 < local_238);
                      }
                    }
                  }
LAB_1800c77eb:
                  bVar16 = (&DAT_1800fea83)[local_60];
                  if (((local_b0._4_4_ == 0x5f) && (local_238 == 0)) && (local_1d0[0] == 0)) {
                    bVar16 = 0xf;
                    if ((*(byte *)((ulonglong)(local_200[local_230 + 1] & 0x7ff) + 0x48b4 +
                                  (longlong)local_150) & 0x1f) == 2) {
                      bVar16 = 0xb;
                    }
                  }
                  bVar15 = bVar16 & local_23c;
                  if ((&DAT_1800fea82)[local_60] == '\0') {
                    bVar15 = bVar16;
                  }
                  bVar15 = FUN_1800c5538(local_58[uVar29],bVar15);
                  uVar9 = 0;
                  bVar16 = 0;
                  if (local_b0._4_4_ != 0x1e) {
                    uVar10 = local_234;
                    if ((local_238 != 2) &&
                       (*(short *)(&DAT_1800fea86 + (ulonglong)(local_238 + 1) * 2 + lVar6) != 0)) {
                      uVar10 = 1;
                    }
                    uVar19 = local_1f8[uVar29];
                    uVar7 = uVar9;
                    bVar16 = 0;
                    do {
                      iVar12 = (int)uVar7;
                      if (uVar19 < 0x21) {
                        if (uVar19 == 0x20) {
                          pbVar3 = (byte *)((ulonglong)(local_220[uVar29] + iVar12) + 0x48e7 +
                                           (longlong)local_150);
                          *pbVar3 = *pbVar3 | bVar15;
                          goto LAB_1800c7b10;
                        }
                        if (uVar19 != 1) {
                          if (uVar19 == 2) {
                            pbVar3 = (byte *)((ulonglong)(local_220[uVar29] + iVar12) + 0x41 +
                                             (longlong)local_150);
                            *pbVar3 = *pbVar3 | bVar15;
                          }
                          else if (uVar19 == 4) {
                            pbVar3 = (byte *)((ulonglong)(local_220[uVar29] + iVar12) + 0x20 +
                                             (longlong)local_150);
                            *pbVar3 = *pbVar3 | bVar15;
                          }
                          else if (uVar19 == 8) {
                            pbVar3 = (byte *)((ulonglong)(local_220[uVar29] + iVar12) + 0x48c7 +
                                             (longlong)local_150);
                            *pbVar3 = *pbVar3 | bVar15;
                          }
                          else {
                            if (uVar19 != 0x10) goto LAB_1800c7b13;
                            *(undefined1 *)
                             ((ulonglong)(local_220[uVar29] + iVar12) + 0x48d7 + (longlong)local_150
                             ) = 1;
                          }
                          goto LAB_1800c7b10;
                        }
                        if (local_1d0[uVar29] == 0) {
                          bVar16 = local_1b0[local_220[uVar29]];
                          pbVar3 = (byte *)((ulonglong)(local_220[uVar29] + iVar12) + 0x10 +
                                           (longlong)local_150);
                          *pbVar3 = *pbVar3 | bVar15;
                        }
                        else {
                          bVar16 = 0xf;
                          uVar7 = uVar9;
                          do {
                            pbVar3 = (byte *)(uVar7 + 0x10 + (longlong)local_150);
                            *pbVar3 = *pbVar3 | bVar15;
                            uVar7 = uVar7 + 1;
                          } while (uVar7 != 0x10);
                        }
                      }
                      else {
                        if (uVar19 == 0x40) {
                          pbVar3 = (byte *)((ulonglong)(local_220[uVar29] + iVar12) + 0x40 +
                                           (longlong)local_150);
                          *pbVar3 = *pbVar3 | bVar15;
                        }
                        else if (uVar19 != 0x80) {
                          if (uVar19 != 0x100) {
                            if (uVar19 == 0x400) {
                              bVar16 = -(*(char *)((ulonglong)local_220[uVar29] + 0x48b4 +
                                                  (longlong)local_150) != '\0') & 0xf;
                            }
                            goto LAB_1800c7b13;
                          }
                          *(undefined1 *)
                           ((ulonglong)(local_220[uVar29] + iVar12) + 0x48e8 + (longlong)local_150)
                               = 1;
                          goto LAB_1800c7b10;
                        }
                        *(undefined1 *)
                         ((ulonglong)(local_220[uVar29] + iVar12) + 0x48f8 + (longlong)local_150) =
                             1;
LAB_1800c7b10:
                        bVar16 = 0xf;
                      }
LAB_1800c7b13:
                      uVar7 = (ulonglong)(iVar12 + 1U);
                    } while (iVar12 + 1U < uVar10);
                  }
                  if ((local_1e8 & 0x2000) == 0) {
                    uVar14 = (ulonglong)((byte)uVar14 & (bVar16 & bVar15) == bVar15);
                  }
                  if (local_208 == 4) {
                    pbVar3 = (byte *)((ulonglong)local_244 + 0x20 + (longlong)local_150);
                    *pbVar3 = *pbVar3 | local_23c;
                  }
                  else if (local_208 == 0x20) {
                    pbVar3 = (byte *)((ulonglong)local_244 + 0x48e7 + (longlong)local_150);
                    *pbVar3 = *pbVar3 | local_23c;
                  }
                  else if (local_208 == 0x40) {
                    pbVar3 = (byte *)((ulonglong)local_244 + 0x40 + (longlong)local_150);
                    *pbVar3 = *pbVar3 | local_23c;
                  }
                  else if (local_208 == 0x200) {
                    if (local_204 == 0) {
                      pbVar3 = (byte *)((ulonglong)local_244 + 0x48bb + (longlong)local_150);
                      *pbVar3 = *pbVar3 | local_23c | bVar18;
                    }
                    else {
                      do {
                        pbVar3 = (byte *)(uVar9 + 0x48bb + (longlong)local_150);
                        *pbVar3 = *pbVar3 | local_23c | bVar18;
                        uVar9 = uVar9 + 1;
                      } while (uVar9 != 0xc);
                    }
                  }
                  uVar9 = (ulonglong)local_244;
                  uVar7 = (ulonglong)local_230;
                  local_238 = local_238 + 1;
                  uVar29 = (ulonglong)local_238;
                  puVar31 = local_150;
                  uVar23 = local_244;
                } while ((char)uVar14 != '\0');
                uVar10 = local_1f8[1];
                uVar19 = local_220[1];
                uVar11 = local_1f8[0];
                uVar27 = local_b0._4_4_;
              }
              uVar9 = 0;
              if (uVar27 < 0x61) {
                bVar18 = (byte)uVar14;
                if (uVar27 == 0x60) {
                  for (uVar10 = 1; bVar16 = 0, uVar10 <= local_138._4_4_; uVar10 = uVar10 + 1) {
                    if (local_130[uVar10] - 1U < 2) goto LAB_1800c7e31;
                  }
                }
                else if (uVar27 < 0x25) {
                  if (uVar27 != 0x24) {
                    if (uVar27 < 0x1c) {
                      if (uVar27 == 0x1b) {
                        uVar14 = (ulonglong)(bVar18 & local_138._4_4_ < 0x20);
                        local_130[local_138._4_4_ + 1] = 1;
                        goto LAB_1800c7d3d;
                      }
                      if (uVar27 == 0x14) {
LAB_1800c7d14:
                        bVar32 = local_240 == 0xf0000;
                      }
                      else if (uVar27 == 0x15) {
LAB_1800c7d07:
                        bVar32 = local_240 == 0x70000;
                      }
                      else {
                        if (uVar27 == 0x16) goto LAB_1800c7d14;
                        if (uVar27 == 0x17) goto LAB_1800c7d07;
                        if (uVar27 != 0x18) goto LAB_1800c7c8f;
                        bVar32 = local_240 == 0x30000;
                      }
                      if ((!bVar32) || (bVar32 = true, local_1e0[1] != 0)) {
                        bVar32 = false;
                      }
                    }
                    else {
                      if (uVar27 != 0x1c) {
                        if (uVar27 == 0x1d) {
                          bVar32 = local_130[local_138._4_4_] == 1;
                          goto LAB_1800c7ded;
                        }
                        if (uVar27 == 0x1e) {
                          uVar14 = (ulonglong)(bVar18 & local_a0._4_4_ == 0x1c);
                          puVar31[(ulonglong)local_220[0] + 0x1297] =
                               (int)((longlong)puVar8 - (longlong)param_1 >> 2);
                        }
                        else if (uVar27 == 0x21) {
                          if (((local_240 - 0x10000 & 0xfff8ffff) != 0) ||
                             (bVar16 = 1, local_240 == 0x80000)) {
                            bVar16 = 0;
                          }
                          if (((local_208 == uVar11) && (uVar23 == local_220[0])) ||
                             ((local_208 == uVar10 && (uVar23 == uVar19)))) {
                            bVar16 = 0;
                          }
                          else {
                            bVar16 = bVar16 & bVar18;
                          }
                          uVar14 = (ulonglong)bVar16;
                        }
                        goto LAB_1800c7c8f;
                      }
                      bVar32 = local_130[local_138._4_4_] == 0;
                    }
LAB_1800c7c87:
                    uVar14 = (ulonglong)(bVar18 & bVar32);
                    goto LAB_1800c7c8f;
                  }
                  if ((local_208 == uVar11) && (uVar23 == local_220[0])) goto LAB_1800c7e20;
LAB_1800c7e31:
                  bVar16 = 1;
                }
                else {
                  if (uVar27 != 0x25) {
                    if (uVar27 == 0x26) {
                      uVar14 = (ulonglong)(bVar18 & local_138._4_4_ < 0x20);
                      local_130[local_138._4_4_ + 1] = 2;
LAB_1800c7d3d:
                      local_138._4_4_ = local_138._4_4_ + 1;
                      local_138 = CONCAT44(local_138._4_4_,(int)local_138 + 1);
                      puVar8 = local_140;
                      uVar27 = local_b0._4_4_;
                    }
                    else {
                      if (uVar27 == 0x27) {
                        bVar32 = local_130[local_138._4_4_] == 2;
                      }
                      else {
                        if ((uVar27 == 0x28) || (uVar27 == 0x29)) {
                          uVar14 = (ulonglong)(bVar18 & local_138._4_4_ < 0x20);
                          local_130[local_138._4_4_ + 1] = 3;
                          goto LAB_1800c7d3d;
                        }
                        if (uVar27 == 0x2a) {
                          bVar32 = local_130[local_138._4_4_] == 3;
                          goto LAB_1800c7c87;
                        }
                        if (uVar27 != 0x2b) {
                          uVar10 = 1;
                          if (uVar27 == 0x2c) {
                            for (; bVar16 = 0, uVar10 <= local_138._4_4_; uVar10 = uVar10 + 1) {
                              if (local_130[uVar10] - 1U < 2) goto LAB_1800c7e31;
                            }
                          }
                          else {
                            if (uVar27 != 0x2d) goto LAB_1800c7c8f;
                            uVar14 = 1;
                            while( true ) {
                              bVar16 = 0;
                              if (local_138._4_4_ < (uint)uVar14) break;
                              if (local_130[uVar14] - 1U < 2) goto LAB_1800c7e31;
                              uVar14 = (ulonglong)((uint)uVar14 + 1);
                            }
                          }
                          goto LAB_1800c7e34;
                        }
                        bVar32 = local_130[local_138._4_4_] == 3;
                      }
LAB_1800c7ded:
                      uVar14 = (ulonglong)(bVar18 & bVar32);
                      local_138 = CONCAT44(local_138._4_4_ - 1,(int)local_138 + -1);
                    }
                    goto LAB_1800c7c8f;
                  }
                  if (((local_240 - 0x10000 & 0xfffcffff) == 0) && (local_240 != 0x40000))
                  goto LAB_1800c7e31;
LAB_1800c7e20:
                  bVar16 = 0;
                }
LAB_1800c7e34:
                uVar14 = (ulonglong)(bVar18 & bVar16);
              }
LAB_1800c7c8f:
              local_140 = puVar8;
              if ((*(short *)(&DAT_1800fea84 + local_60) != 0) &&
                 (local_140 = puVar8 + 1, local_204 != 0)) {
                local_140 = puVar8 + 2;
              }
              if ((char)uVar14 != '\0') {
                do {
                  if (*(short *)(&DAT_1800fea86 + uVar9 * 2 + local_60) == 0) break;
                  if (((*(short *)(&DAT_1800fea84 + local_60) != 0) || ((int)uVar9 != 0)) &&
                     (local_1d0[uVar9] != 0)) {
                    local_140 = local_140 + 1;
                  }
                  local_140 = local_140 + 1;
                  uVar10 = (int)uVar9 + 1;
                  uVar9 = (ulonglong)uVar10;
                } while (uVar10 < 3);
              }
              local_140 = local_140 + 1;
              local_a0 = CONCAT44(uVar27,(undefined4)local_a0);
              puVar31 = local_150;
              uVar10 = local_148;
              goto LAB_1800c8528;
            }
          }
          else {
            uVar14 = 0;
          }
          break;
        }
        uVar14 = uVar9;
        if (local_138._4_4_ == 0) {
          uVar14 = (ulonglong)(uVar25 == 0 && uVar23 == 0);
        }
        do {
          if (puVar31[uVar9 + 0x1297] != 0) {
            bVar32 = local_a0._4_4_ == 0x1c;
            goto LAB_1800c7fcd;
          }
          uVar19 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar19;
        } while (uVar19 < 0x10);
        bVar32 = (bool)((byte)uVar14 & bVar18);
LAB_1800c7fcd:
        uVar14 = (ulonglong)bVar32;
        local_140 = local_140 + 1;
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
      }
      puVar8 = local_210;
      param_4 = local_res20;
      if ((char)uVar14 == '\0') break;
    }
  }
  puVar2 = local_140;
  uVar10 = 2;
  uVar7 = 0;
  uVar9 = uVar7;
  do {
    if (((param_4 + 0x1297)[uVar9] == 0) ||
       (bVar18 = 0, *(char *)((longlong)param_4 + uVar9 + 0x48e8) != '\0')) {
      bVar18 = 1;
    }
    bVar18 = (byte)uVar14 & bVar18;
    uVar14 = (ulonglong)bVar18;
    uVar9 = uVar9 + 1;
  } while (uVar9 != 0x10);
  uVar19 = 0;
  uVar14 = uVar7;
  if (*(char *)((longlong)param_4 + 0x48b9) == '\0') {
    do {
      uVar27 = (uint)uVar14;
      uVar10 = puVar8[uVar14];
      if ((uVar10 < 0x1000000) ||
         (((uVar10 & 0xff00) == 0 || (uVar10 & 0xff0000) == 0) || (char)uVar10 == '\0')) break;
      uVar27 = uVar27 + 1;
      uVar14 = (ulonglong)uVar27;
    } while (uVar27 < 0xc);
    bVar16 = 0;
    if (uVar27 != 0xc) {
      bVar16 = bVar18;
    }
  }
  else {
    uVar27 = *puVar8;
    if ((uVar27 < 0x1000000) ||
       (((uVar27 & 0xff0000) == 0 || (uVar27 & 0xff00) == 0) || (char)uVar27 == '\0')) {
      uVar14 = 1;
    }
    uVar27 = param_4[0x1215];
    bVar16 = bVar18 & (byte)uVar14;
    if (((((char)(uVar27 >> 0x18) != '@') && ((uVar27 & 0xff0000) != 0x400000)) &&
        ((uVar27 & 0xff00) != 0x4000)) && ((char)uVar27 != '@')) {
      do {
        uVar27 = puVar8[uVar10];
        if (((uVar27 >> 0x18 == 0x40) || ((uVar27 & 0xff0000) == 0x400000)) ||
           (((uVar27 & 0xff00) == 0x4000 || ((char)uVar27 == '@')))) {
          bVar16 = 0;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0xc);
    }
  }
  puVar1 = param_4 + 0x1220;
  puVar20 = puVar8;
  puVar21 = puVar1;
  for (lVar6 = 0xc; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar21 = *puVar20;
    puVar20 = puVar20 + 1;
    puVar21 = puVar21 + 1;
  }
  param_4[0x122c] = 0;
  uVar14 = uVar7;
  uVar9 = uVar7;
  do {
    uVar10 = uVar19;
    if ((byte)((byte)puVar8[uVar9] >> 4) == 5) {
      uVar10 = 1 << ((byte)puVar8[uVar9] & 0xf);
    }
    uVar10 = uVar10 | (uint)uVar14;
    param_4[0x122c] = uVar10;
    bVar18 = *(byte *)((longlong)param_4 + uVar9 * 4 + 0x4851);
    uVar27 = uVar19;
    if (bVar18 >> 4 == 5) {
      uVar27 = 1 << (bVar18 & 0xf);
    }
    uVar10 = uVar10 | uVar27;
    param_4[0x122c] = uVar10;
    bVar18 = *(byte *)((longlong)param_4 + uVar9 * 4 + 0x4852);
    uVar27 = uVar19;
    if (bVar18 >> 4 == 5) {
      uVar27 = 1 << (bVar18 & 0xf);
    }
    uVar27 = uVar27 | uVar10;
    param_4[0x122c] = uVar27;
    bVar18 = *(byte *)((longlong)param_4 + uVar9 * 4 + 0x4853);
    uVar10 = uVar19;
    if (bVar18 >> 4 == 5) {
      uVar10 = 1 << (bVar18 & 0xf);
    }
    uVar27 = uVar27 | uVar10;
    uVar14 = (ulonglong)uVar27;
    uVar9 = uVar9 + 1;
    param_4[0x122c] = uVar27;
  } while (uVar9 != 0xc);
  local_res10[0] = ~uVar27 & 0xff;
  puVar8 = (uint *)0x0;
  uVar10 = 0;
  if (local_res10[0] != 0) {
    for (; (local_res10[0] >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
    }
  }
  if (local_res10[0] != 0) {
    puVar8 = local_res10;
    pbVar3 = (byte *)((longlong)puVar8 + ((longlong)(int)uVar10 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar10 & 7));
    uVar10 = uVar10 & 0xff;
    do {
      uVar19 = (uint)uVar7;
      if (uVar19 < 0xc) {
        puVar8 = (uint *)0xffffffff;
        do {
          uVar19 = (uint)uVar7;
          if (puVar1[uVar7] == 0xffffffff) {
            uVar27 = uVar10 & 0xf | 0x50;
            puVar1[uVar7] = uVar27 << 0x10 | uVar27 << 0x18 | uVar10 & 0xf | uVar27 << 8 | 0x50;
            param_4[0x122c] = param_4[0x122c] | 1 << ((byte)uVar10 & 0x1f);
            goto LAB_1800c8798;
          }
          uVar19 = uVar19 + 1;
          uVar7 = (ulonglong)uVar19;
        } while (uVar19 < 0xc);
      }
      if (uVar19 == 0xc) break;
LAB_1800c8798:
      uVar10 = 0;
      if (local_res10[0] != 0) {
        for (; (local_res10[0] >> uVar10 & 1) == 0; uVar10 = uVar10 + 1) {
        }
      }
      puVar8 = (uint *)(ulonglong)uVar10;
      if (local_res10[0] == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar10 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar10 & 7));
        uVar10 = uVar10 & 0xff;
      }
      uVar7 = (ulonglong)(uVar19 + 1);
    } while (uVar10 != 0xffffffff);
  }
  bVar32 = false;
  if (bVar16 != 0) {
    local_res10[0] = 0;
    bVar32 = FUN_1800c55bc((longlong)param_1,puStack_98,(longlong)(param_4 + 0x1297),
                           (uint *)&DAT_180103320,local_res10);
    puVar8 = (uint *)CONCAT71(extraout_var,bVar32);
    *(char *)((longlong)param_4 + 0x48ba) = (char)local_res10[0];
    *param_5 = (int)((longlong)puVar2 - (longlong)param_1 >> 2);
  }
  return CONCAT71((int7)((ulonglong)puVar8 >> 8),bVar32);
}

