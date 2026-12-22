/*
 * FUN_100a3591 at 100a3591
 * undefined4 __fastcall FUN_100a3591(undefined4 param_1, undefined2 param_2, uint param_3, undefined4 * param_4, uint * param_5)
 * Address ranges: 100a3591-100a4e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall
FUN_100a3591(int *param_1,undefined2 param_2,uint param_3,undefined4 *param_4,uint *param_5)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  bool bVar16;
  undefined2 uVar17;
  uint uVar18;
  uint extraout_EDX;
  byte bVar19;
  char cVar20;
  undefined3 uVar21;
  uint3 uVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  uint *puVar26;
  undefined4 *puVar27;
  bool bVar28;
  uint local_1dc;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  byte local_1b1;
  uint *local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  undefined4 *local_19c;
  uint local_198;
  int local_194;
  uint local_190 [4];
  uint local_180;
  int local_17c;
  int *local_178;
  uint local_174 [9];
  undefined2 *local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  uint local_130 [16];
  undefined4 *local_f0;
  uint local_ec;
  uint *local_e8;
  int local_e4;
  uint local_e0;
  int local_dc [32];
  uint local_5c [2];
  undefined4 *local_54;
  uint local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  byte local_49;
  uint local_48;
  uint *local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_2a;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 *local_18;
  uint local_14 [4];
  
  local_178 = param_1;
  FUN_100d150c(param_4 + 4,0,0x4a94);
  local_19c = param_4 + 0x1214;
  *param_4 = 0xffffffff;
  param_4[1] = 0xffffffff;
  param_4[2] = 0xffffffff;
  param_4[3] = 0xffffffff;
  uVar9 = 0;
  local_18 = param_4 + 0x1220;
  do {
    local_18[uVar9] = 0xffffffff;
    local_19c[uVar9] = 0xffffffff;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0xc);
  local_40 = 0x20;
  iVar14 = *local_178;
  local_3e = 0x10;
  local_1dc = CONCAT31(local_1dc._1_3_,iVar14 == -0x1fd00);
  local_130[0] = 0xffffffff;
  local_3a = 1;
  local_e8 = (uint *)(local_178 + 1);
  local_38 = 0;
  local_34 = 0xc;
  local_30 = 0;
  local_2c = 4;
  local_2a = 0;
  local_26 = 0;
  local_22 = 1;
  local_20 = 0;
  local_1a = 1;
  local_150 = &local_40;
  local_32 = 0x10;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130[1] = 0xffffffff;
  local_130[2] = 0xffffffff;
  local_130[3] = 0xffffffff;
  local_130[4] = 0xffffffff;
  local_130[5] = 0xffffffff;
  local_130[6] = 0xffffffff;
  local_130[7] = 0xffffffff;
  local_130[8] = 0xffffffff;
  local_130[9] = 0xffffffff;
  local_130[10] = 0xffffffff;
  local_130[0xb] = 0xffffffff;
  local_130[0xc] = 0xffffffff;
  local_130[0xd] = 0xffffffff;
  local_130[0xe] = 0xffffffff;
  local_130[0xf] = 0xffffffff;
  local_f0 = param_4;
  local_ec = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_3c = param_2;
  local_24 = local_32;
  local_1c = local_32;
  FUN_100d150c(local_dc + 1,0,0x7c);
  puVar26 = local_5c;
  for (iVar13 = 7; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar26 = 0;
    puVar26 = puVar26 + 1;
  }
  local_dc[0] = 0;
  bVar16 = false;
  *(char *)((int)local_f0 + 0x4aa1) = (char)iVar14;
  *(undefined1 *)(local_f0 + 0x12a8) = 3;
  if (iVar14 == -0x1fd00) {
    local_1c8 = local_e0;
    do {
      puVar26 = local_e8;
      puVar5 = local_19c;
      if (bVar16) break;
      local_5c[0] = *local_e8;
      local_5c[1] = local_5c[0] & 0xffff;
      local_50 = 1;
      local_4a = 1;
      local_1a4 = local_5c[0] >> 0x1c & 0xffffff01;
      local_49 = (byte)local_1a4;
      local_1bc = (undefined4 *)(local_5c[0] & 0xe0ff0000);
      local_54 = local_1bc;
      local_4c = 0xf0f;
      bVar15 = 1U - ((local_5c[0] & 0xc0000000) != 0) & (byte)local_1dc;
      local_f0[0x12a7] = local_f0[0x12a7] + 1;
      uVar21 = (undefined3)(local_1dc >> 8);
      local_1ac = CONCAT31((int3)(-(local_5c[0] & 0xc0000000) >> 8),bVar15);
      if (local_5c[1] == 0x1f) {
        local_1b8 = (undefined4 *)local_e8[1];
        bVar19 = (byte)local_1b8;
        uVar9 = local_e8[2];
        bVar7 = bVar19 & 0xf;
        uVar18 = (uint)local_1b8 >> 0x10 & 0xffffff0f;
        uVar25 = uVar9 & 0x7ff;
        uVar23 = (uVar9 >> 0x14 & 0x700 | uVar9 & 0x1800) >> 8;
        uVar10 = uVar9 >> 0x10 & 0xf;
        bVar8 = 0;
        if (local_1a4 == 0 && local_ec == 0) {
          bVar8 = bVar15;
        }
        if ((local_1bc == (undefined4 *)0x0) && ((uVar9 & 0x8f000000) == 0x80000000)) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        bVar15 = bVar15 & bVar8;
        local_1b1 = bVar15;
        local_1dc = (uint)bVar15;
        bVar8 = (byte)uVar18;
        if (uVar23 == 1) {
          if (((((ushort)local_150[1] <= uVar25) || (((uint)local_1b8 & 0xfff0fff0) != 0x80000000))
              || ((*(byte *)((int)&local_14c + uVar25) & uVar10) != 0 || (uVar9 & 0xf00000) != 0))
             || (0xd < bVar7)) {
            bVar15 = 0;
          }
          uVar9 = 0;
          do {
            bVar19 = 0;
            if (bVar15 == 0) break;
            uVar11 = FUN_10068d46(bVar7,bVar8,local_130[uVar9]);
            bVar15 = bVar15 & ((byte)uVar11 ^ 1);
            uVar9 = uVar9 + 1;
            bVar19 = bVar15;
          } while (uVar9 < 0x10);
          if ((bVar7 == 9) && (bVar8 == 0)) {
            bVar15 = 0;
          }
          else {
            bVar15 = 1;
          }
          local_1dc = (uint)(bVar19 & bVar15);
          if ((bVar19 & bVar15) == 0) goto LAB_100a499d;
          *(byte *)((int)&local_14c + uVar25) = *(byte *)((int)&local_14c + uVar25) | (byte)uVar10;
          bVar8 = bVar8 ^ (char)local_1b8 << 4;
          local_130[uVar25] =
               CONCAT31(CONCAT21(CONCAT11(bVar8,bVar8),bVar8),bVar8) &
               *(uint *)(&DAT_100d3c98 + uVar10 * 4) |
               ~*(uint *)(&DAT_100d3c98 + uVar10 * 4) & local_130[uVar25];
          *(byte *)(uVar25 + (int)local_f0) = bVar8;
LAB_100a4ac7:
          local_1c8 = local_e0;
          puVar26 = local_e8;
        }
        else if (uVar23 == 6) {
          if (((uVar25 < (ushort)local_150[6]) && (((uint)local_1b8 & 0xfff0fff0) == 0x80000000)) &&
             (((uVar9 & 0xf00000) == 0 || ((uVar9 & 0xf00000) == 0x400000)))) {
            uVar9 = (uint)(CONCAT11(bVar19,bVar15) & 0xfff);
            if ((0xd < bVar7) ||
               ((local_19c[uVar25] & *(uint *)(&DAT_100d3c98 + uVar10 * 4)) !=
                *(uint *)(&DAT_100d3c98 + uVar10 * 4))) goto LAB_100a4a21;
          }
          else {
            uVar9 = (uint)(CONCAT11(bVar19,bVar15) & 0xfff);
LAB_100a4a21:
            uVar9 = uVar9 & 0xffffff00;
            local_1b1 = 0;
          }
          uVar23 = 0;
          do {
            if ((char)uVar9 == '\0') break;
            uVar11 = FUN_10068d46((char)(uVar9 >> 8),bVar8,puVar5[uVar23]);
            local_1b1 = local_1b1 & ((byte)uVar11 ^ 1);
            uVar9 = (uint)(CONCAT11(bVar19,local_1b1) & 0xfff);
            uVar23 = uVar23 + 1;
          } while (uVar23 < 0xc);
          if ((bVar7 == 9) && (bVar8 == 0)) {
            bVar15 = 0;
LAB_100a4a72:
            bVar19 = 1;
          }
          else {
            bVar15 = (byte)uVar9;
            if ((bVar7 != 4) || ((bVar8 != 0 || (uVar10 == 0xf)))) goto LAB_100a4a72;
            bVar19 = 0;
          }
          local_1dc = CONCAT31((int3)(uVar18 >> 8),bVar15 & bVar19);
          if ((bVar15 & bVar19) != 0) {
            *(byte *)((int)&local_13c + uVar25) = *(byte *)((int)&local_13c + uVar25) | (byte)uVar10
            ;
            bVar8 = (char)local_1b8 << 4 ^ bVar8;
            local_19c[uVar25] =
                 CONCAT31(CONCAT21(CONCAT11(bVar8,bVar8),bVar8),bVar8) &
                 *(uint *)(&DAT_100d3c98 + uVar10 * 4) |
                 local_19c[uVar25] & ~*(uint *)(&DAT_100d3c98 + uVar10 * 4);
            goto LAB_100a4ac7;
          }
        }
        else if (uVar23 == 10) {
          if ((((ushort)local_150[10] <= uVar25) || ((uVar9 & 0xf00000) != 0)) ||
             (((uint)local_1b8 & 0x87ffffff) != 0x80000000)) {
            bVar15 = 0;
          }
          uVar9 = (uint)local_1b8 & 0x78000000;
          *(byte *)(uVar25 + 0x48b4 + (int)local_f0) = (byte)(uVar9 >> 0x1b);
          if (((uVar9 == 0x10000000) || (uVar9 == 0x18000000)) || (uVar9 == 0x20000000)) {
            bVar19 = 1;
          }
          else {
            bVar19 = 0;
          }
          local_1dc = (uint)(bVar15 & bVar19);
        }
LAB_100a499d:
        local_e8 = puVar26 + 3;
        goto LAB_100a49a4;
      }
      if (local_5c[1] == 0x2f) {
        uVar9 = local_e8[1];
        local_1ac = uVar9 & 0x7ff;
        bVar19 = 0;
        if (local_1a4 == 0 && local_ec == 0) {
          bVar19 = bVar15;
        }
        if (((local_1bc == (undefined4 *)0x0) && ((int)uVar9 < 0)) &&
           (((uVar9 >> 0x14 & 0x700 | uVar9 & 0x1800) == 0xe00 &&
            (((uVar9 & 0xfff0000) == 0xf0000 && ((uVar9 & 0x7f0) == 0)))))) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        local_1dc = CONCAT31(uVar21,bVar19 & bVar15);
        if ((bVar19 & bVar15) != 0) {
          *(undefined1 *)(local_1ac + 0x4a0c + (int)local_f0) = 1;
          local_f0[local_1ac + 0x1287] = local_e8[2];
        }
        goto LAB_100a499d;
      }
      if (local_5c[1] == 0x30) {
        uVar9 = local_e8[1];
        local_1ac = uVar9 & 0x7ff;
        bVar19 = 0;
        if (local_1a4 == 0 && local_ec == 0) {
          bVar19 = bVar15;
        }
        if ((((local_1bc == (undefined4 *)0x0) && ((int)uVar9 < 0)) &&
            ((uVar9 >> 0x14 & 0x700 | uVar9 & 0x1800) == 0x700)) &&
           (((uVar9 & 0xfff0000) == 0xf0000 && ((uVar9 & 0x7f0) == 0 && local_e8[5] == 0)))) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        local_1dc = CONCAT31(uVar21,bVar19 & bVar15);
        if ((bVar19 & bVar15) != 0) {
          *(undefined1 *)(local_1ac + 0x48f9 + (int)local_f0) = 1;
          local_f0[local_1ac * 4 + 0x1243] = local_e8[2];
          local_f0[local_1ac * 4 + 0x1244] = local_e8[3];
          local_f0[local_1ac * 4 + 0x1245] = local_e8[4];
          local_f0[local_1ac * 4 + 0x1246] = local_e8[5];
        }
LAB_100a4725:
        local_e8 = local_e8 + 6;
        goto LAB_100a49a4;
      }
      if (local_5c[1] == 0x51) {
        local_1ac = local_e8[1];
        uVar9 = local_1ac & 0x7ff;
        bVar19 = 0;
        if (local_1a4 == 0 && local_ec == 0) {
          bVar19 = bVar15;
        }
        if (((local_1bc == (undefined4 *)0x0) && ((int)local_1ac < 0)) &&
           (((local_1ac >> 0x14 & 0x700 | local_1ac & 0x1800) == 0x200 &&
            (((local_1ac & 0xfff0000) == 0xf0000 && (uVar9 < (ushort)local_150[2])))))) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        local_1dc = CONCAT31(uVar21,bVar19 & bVar15);
        if ((bVar19 & bVar15) != 0) {
          uVar18 = local_e8[2];
          uVar25 = local_e8[3];
          uVar10 = local_e8[4];
          uVar23 = local_e8[5];
          *(undefined1 *)(uVar9 + 0x44f + (int)local_f0) = 1;
          puVar26 = local_f0 + uVar9 * 4 + 0x214;
          *puVar26 = uVar18;
          puVar26[1] = uVar25;
          puVar26[2] = uVar10;
          puVar26[3] = uVar23;
        }
        goto LAB_100a4725;
      }
      if (local_5c[1] == 0xfffe) {
        local_1dc = CONCAT31(uVar21,bVar15 & (local_49 ^ 1));
        local_e8 = local_e8 + (local_5c[0] >> 0x10) + 1;
        goto LAB_100a49a4;
      }
      if (local_5c[1] == 0xffff) {
        bVar19 = 0;
        if (local_1bc == (undefined4 *)0x0) {
          bVar19 = local_49 ^ 1;
        }
        bVar8 = 0;
        if (local_1c8 == 0) {
          bVar8 = bVar15;
        }
        bVar16 = (bool)(bVar19 & bVar8);
        uVar9 = 0;
        do {
          if (local_f0[uVar9 + 0x1297] != 0) {
            bVar16 = local_48 == 0x1c;
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0x10);
        local_1dc = CONCAT31(uVar21,bVar16);
        local_e8 = local_e8 + 1;
        bVar16 = true;
        goto LAB_100a49a4;
      }
      bVar19 = 0;
      if (local_5c[1] < 0x61) {
        bVar19 = bVar15;
      }
      bVar19 = bVar19 & 1U - ((local_5c[0] & 0xe0000000) != 0);
      local_1b8 = (undefined4 *)(uint)bVar19;
      if (((char)((uint)local_1bc >> 0x10) != '\0') &&
         ((((local_5c[1] != 0x2d && (local_5c[1] != 0x29)) && (local_5c[1] != 0x5e)) ||
          (6 < ((uint)local_1bc >> 0x10 & 0xff))))) {
        bVar19 = 0;
      }
      local_190[3] = (uint)(char)(&DAT_100d58a0)[local_5c[1]];
      bVar15 = 0;
      if ((local_190[3] != -1) &&
         ((local_49 == 0 ||
          ((iVar14 = local_190[3] * 0xc, ((&DAT_100d5638)[iVar14] & 4) == 0 &&
           ((*(short *)(&DAT_100d563e + iVar14) != 0 || (*(short *)(&DAT_100d563c + iVar14) != 0))))
          )))) {
        bVar15 = 1;
      }
      local_194 = local_190[3] * 0xc;
      puVar26 = local_e8 + 1;
      uVar2 = *(ushort *)(&DAT_100d563c + local_194);
      if ((uVar2 != 0) && (-1 < (int)*puVar26)) {
        local_1dc = 0;
        break;
      }
      if ((bVar15 & bVar19) == 0) {
        local_1dc = 0;
        break;
      }
      if (local_ec == 0) {
        local_44 = local_e8;
      }
      local_ec = local_ec + (byte)(&DAT_100d5639)[local_194];
      uVar22 = (uint3)(local_ec >> 8);
      local_1dc = CONCAT31(uVar22,-(local_ec < param_3) & bVar15 & bVar19);
      local_180 = 0;
      local_1c4 = 0;
      local_1bc = (undefined4 *)0x0;
      local_1c0 = 0;
      local_1a8 = local_1a8 & 0xffffff00;
      local_1b0 = puVar26;
      uVar9 = local_1a8;
      if (uVar2 != 0) {
        if (((*puVar26 & 0xf00000) != 0) && ((*puVar26 & 0xf00000) != 0x100000)) {
          local_1dc = (uint)uVar22 << 8;
        }
        local_1b0 = local_e8 + 2;
        local_1c4 = *puVar26 & 0x7ff;
        uVar18 = (*puVar26 >> 0x14 & 0x700 | *puVar26 & 0x1800) >> 8;
        if ((local_1c4 < (ushort)local_150[uVar18]) && ((*puVar26 & 0xf000000) == 0)) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        bVar15 = (byte)local_1dc & bVar15;
        local_1dc = CONCAT31((int3)(local_1dc >> 8),bVar15);
        if (bVar15 != 0) {
          uVar2 = uVar2 & *(ushort *)(&DAT_100d5904 + uVar18 * 2);
          local_180 = (uint)*(ushort *)(&DAT_100d5904 + uVar18 * 2);
          local_1dc = (uint)CONCAT11((char)((ushort)-uVar2 >> 8),-(uVar2 != 0) & bVar15);
        }
        local_1c0 = 0xf0000;
        if ((*puVar26 & 0xf0000) != 0) {
          local_1c0 = *puVar26 & 0xf0000;
        }
        local_1a8 = local_1c0 >> 0x10;
        uVar9 = local_1a8;
        local_1a8._0_1_ = (byte)(local_1c0 >> 0x10);
        if ((local_19c[local_1c4] == 0x40404040) && (local_180 == 0x200)) {
          uVar12 = 0;
          if ((byte)local_1a8 == 0xf) {
            uVar12 = (char)local_1dc;
          }
          local_1dc = CONCAT31((int3)(local_1dc >> 8),uVar12);
        }
        uVar22 = (uint3)(local_1dc >> 8);
        if ((*puVar26 & 0x2000) == 0) {
          if (uVar18 == 6) {
            bVar15 = 0;
            if ((*(byte *)((int)&local_13c + local_1c4) & (byte)local_1a8) == (byte)local_1a8) {
              bVar15 = (byte)local_1dc;
            }
            local_1dc = CONCAT31(uVar22,bVar15);
          }
        }
        else {
          local_1bc = (undefined4 *)local_e8[2];
          local_1b8 = (undefined4 *)((uint)local_1bc & 0xf000000);
          if (((((byte)((uint)local_1bc >> 0x1c) & 7 | (byte)((uint)local_1bc >> 8) & 0x18) == 0xf)
              && (((uint)local_1bc & 0xff0000) == 0xe40000)) && (uVar18 == 6)) {
            bVar15 = 1;
          }
          else {
            bVar15 = 0;
          }
          if ((((uint)local_1bc & 0x7ff) < (uint)(ushort)local_150[uVar18]) &&
             (local_1b8 == (undefined4 *)0x0)) {
            local_1dc = CONCAT31(uVar22,(byte)local_1dc & bVar15);
          }
          else {
            local_1dc = (uint)uVar22 << 8;
          }
          *(undefined1 *)((int)local_f0 + 0x48b9) = 1;
          local_1b0 = local_e8 + 3;
        }
      }
      local_1a8 = uVar9;
      if (local_49 != 0) {
        uVar9 = *local_1b0 & 0xff0000;
        if ((((int)*local_1b0 < 0) &&
            (((byte)(*local_1b0 >> 0x1c) & 7 | (byte)(*local_1b0 >> 8) & 0x18) == 0x13)) &&
           ((*local_1b0 & 0x7ff) == 0)) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        bVar15 = bVar15 & (byte)local_1dc;
        if (((*local_1b0 & 0xf000000) != 0) && ((*local_1b0 & 0xf000000) != 0xd000000)) {
          bVar15 = 0;
        }
        if ((((uVar9 == 0xe40000) || (uVar9 == 0)) || (uVar9 == 0x550000)) ||
           ((uVar9 == 0xaa0000 || (uVar9 == 0xff0000)))) {
          bVar19 = 1;
        }
        else {
          bVar19 = 0;
        }
        local_1dc = CONCAT31((int3)(local_1dc >> 8),bVar15 & bVar19);
        if ((bVar15 & bVar19) != 0) {
          local_1b0 = local_1b0 + 1;
          local_e8 = puVar26;
        }
      }
      puVar26 = local_e8;
      local_50 = FUN_100a1e72(local_5c[1]);
      local_174[5] = 0;
      local_174[3] = 0;
      local_174[4] = 0;
      local_190[0] = 0;
      local_190[1] = 0;
      local_190[2] = 0;
      local_174[0] = 0;
      local_174[1] = 0;
      local_174[2] = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
      local_174[6] = 0;
      local_174[7] = 0;
      local_174[8] = 0;
      local_17c = 0;
      local_1cc = 0;
      cVar20 = (char)local_1dc;
      puVar4 = local_150;
      while( true ) {
        bVar15 = (byte)local_1dc;
        uVar22 = (uint3)(local_1dc >> 8);
        local_150 = puVar4;
        if ((cVar20 == '\0') || (2 < local_1cc)) break;
        uVar2 = *(ushort *)(&DAT_100d563e + local_1cc * 2 + local_194);
        local_1b8 = (undefined4 *)(uint)uVar2;
        if (uVar2 == 0) break;
        local_1ac = local_17c + local_1cc;
        local_1a0 = local_1b0[local_17c + local_1cc];
        uVar9 = local_1a0 & 0xff0000;
        uVar25 = (local_1a0 >> 0x14 & 0x700 | local_1a0 & 0x1800) >> 8;
        local_14[local_1cc] = uVar9;
        uVar18 = local_1a0 & 0xf000000;
        local_198 = uVar9;
        local_190[local_1cc] = local_1a0 & 0x7ff;
        local_174[local_1cc] = uVar18;
        bVar15 = -((local_1a0 & 0x7ff) < (uint)(ushort)puVar4[uVar25]) & (byte)(local_1a0 >> 0x1f) &
                 bVar15;
        if ((uVar18 == 0) ||
           (((((uVar18 == 0x1000000 || (uVar18 == 0xb000000)) || (uVar18 == 0xc000000)) &&
             (((uVar25 == 0 || (uVar25 == 1)) || (uVar25 == 2)))) ||
            ((uVar18 == 0xd000000 && ((uVar25 == 0x13 || (uVar25 == 0xe)))))))) {
          local_1dc = CONCAT31(uVar22,bVar15);
          if (bVar15 == 0) goto LAB_100a3d84;
          uVar3 = *(ushort *)(&DAT_100d5904 + uVar25 * 2);
          local_174[local_1cc + 3] = (uint)uVar3;
          bVar15 = -((uVar2 & uVar3) != 0) & bVar15;
          uVar2 = *(ushort *)(&DAT_100d563e + local_1cc * 2 + local_194);
          if (((uVar2 & 0x4000) != 0) && (uVar18 != 0)) {
            bVar15 = 0;
          }
          uVar22 = (uint3)(local_1cc >> 8);
          if (((uVar2 & 0x2000) == 0) || (uVar9 = local_14[local_1cc], uVar9 == 0xe40000)) {
            bVar19 = 1;
          }
          else {
            bVar19 = 0;
          }
          local_1dc = CONCAT31(uVar22,bVar19 & bVar15);
          if (((uVar2 & 0x1000) != 0) && (uVar11 = FUN_100a1de8(uVar9), (char)uVar11 == '\0')) {
            local_1dc = (uint)uVar22 << 8;
          }
          if ((local_1a0 & 0x2000) == 0) goto LAB_100a3d84;
          uVar9 = local_1b0[local_1ac + 1];
          local_1b8 = (undefined4 *)(uVar9 & 0x7ff);
          uVar18 = (uVar9 >> 0x14 & 0x700 | uVar9 & 0x1800) >> 8;
          local_1ac = uVar9 & 0xf000000;
          local_198 = uVar9 & 0xff0000;
          if (uVar18 == 3) {
            uVar11 = FUN_100a1de8(uVar9);
            uVar9 = extraout_EDX;
            if ((char)uVar11 == '\0') goto LAB_100a3efb;
            if (uVar25 != 2) goto LAB_100a3edc;
LAB_100a3ef7:
            bVar15 = 1;
          }
          else {
LAB_100a3edc:
            if (((uVar18 == 0xf) && (local_198 == 0xe40000)) &&
               ((uVar25 == 2 || ((uVar25 == 1 || (uVar25 == 6)))))) goto LAB_100a3ef7;
LAB_100a3efb:
            bVar15 = 0;
          }
          if ((local_1b8 < (uint)(ushort)local_150[uVar18]) && (local_1ac == 0)) {
            bVar15 = bVar15 & (byte)local_1dc;
          }
          else {
            bVar15 = 0;
          }
          local_17c = local_17c + 1;
          local_1dc = CONCAT31((int3)(local_1dc >> 8),bVar15);
          local_174[local_1cc + 6] = uVar9;
          if (uVar25 != 1) {
            if (uVar25 != 2) {
              if (uVar25 != 3) goto LAB_100a3d84;
              bVar15 = FUN_100a1e0b(local_198,0xf);
              pbVar1 = (byte *)((int)local_1b8 + 0x40U + (int)local_f0);
              *pbVar1 = *pbVar1 | bVar15;
              goto LAB_100a3f6b;
            }
            uVar9 = 0;
            if (local_1cc != 0) {
              do {
                if ((byte)local_1dc == 0) break;
                if (local_174[uVar9 + 3] == 2) {
                  local_1dc = CONCAT31((int3)(local_1dc >> 8),
                                       (byte)local_1dc &
                                       ((local_174[uVar9 + 6] >> 0x14 & 0x700 |
                                        local_174[uVar9 + 6] & 0x1800) >> 8 == uVar18 &&
                                       local_190[uVar9] == local_190[local_1cc]));
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < local_1cc);
            }
            *(undefined1 *)((int)local_f0 + 0x44e) = 1;
            goto LAB_100a3d99;
          }
          uVar9 = 0;
          if (local_1cc != 0) {
            do {
              if ((byte)local_1dc == 0) break;
              if (local_174[uVar9 + 3] == 1) {
                local_1dc = CONCAT31((int3)(local_1dc >> 8),
                                     (byte)local_1dc & local_190[uVar9] == local_190[local_1cc]);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < local_1cc);
          }
          *(undefined1 *)(local_f0 + 0x122e) = 1;
        }
        else {
          local_1dc = (uint)uVar22 << 8;
LAB_100a3d84:
          if (uVar25 == 2) {
LAB_100a3d99:
            uVar9 = 0;
            if (local_1cc != 0) {
              do {
                if ((byte)local_1dc == 0) break;
                if (local_174[uVar9 + 3] == 2) {
                  if ((local_174[uVar9] == 0xb000000) || (local_174[uVar9] == 0xc000000)) {
                    if ((local_174[local_1cc] == 0xb000000) ||
                       (bVar15 = 0, local_174[local_1cc] == 0xc000000)) {
                      bVar15 = 1;
                    }
                  }
                  else if ((local_174[local_1cc] == 0xb000000) ||
                          (bVar15 = 1, local_174[local_1cc] == 0xc000000)) {
                    bVar15 = 0;
                  }
                  local_1dc = CONCAT31((int3)(local_1dc >> 8),(byte)local_1dc & bVar15);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < local_1cc);
            }
          }
        }
LAB_100a3f6b:
        uVar9 = local_5c[1];
        bVar15 = (&DAT_100d563b)[local_194];
        if (((local_5c[1] == 0x5f) && (local_1cc == 0)) && (local_174[6] == 0)) {
          bVar15 = ((*(byte *)((local_1b0[local_17c + 1] & 0x7ff) + 0x48b4 + (int)local_f0) & 0x1f)
                   != 2) * '\x04' + 0xb;
        }
        bVar19 = bVar15 & (byte)local_1a8;
        if ((&DAT_100d563a)[local_194] == '\0') {
          bVar19 = bVar15;
        }
        bVar15 = FUN_100a1e0b(local_14[local_1cc],bVar19);
        uVar18 = (uint)bVar15 << 8;
        uVar17 = (undefined2)uVar18;
        if (uVar9 != 0x1e) {
          if ((local_1cc == 2) ||
             (*(short *)(&DAT_100d5640 + local_1cc * 2 + local_190[3] * 0xc) == 0)) {
            local_1b8 = (undefined4 *)local_50;
            if (local_50 == 0) goto LAB_100a4224;
          }
          else {
            local_1b8 = (undefined4 *)0x1;
          }
          uVar9 = local_174[local_1cc + 3];
          uVar25 = 0;
          do {
            bVar15 = (byte)(uVar18 >> 8);
            uVar21 = (undefined3)(uVar18 >> 8);
            if (uVar9 < 0x21) {
              if (uVar9 == 0x20) {
                pbVar1 = (byte *)(local_190[local_1cc] + uVar25 + 0x48e7 + (int)local_f0);
                *pbVar1 = *pbVar1 | bVar15;
                goto LAB_100a4213;
              }
              if (uVar9 != 1) {
                if (uVar9 == 2) {
                  pbVar1 = (byte *)(local_190[local_1cc] + uVar25 + 0x41 + (int)local_f0);
                  *pbVar1 = *pbVar1 | bVar15;
                }
                else if (uVar9 == 4) {
                  pbVar1 = (byte *)(local_190[local_1cc] + uVar25 + 0x20 + (int)local_f0);
                  *pbVar1 = *pbVar1 | bVar15;
                }
                else if (uVar9 == 8) {
                  pbVar1 = (byte *)(local_190[local_1cc] + uVar25 + 0x48c7 + (int)local_f0);
                  *pbVar1 = *pbVar1 | bVar15;
                }
                else {
                  if (uVar9 != 0x10) goto LAB_100a4215;
                  *(undefined1 *)(local_190[local_1cc] + uVar25 + 0x48d7 + (int)local_f0) = 1;
                }
                goto LAB_100a4213;
              }
              uVar10 = 0;
              if (local_174[local_1cc + 6] == 0) {
                uVar18 = CONCAT31(uVar21,*(undefined1 *)((int)&local_14c + local_190[local_1cc]));
                pbVar1 = (byte *)(local_190[local_1cc] + uVar25 + 0x10 + (int)local_f0);
                *pbVar1 = *pbVar1 | bVar15;
              }
              else {
                uVar18 = CONCAT31(uVar21,0xf);
                do {
                  pbVar1 = (byte *)(uVar10 + 0x10 + (int)local_f0);
                  *pbVar1 = *pbVar1 | bVar15;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < 0x10);
              }
            }
            else {
              if (uVar9 == 0x40) {
                pbVar1 = (byte *)(local_190[local_1cc] + uVar25 + 0x40 + (int)local_f0);
                *pbVar1 = *pbVar1 | bVar15;
              }
              else if (uVar9 != 0x80) {
                if (uVar9 != 0x100) {
                  if (uVar9 == 0x400) {
                    uVar18 = CONCAT31(uVar21,(*(char *)(local_190[local_1cc] + 0x48b4 +
                                                       (int)local_f0) == '\0') + -1) & 0xffffff0f;
                  }
                  goto LAB_100a4215;
                }
                *(undefined1 *)(local_190[local_1cc] + uVar25 + 0x48e8 + (int)local_f0) = 1;
                goto LAB_100a4213;
              }
              *(undefined1 *)(local_190[local_1cc] + uVar25 + 0x48f8 + (int)local_f0) = 1;
LAB_100a4213:
              uVar18 = CONCAT31(uVar21,0xf);
            }
LAB_100a4215:
            uVar17 = (undefined2)uVar18;
            uVar25 = uVar25 + 1;
          } while (uVar25 < local_1b8);
        }
LAB_100a4224:
        if ((local_1a0 & 0x2000) == 0) {
          bVar15 = (byte)((ushort)uVar17 >> 8);
          local_1dc = CONCAT31((int3)(local_1dc >> 8),
                               (byte)local_1dc & ((byte)uVar17 & bVar15) == bVar15);
        }
        bVar15 = (byte)local_1a8;
        if (local_180 == 4) {
          pbVar1 = (byte *)(local_1c4 + 0x20 + (int)local_f0);
          *pbVar1 = *pbVar1 | bVar15;
        }
        else if (local_180 == 0x20) {
          pbVar1 = (byte *)(local_1c4 + 0x48e7 + (int)local_f0);
          *pbVar1 = *pbVar1 | bVar15;
        }
        else if (local_180 == 0x40) {
          pbVar1 = (byte *)(local_1c4 + 0x40 + (int)local_f0);
          *pbVar1 = *pbVar1 | bVar15;
        }
        else if (local_180 == 0x200) {
          if (local_1bc == (undefined4 *)0x0) {
            pbVar1 = (byte *)(local_1c4 + 0x48bb + (int)local_f0);
            *pbVar1 = *pbVar1 | (char)local_1a4 << 7 | bVar15;
          }
          else {
            uVar9 = 0;
            do {
              pbVar1 = (byte *)(uVar9 + 0x48bb + (int)local_f0);
              *pbVar1 = *pbVar1 | (char)local_1a4 << 7 | bVar15;
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0xc);
          }
        }
        local_1cc = local_1cc + 1;
        cVar20 = (char)local_1dc;
        puVar4 = local_150;
      }
      if (0x60 < local_5c[1]) goto switchD_100a432a_caseD_19;
      if (local_5c[1] == 0x60) {
        for (uVar9 = 1;
            ((bVar19 = 0, uVar9 <= local_1c8 && (bVar19 = 1, local_dc[uVar9] != 1)) &&
            (local_dc[uVar9] != 2)); uVar9 = uVar9 + 1) {
        }
        goto LAB_100a459c;
      }
      switch(local_5c[1]) {
      case 0x14:
      case 0x16:
        bVar28 = local_1c0 == 0xf0000;
        goto LAB_100a4339;
      case 0x15:
      case 0x17:
        bVar28 = local_1c0 == 0x70000;
        goto LAB_100a4339;
      case 0x18:
        bVar28 = local_1c0 == 0x30000;
LAB_100a4339:
        if ((bVar28) && (local_174[1] == 0)) {
LAB_100a433f:
          bVar28 = true;
        }
        else {
LAB_100a4343:
          bVar28 = false;
        }
LAB_100a4345:
        local_1dc = CONCAT31(uVar22,bVar15 & bVar28);
        break;
      case 0x1b:
        local_1dc = CONCAT31(uVar22,bVar15 & local_1c8 < 0x20);
        local_e0 = local_1c8 + 1;
        local_dc[local_1c8 + 1] = 1;
        goto LAB_100a4422;
      case 0x1c:
        iVar14 = local_dc[local_1c8];
        goto LAB_100a4450;
      case 0x1d:
        bVar28 = local_dc[local_1c8] == 1;
        goto LAB_100a4464;
      case 0x1e:
        local_1dc = CONCAT31(uVar22,bVar15 & local_48 == 0x1c);
        local_f0[local_190[0] + 0x1297] = (int)puVar26 - (int)local_178 >> 2;
        goto LAB_100a45a6;
      case 0x21:
        if ((((local_1c0 == 0x10000) || ((local_1c0 == 0x20000 || (local_1c0 == 0x40000)))) ||
            (local_1c0 == 0x30000)) ||
           (((local_1c0 == 0x50000 || (local_1c0 == 0x60000)) || (local_1c0 == 0x70000)))) {
          bVar19 = 1;
        }
        else {
          bVar19 = 0;
        }
        bVar19 = bVar19 & bVar15;
        if (((local_180 == local_174[3]) && (local_1c4 == local_190[0])) ||
           ((local_180 == local_174[4] && (local_1c4 == local_190[1])))) {
          bVar19 = 0;
        }
        local_1dc = CONCAT31((int3)(local_180 >> 8),bVar19);
        break;
      case 0x24:
        if ((local_180 != local_174[3]) || (local_1c4 != local_190[0])) goto LAB_100a433f;
        goto LAB_100a4343;
      case 0x25:
        if (((local_1c0 != 0x10000) && (local_1c0 != 0x20000)) && (local_1c0 != 0x30000))
        goto LAB_100a4343;
        goto LAB_100a433f;
      case 0x26:
        local_1dc = CONCAT31(uVar22,bVar15 & local_1c8 < 0x20);
        local_e0 = local_1c8 + 1;
        local_dc[local_1c8 + 1] = 2;
        goto LAB_100a4422;
      case 0x27:
        bVar28 = local_dc[local_1c8] == 2;
        goto LAB_100a4464;
      case 0x28:
      case 0x29:
        local_1dc = CONCAT31(uVar22,bVar15 & local_1c8 < 0x20);
        local_e0 = local_1c8 + 1;
        local_dc[local_1c8 + 1] = 3;
LAB_100a4422:
        local_e4 = local_e4 + 1;
        local_1c8 = local_e0;
        puVar26 = local_e8;
        goto LAB_100a45a6;
      case 0x2a:
        iVar14 = local_dc[local_1c8] + -3;
LAB_100a4450:
        bVar28 = iVar14 == 0;
        goto LAB_100a4345;
      case 0x2b:
        bVar28 = local_dc[local_1c8] == 3;
LAB_100a4464:
        local_1dc = CONCAT31(uVar22,bVar15 & bVar28);
        local_1c8 = local_1c8 - 1;
        local_e4 = local_e4 + -1;
        local_e0 = local_1c8;
        break;
      case 0x2c:
        for (uVar9 = 1;
            ((bVar19 = 0, uVar9 <= local_1c8 && (bVar19 = 1, local_dc[uVar9] != 1)) &&
            (local_dc[uVar9] != 2)); uVar9 = uVar9 + 1) {
        }
        goto LAB_100a459c;
      case 0x2d:
        for (uVar9 = 1;
            ((bVar19 = 0, uVar9 <= local_1c8 && (bVar19 = 1, local_dc[uVar9] != 1)) &&
            (local_dc[uVar9] != 2)); uVar9 = uVar9 + 1) {
        }
LAB_100a459c:
        local_1dc = CONCAT31(uVar22,bVar15 & bVar19);
      }
switchD_100a432a_caseD_19:
LAB_100a45a6:
      local_e8 = puVar26;
      if ((*(short *)(&DAT_100d563c + local_194) != 0) &&
         (local_e8 = puVar26 + 1, local_1bc != (undefined4 *)0x0)) {
        local_e8 = puVar26 + 2;
      }
      uVar9 = 0;
      if ((char)local_1dc != '\0') {
        do {
          if (*(short *)(&DAT_100d563e + uVar9 * 2 + local_194) == 0) break;
          if (((*(short *)(&DAT_100d563c + local_194) != 0) || (uVar9 != 0)) &&
             (local_174[uVar9 + 6] != 0)) {
            local_e8 = local_e8 + 1;
          }
          local_e8 = local_e8 + 1;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 3);
      }
      local_e8 = local_e8 + 1;
      local_48 = local_5c[1];
LAB_100a49a4:
    } while ((char)local_1dc != '\0');
  }
  puVar26 = local_e8;
  puVar5 = local_19c;
  uVar18 = 2;
  uVar9 = 0;
  local_1b8 = param_4 + 0x1297;
  do {
    if ((local_1b8[uVar9] == 0) || (bVar15 = 0, *(char *)((int)param_4 + uVar9 + 0x48e8) != '\0')) {
      bVar15 = 1;
    }
    uVar22 = (uint3)(local_1dc >> 8);
    bVar15 = (byte)local_1dc & bVar15;
    local_1dc = CONCAT31(uVar22,bVar15);
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x10);
  if (*(char *)((int)param_4 + 0x48b9) == '\0') {
    uVar9 = 0;
    do {
      uVar11 = FUN_10068d46('\0',0,puVar5[uVar9]);
      if ((char)uVar11 != '\0') break;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xc);
    local_1a0 = 0;
    if (uVar9 != 0xc) {
      local_1a0 = (uint)bVar15;
    }
  }
  else {
    uVar11 = FUN_10068d46('\0',0,param_4[0x1214]);
    local_1a0 = CONCAT31((int3)((uint)uVar11 >> 8),(byte)uVar11 & bVar15);
    uVar11 = FUN_10068d46('\x04',0,param_4[0x1215]);
    if ((char)uVar11 == '\0') {
      do {
        uVar11 = FUN_10068d46('\x04',0,local_19c[uVar18]);
        if ((char)uVar11 != '\0') {
          local_1a0 = (uint)uVar22 << 8;
          break;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < 0xc);
    }
  }
  puVar5 = local_19c;
  puVar24 = local_19c;
  puVar27 = local_18;
  for (iVar14 = 0xc; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar27 = *puVar24;
    puVar24 = puVar24 + 1;
    puVar27 = puVar27 + 1;
  }
  uVar9 = 0;
  param_4[0x122c] = 0;
  do {
    local_1bc = param_4;
    FUN_100a4e79(&local_1bc,*(byte *)(puVar5 + uVar9));
    FUN_100a4e79(&local_1bc,*(byte *)((int)param_4 + uVar9 * 4 + 0x4851));
    FUN_100a4e79(&local_1bc,*(byte *)((int)param_4 + uVar9 * 4 + 0x4852));
    FUN_100a4e79(&local_1bc,*(byte *)((int)param_4 + uVar9 * 4 + 0x4853));
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0xc);
  uVar18 = 0;
  cVar20 = (char)local_1a0;
  local_1bc = (undefined4 *)(~param_4[0x122c] & 0xff);
  uVar9 = 0;
  if (local_1bc != (undefined4 *)0x0) {
    for (; ((uint)local_1bc >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
    }
  }
  if (local_1bc != (undefined4 *)0x0) {
    uVar25 = uVar9 & 0xff;
    pbVar1 = (byte *)((int)&local_1bc + ((int)uVar9 >> 3));
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar9 & 7));
    do {
      uVar9 = 0;
      for (; uVar18 < 0xc; uVar18 = uVar18 + 1) {
        if (param_4[uVar18 + 0x1220] == -1) {
          uVar9 = uVar25 & 0xf | 0x50;
          param_4[uVar18 + 0x1220] = ((uVar9 << 8 | uVar9) << 8 | uVar9) << 8 | uVar9;
          param_4[0x122c] = param_4[0x122c] | 1 << (uVar25 & 0x1f);
          goto LAB_100a4d71;
        }
      }
      if (uVar18 == 0xc) break;
LAB_100a4d71:
      uVar9 = 0;
      if (local_1bc != (undefined4 *)0x0) {
        for (; ((uint)local_1bc >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
        }
      }
      if (local_1bc == (undefined4 *)0x0) {
        uVar25 = 0xffffffff;
      }
      else {
        uVar25 = uVar9 & 0xff;
        pbVar1 = (byte *)((int)&local_1bc + ((int)uVar9 >> 3));
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar9 & 7));
      }
      uVar18 = uVar18 + 1;
    } while (uVar25 != 0xffffffff);
    cVar20 = (char)local_1a0;
  }
  piVar6 = local_178;
  uVar12 = 0;
  if (cVar20 != '\0') {
    local_198 = 0;
    uVar11 = FUN_100a1ec2(local_178,local_44,(int)local_1b8,(uint *)&DAT_100d8810,&local_198);
    uVar12 = (undefined1)uVar11;
    *(undefined1 *)((int)param_4 + 0x48ba) = (undefined1)local_198;
    uVar9 = (int)puVar26 - (int)piVar6 >> 2;
    *param_5 = uVar9;
  }
  return CONCAT31((int3)(uVar9 >> 8),uVar12);
}

