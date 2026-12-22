/*
 * FUN_100a090c at 100a090c
 * undefined __fastcall FUN_100a090c(int * param_1, uint param_2, int * param_3, int * param_4)
 * Address ranges: 100a090c-100a1dbc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a090c(int *param_1,uint param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  ushort uVar2;
  int3 iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  char cVar16;
  undefined3 uVar18;
  uint3 uVar19;
  uint *puVar17;
  uint uVar20;
  int *piVar21;
  bool bVar22;
  uint local_16c [8];
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140 [4];
  int *local_130;
  int *local_12c;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint *local_118;
  int local_114;
  uint local_110;
  int local_10c [32];
  uint local_8c [4];
  undefined2 local_7c;
  undefined1 local_7a;
  byte local_79;
  char local_78;
  uint local_74;
  uint *local_70;
  uint local_6c [5];
  uint local_58 [4];
  byte local_48 [4];
  uint local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  uint local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  byte local_12;
  char local_11;
  uint local_10;
  uint *local_c;
  byte local_5;
  
  piVar21 = param_3;
  local_144 = param_2;
  local_130 = param_1;
  FUN_100d150c(param_3,0,0x1270);
  iVar7 = *param_1;
  local_118 = (uint *)(param_1 + 1);
  local_10 = CONCAT31(local_10._1_3_,iVar7 == -0xfd00);
  local_12c = piVar21;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_114 = 0;
  local_110 = 0;
  FUN_100d150c(local_10c + 1,0,0x7c);
  puVar17 = local_8c;
  for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  local_10c[0] = 0;
  *(char *)((int)local_12c + 0x126e) = (char)iVar7;
  *(undefined1 *)((int)local_12c + 0x126d) = 3;
  *(undefined1 *)((int)local_12c + 0x14a) = 1;
  piVar21 = local_12c + 0x487;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar21 = -1;
    piVar21 = piVar21 + 1;
  }
  piVar21 = local_12c + 0x46;
  for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar21 = -1;
    piVar21 = piVar21 + 1;
  }
  local_11 = '\0';
  if (iVar7 == -0xfd00) {
    local_18 = local_110;
    local_c = local_118;
    uVar6 = local_10;
    do {
      piVar21 = local_12c;
      uVar13 = local_10;
      local_c = local_118;
      if (local_11 != '\0') break;
      local_8c[0] = *local_118;
      local_8c[1] = local_8c[0] & 0xffff;
      local_20 = local_8c[0] & 0xe0ff0000;
      local_8c[2] = local_20;
      local_7c = 0xf0f;
      local_79 = (byte)(local_8c[0] >> 0x1c) & 1;
      local_8c[3] = 1;
      local_7a = 1;
      bVar12 = 1U - ((local_8c[0] & 0xc0000000) != 0) & (byte)uVar6;
      local_44 = CONCAT31((int3)(-(local_8c[0] & 0xc0000000) >> 8),bVar12);
      uVar18 = (undefined3)(uVar6 >> 8);
      if (local_8c[1] == 0x1f) {
        local_24 = local_118[1];
        uVar14 = local_118[2];
        local_1c = uVar14 & 0x7ff;
        uVar20 = (uVar14 >> 0x14 & 0x700 | uVar14 & 0x1800) >> 8;
        bVar15 = 0;
        if (local_20 == 0 && local_128 == 0) {
          bVar15 = bVar12;
        }
        if (((uVar20 == 1) || (uVar20 == 10)) || (uVar20 == 0x11)) {
          bVar12 = 1;
        }
        else {
          bVar12 = 0;
        }
        bVar12 = bVar12 & bVar15;
        if ((local_20 == 0) && ((uVar14 & 0x8f000000) == 0x80000000)) {
          uVar13 = (uint)bVar12;
          if (bVar12 != 0) {
            bVar12 = -(local_1c < (byte)(&DAT_100d4fec)[uVar20]) & bVar12;
            local_10 = (uint)bVar12;
            local_5 = bVar12;
            uVar13 = uVar14 & 0xf0000;
            if (uVar13 == 0) {
              uVar13 = 0xf0000;
            }
            local_34 = uVar13 >> 0x10;
            if (uVar20 == 1) {
              local_20 = uVar14 & 0xf00000;
              local_12 = (byte)local_24 & 0xf;
              local_28 = (uint *)(local_24 >> 0x10 & 0xffffff0f);
              if ((((9 < local_1c) || ((local_24 & 0xfff0fff0) != 0x80000000)) ||
                  ((local_20 != 0x200000 &&
                   (((local_20 != 0x400000 && (local_20 != 0x600000)) && (local_20 != 0)))))) ||
                 (0xd < local_12)) {
                bVar12 = 0;
              }
              uVar6 = 0;
              do {
                bVar15 = 0;
                if (bVar12 == 0) break;
                uVar8 = FUN_10068d46(local_12,(byte)local_28,piVar21[uVar6 + 0x46]);
                bVar12 = bVar12 & ((byte)uVar8 ^ 1);
                uVar6 = uVar6 + 1;
                bVar15 = bVar12;
              } while (uVar6 < 0x10);
              uVar14 = local_24;
              uVar13 = local_34;
              bVar12 = (byte)local_28;
              if ((local_12 == 0xd) || ((local_12 == 9 && (bVar12 == 0)))) {
                bVar9 = 0;
              }
              else {
                bVar9 = 1;
              }
              bVar15 = bVar15 & bVar9;
              local_10 = (uint)bVar15;
              uVar6 = local_10;
              if (bVar15 != 0) {
                *(byte *)((int)&local_124 + local_1c) =
                     *(byte *)((int)&local_124 + local_1c) | (byte)local_34;
                bVar12 = (char)uVar14 << 4 ^ bVar12;
                local_12c[local_1c + 0x46] =
                     CONCAT31(CONCAT21(CONCAT11(bVar12,bVar12),bVar12),bVar12) &
                     *(uint *)(&DAT_100d3c98 + (uVar13 & 0xff) * 4) |
                     ~*(uint *)(&DAT_100d3c98 + (uVar13 & 0xff) * 4) & local_12c[local_1c + 0x46];
                if (((local_20 & 0x400000) != 0) || (local_12 == 10)) {
                  pbVar1 = (byte *)((int)local_12c + ((int)local_1c >> 3) + 0x140);
                  *pbVar1 = *pbVar1 | '\x01' << (local_1c & 7);
                }
                local_18 = local_110;
                uVar6 = (uint)bVar15;
                local_c = local_118;
              }
            }
            else if (uVar20 == 10) {
              uVar6 = local_24 & 0x78000000;
              if (((((uVar14 & 0x7f0) != 0) || ((local_24 & 0x87ffffff) != 0x80000000)) ||
                  ((uVar14 & 0xf00000) != 0)) ||
                 (((uVar6 != 0x10000000 && (uVar6 != 0x18000000)) && (uVar6 != 0x20000000)))) {
                bVar12 = 0;
              }
              local_10 = (uint)bVar12;
              *(byte *)(local_1c + 0x14f + (int)local_12c) = (byte)(uVar6 >> 0x1b);
              uVar6 = local_10;
            }
            else {
              uVar6 = local_10;
              if (uVar20 == 0x11) {
                if ((((uVar14 & 0x7fe) != 0) || ((local_24 & 0xfff0fff0) != 0x80000000)) ||
                   (((uVar14 & 0xf00000) != 0 || (0xd < ((byte)local_24 & 0xf))))) {
                  bVar12 = 0;
                }
                if (local_1c == 0) {
                  if (((uVar13 == 0x10000) || (uVar13 == 0x20000)) || (uVar13 == 0x30000)) {
                    bVar15 = 1;
                  }
                  else {
                    bVar15 = 0;
                  }
                  local_10 = (uint)(bVar12 & bVar15);
                  local_11c._0_3_ = CONCAT12((char)(uVar13 >> 0x10),(undefined2)local_11c);
                  uVar6 = local_10;
                }
                else if (local_1c == 1) {
                  local_11c = CONCAT13(1,(undefined3)local_11c);
                  bVar15 = 0;
                  if (uVar13 == 0xf0000) {
                    bVar15 = bVar12;
                  }
                  local_10 = (uint)bVar15;
                  uVar6 = local_10;
                }
                else {
                  local_10 = 0;
                  uVar6 = local_10;
                }
              }
            }
LAB_100a1b91:
            local_c = local_c + 3;
            goto LAB_100a1b97;
          }
        }
        else {
          uVar13 = 0;
        }
        break;
      }
      if (local_8c[1] == 0x2f) {
        uVar6 = local_118[1];
        local_44 = uVar6 & 0x7ff;
        bVar15 = 0;
        if (local_79 == 0 && local_128 == 0) {
          bVar15 = bVar12;
        }
        if (((local_20 == 0) && ((int)uVar6 < 0)) &&
           (((uVar6 >> 0x14 & 0x700 | uVar6 & 0x1800) == 0xe00 &&
            (((uVar6 & 0xfff0000) == 0xf0000 && ((uVar6 & 0x7f0) == 0)))))) {
          bVar12 = 1;
        }
        else {
          bVar12 = 0;
        }
        local_10 = CONCAT31(uVar18,bVar15 & bVar12);
        uVar6 = local_10;
        if ((bVar15 & bVar12) != 0) {
          *(undefined1 *)(local_44 + 0x2a0 + (int)local_12c) = 1;
          local_12c[local_44 + 0xac] = local_118[2];
        }
        goto LAB_100a1b91;
      }
      if (local_8c[1] == 0x30) {
        uVar6 = local_118[1] & 0x7ff;
        bVar15 = 0;
        if (local_79 == 0 && local_128 == 0) {
          bVar15 = bVar12;
        }
        if ((((local_20 == 0) && (uVar13 = local_118[1], (int)uVar13 < 0)) &&
            ((local_118[1] >> 0x14 & 0x700 | local_118[1] & 0x1800) == 0x700)) &&
           (((uVar13 & 0xfff0000) == 0xf0000 && ((uVar13 & 0x7f0) == 0)))) {
          bVar12 = 1;
        }
        else {
          bVar12 = 0;
        }
        local_10 = CONCAT31(uVar18,bVar15 & bVar12);
        if ((bVar15 & bVar12) != 0) {
          *(undefined1 *)(uVar6 + 400 + (int)local_12c) = 1;
          local_12c[uVar6 * 4 + 0x68] = local_118[2];
          local_12c[uVar6 * 4 + 0x69] = local_118[3];
          local_12c[uVar6 * 4 + 0x6a] = local_118[4];
          local_12c[uVar6 * 4 + 0x6b] = local_118[5];
        }
LAB_100a18f9:
        local_c = local_118 + 6;
        uVar6 = local_10;
        goto LAB_100a1b97;
      }
      if (local_8c[1] == 0x51) {
        local_44 = local_118[1];
        uVar6 = local_44 & 0x7ff;
        bVar15 = 0;
        if (local_79 == 0 && local_128 == 0) {
          bVar15 = bVar12;
        }
        if (((local_20 == 0) && ((int)local_44 < 0)) &&
           (((local_44 >> 0x14 & 0x700 | local_44 & 0x1800) == 0x200 &&
            (((local_44 & 0xfff0000) == 0xf0000 && (uVar6 < 0xe0)))))) {
          bVar12 = 1;
        }
        else {
          bVar12 = 0;
        }
        local_10 = CONCAT31((int3)(local_44 >> 8),bVar15 & bVar12);
        if ((bVar15 & bVar12) != 0) {
          *(undefined1 *)(uVar6 + 0x331 + (int)local_12c) = 1;
          local_12c[uVar6 * 4 + 0x105] = local_118[2];
          local_12c[uVar6 * 4 + 0x106] = local_118[3];
          local_12c[uVar6 * 4 + 0x107] = local_118[4];
          local_12c[uVar6 * 4 + 0x108] = local_118[5];
        }
        goto LAB_100a18f9;
      }
      if (local_8c[1] == 0xfffe) {
        local_10 = CONCAT31(uVar18,bVar12 & (local_79 ^ 1));
        local_c = local_118 + (local_8c[0] >> 0x10) + 1;
        uVar6 = local_10;
        goto LAB_100a1b97;
      }
      if (local_8c[1] == 0xffff) {
        bVar15 = 0;
        if (local_20 == 0) {
          bVar15 = local_79 ^ 1;
        }
        bVar9 = 0;
        if (local_18 == 0) {
          bVar9 = bVar12;
        }
        bVar22 = (bool)(bVar15 & bVar9);
        uVar6 = 0;
        do {
          if (local_12c[uVar6 + 0xbc] != 0) {
            bVar22 = local_74 == 0x1c;
            break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x10);
        local_10 = CONCAT31(uVar18,bVar22);
        local_c = local_118 + 1;
        local_11 = '\x01';
        uVar6 = local_10;
        goto LAB_100a1b97;
      }
      bVar15 = 0;
      if (local_8c[1] < 0x61) {
        bVar15 = bVar12;
      }
      bVar15 = bVar15 & 1U - ((local_8c[0] & 0xe0000000) != 0);
      uVar6 = local_20 >> 0x10 & 0xff;
      if ((uVar6 != 0) &&
         (((((local_8c[1] != 0x2d && (local_8c[1] != 0x29)) && (local_8c[1] != 0x5e)) || (6 < uVar6)
           ) && ((local_8c[1] != 0x42 || ((uVar6 != 1 && (uVar6 != 2)))))))) {
        bVar15 = 0;
      }
      local_44 = (uint)(char)(&DAT_100d52c0)[local_8c[1]];
      if ((local_44 == 0xffffffff) ||
         ((local_79 != 0 &&
          ((iVar7 = local_44 * 0xe, ((&DAT_100d5000)[iVar7] & 4) != 0 ||
           ((*(short *)(&DAT_100d5006 + iVar7) == 0 && (*(short *)(&DAT_100d5004 + iVar7) == 0))))))
         )) {
        bVar12 = 0;
      }
      else {
        bVar12 = 1;
      }
      local_3c = local_44 * 0xe;
      local_28 = local_118 + 1;
      bVar12 = bVar12 & bVar15;
      uVar6 = *local_28;
      if ((*(short *)(&DAT_100d5004 + local_3c) != 0) && (-1 < (int)uVar6)) {
        uVar13 = 0;
        break;
      }
      uVar13 = (uint)bVar12;
      if (bVar12 == 0) break;
      if (local_128 == 0) {
        local_70 = local_118;
      }
      uVar19 = (uint3)(local_128 >> 8);
      bVar12 = -(local_128 < local_144) & bVar12;
      local_10 = CONCAT31(uVar19,bVar12);
      local_128 = local_128 + (byte)(&DAT_100d5001)[local_3c];
      if (((&DAT_100d5000)[local_3c] & 2) != 0) {
        local_12c[0x486] = local_12c[0x486] + 1;
      }
      local_24 = 0;
      local_38 = 0;
      local_2c = 0;
      local_40 = local_40 & 0xffffff00;
      local_30 = local_28;
      if (*(ushort *)(&DAT_100d5004 + local_3c) != 0) {
        uVar13 = (uVar6 >> 0x14 & 0x700 | uVar6 & 0x1800) >> 8;
        local_38 = uVar6 & 0x7ff;
        if ((local_38 < (byte)(&DAT_100d4fec)[uVar13]) && ((uVar6 & 0xf000000) == 0)) {
          local_34 = 0x700000;
          local_12 = bVar12 & 1U - (0x700000 < (uVar6 & 0xf00000));
          local_10 = CONCAT31(uVar19,local_12);
          if (local_12 != 0) {
            local_24 = (uint)*(ushort *)(&DAT_100d5324 + uVar13 * 2);
            uVar2 = *(ushort *)(&DAT_100d5004 + local_3c) & *(ushort *)(&DAT_100d5324 + uVar13 * 2);
            local_10 = (uint)CONCAT11((char)((ushort)-uVar2 >> 8),-(uVar2 != 0) & local_12);
          }
        }
        else {
          local_10 = (uint)uVar19 << 8;
        }
        local_2c = 0xf0000;
        if ((uVar6 & 0xf0000) != 0) {
          local_2c = uVar6 & 0xf0000;
        }
        local_40 = local_2c >> 0x10;
        local_30 = local_118 + 2;
        if (local_8c[1] == 0x41) {
          local_40 = 7;
        }
      }
      if (local_79 != 0) {
        uVar6 = *local_30 & 0xff0000;
        if ((((int)*local_30 < 0) &&
            (((byte)(*local_30 >> 0x1c) & 7 | (byte)(*local_30 >> 8) & 0x18) == 0x13)) &&
           ((*local_30 & 0x7ff) == 0)) {
          bVar12 = 1;
        }
        else {
          bVar12 = 0;
        }
        bVar12 = bVar12 & (byte)local_10;
        if (((*local_30 & 0xf000000) != 0) && ((*local_30 & 0xf000000) != 0xd000000)) {
          bVar12 = 0;
        }
        if (((uVar6 == 0xe40000) || (uVar6 == 0)) ||
           ((uVar6 == 0x550000 || ((uVar6 == 0xaa0000 || (uVar6 == 0xff0000)))))) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        local_10 = CONCAT31((int3)(local_10 >> 8),bVar12 & bVar15);
        if ((bVar12 & bVar15) != 0) {
          local_30 = local_30 + 1;
          local_c = local_28;
        }
      }
      uVar6 = local_10;
      local_118 = local_c;
      local_8c[3] = FUN_100a1e72(local_8c[1]);
      local_6c[0] = 0;
      local_6c[1] = 0;
      local_6c[2] = 0;
      local_6c[3] = 0;
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      local_58[3] = 0;
      local_16c[5] = 0;
      local_140[0] = 0;
      local_140[1] = 0;
      local_140[2] = 0;
      local_140[3] = 0;
      local_16c[0] = 0;
      local_16c[1] = 0;
      local_16c[2] = 0;
      local_16c[3] = 0;
      local_48[0] = 0;
      local_5 = 0;
      local_28 = (uint *)0x0;
      local_34 = 0;
      cVar16 = (char)uVar6;
      uVar13 = local_34;
      while( true ) {
        uVar18 = (undefined3)(uVar6 >> 8);
        local_34 = uVar13;
        if ((cVar16 == '\0') || (3 < uVar13)) break;
        uVar2 = *(ushort *)(&DAT_100d5006 + uVar13 * 2 + local_3c);
        local_148 = (uint)uVar2;
        if (uVar2 == 0) break;
        uVar14 = local_30[uVar13 + (int)local_28];
        uVar20 = (uVar14 >> 0x14 & 0x700 | uVar14 & 0x1800) >> 8;
        local_1c = uVar14 & 0x7ff;
        local_6c[4] = uVar20;
        local_14c = uVar14 & 0xf000000;
        local_58[uVar13] = local_1c;
        local_140[uVar13] = uVar14 & 0xff0000;
        bVar12 = (&DAT_100d4fec)[uVar20];
        local_16c[uVar13 + 4] = local_14c;
        bVar12 = -(local_1c < bVar12) & (byte)(uVar14 >> 0x1f) & (byte)uVar6;
        if (local_14c == 0) {
LAB_100a0f08:
          local_10 = CONCAT31(uVar18,bVar12);
          uVar6 = local_10;
          if (bVar12 != 0) {
            if (uVar20 == 0x11) {
              uVar6 = 0x800;
              if (local_1c == 1) {
                uVar6 = 0x1000;
              }
            }
            else {
              uVar6 = (uint)*(ushort *)(&DAT_100d5324 + uVar20 * 2);
            }
            local_6c[uVar13] = uVar6;
            uVar19 = (uint3)(-(*(ushort *)(&DAT_100d5006 + uVar13 * 2 + local_3c) & uVar6) >> 8);
            bVar12 = -((*(ushort *)(&DAT_100d5006 + uVar13 * 2 + local_3c) & uVar6) != 0) & bVar12;
            if (((short)uVar2 < 0) && (local_14c != 0)) {
              bVar12 = 0;
            }
            uVar14 = local_140[uVar13];
            if (((*(ushort *)(&DAT_100d5006 + uVar13 * 2 + local_3c) & 0x4000) == 0) ||
               (uVar14 == 0xe40000)) {
              bVar15 = 1;
            }
            else {
              bVar15 = 0;
            }
            bVar12 = bVar12 & bVar15;
            if (uVar6 == 0x1000) {
              bVar15 = 0;
              if (uVar14 == 0xe40000) {
                bVar15 = bVar12;
              }
              bVar12 = bVar15;
              local_140[uVar13] = 0;
              uVar14 = 0;
            }
            uVar8 = FUN_100a1de8(uVar14);
            iVar7 = local_3c;
            local_48[uVar13] = (byte)uVar8;
            uVar14 = local_34;
            if (((*(ushort *)(&DAT_100d5006 + uVar13 * 2 + iVar7) & 0x2000) == 0) ||
               (bVar15 = 0, (byte)uVar8 != 0)) {
              bVar15 = 1;
            }
            local_10 = CONCAT31(uVar19,bVar12 & bVar15);
            uVar6 = local_10;
            if ((local_30[(int)local_28 + uVar13] & 0x2000) != 0) {
              uVar13 = local_30[(int)local_28 + uVar13 + 1];
              uVar6 = (uVar13 >> 0x14 & 0x700 | uVar13 & 0x1800) >> 8;
              local_6c[4] = uVar13 & 0xf000000;
              if (((uVar6 != 0xf) || ((uVar13 & 0xff0000) != 0xe40000)) || (uVar20 != 1)) {
                local_10 = (uint)uVar19 << 8;
              }
              if (((uVar13 & 0x7ff) < (uint)(byte)(&DAT_100d4fec)[uVar6]) &&
                 ((uVar13 & 0xf000000) == 0)) {
                bVar12 = 1;
              }
              else {
                bVar12 = 0;
              }
              uVar11 = 0;
              uVar6 = CONCAT31((int3)(local_10 >> 8),(byte)local_10 & bVar12);
              local_28 = (uint *)((int)local_28 + 1);
              local_10 = uVar6;
              local_16c[local_34] = uVar13;
              uVar13 = uVar14;
              if (uVar20 != 1) goto LAB_100a0e7b;
              if (uVar14 != 0) {
                do {
                  if ((byte)uVar6 == 0) break;
                  if (local_6c[uVar11] == 1) {
                    uVar6 = CONCAT31((int3)(uVar6 >> 8),
                                     (byte)uVar6 & local_58[uVar11] == local_58[uVar14]);
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < uVar14);
                local_10 = uVar6;
              }
              *(undefined1 *)((int)local_12c + 0x147) = 1;
              if (local_78 != '\0') {
                *(undefined1 *)(local_12c + 0x52) = 1;
              }
            }
          }
        }
        else {
          if (local_14c != 0x1000000) {
            if (((local_14c != 0xb000000) && (local_14c != 0xc000000)) ||
               (((uVar20 != 0 && ((uVar20 != 1 && (uVar20 != 2)))) &&
                ((uVar20 != 0x11 || (local_1c != 0)))))) {
              if (local_14c != 0xd000000) goto LAB_100a0e7b;
              if (uVar20 != 0x13) {
                bVar22 = uVar20 == 0xe;
                goto LAB_100a0e73;
              }
            }
            goto LAB_100a0f08;
          }
          if (((uVar20 == 0) || (uVar20 == 1)) || (uVar20 == 2)) goto LAB_100a0f08;
          bVar22 = uVar20 == 0x11;
LAB_100a0e73:
          if (bVar22) goto LAB_100a0f08;
LAB_100a0e7b:
          local_10 = uVar6 & 0xffffff00;
          uVar6 = local_10;
        }
        piVar21 = local_12c;
        local_1c = CONCAT31((int3)((uint)local_3c >> 8),(&DAT_100d5003)[local_3c]);
        if (local_8c[1] == 0x5a) {
          local_1c = 3;
          if (1 < uVar13) {
            local_1c = (uint)(byte)(&DAT_100d5003)[local_3c];
          }
        }
        if (((local_8c[1] == 0x42) && (uVar13 == 0)) || ((local_8c[1] == 0x5d && (uVar13 != 1)))) {
          iVar3 = (uint3)*(byte *)((local_c[3] & 0x7ff) + 0x14f + (int)local_12c) * 0x80000;
          local_1c = CONCAT31(iVar3,iVar3 != 0x100000) * 4 + 3;
          if (local_20 != 0) {
            local_1c = local_1c | 8;
          }
        }
        if ((local_8c[1] == 0x5f) && (uVar13 == 0)) {
          iVar3 = (uint3)*(byte *)((local_c[3] & 0x7ff) + 0x14f + (int)local_12c) * 0x80000;
          local_1c = CONCAT31(iVar3,iVar3 != 0x100000) * 4 + 0xb;
        }
        bVar12 = (byte)local_1c & (byte)local_40;
        if ((&DAT_100d5002)[local_3c] == '\0') {
          bVar12 = (byte)local_1c;
        }
        local_12 = FUN_100a1e0b(local_140[uVar13],bVar12);
        if (local_8c[1] != 0x1e) {
          if ((uVar13 == 2) ||
             (piVar21 = local_12c, *(short *)(&DAT_100d5008 + uVar13 * 2 + local_44 * 0xe) == 0)) {
            local_1c = local_8c[3];
            if (local_8c[3] == 0) goto LAB_100a12bb;
          }
          else {
            local_1c = 1;
          }
          uVar14 = 0;
          do {
            if (local_6c[uVar13] < 0x21) {
              if (local_6c[uVar13] == 0x20) {
                local_5 = 0xf;
                pbVar1 = (byte *)(local_58[uVar13] + uVar14 + 0x17f + (int)piVar21);
                *pbVar1 = *pbVar1 | local_12;
              }
              else {
                uVar6 = local_6c[uVar13];
                if (uVar6 == 1) {
                  if (local_16c[uVar13] == 0) {
                    local_5 = *(byte *)((int)&local_124 + local_58[uVar13] + uVar14);
                    pbVar1 = (byte *)(local_58[uVar13] + uVar14 + (int)piVar21);
                    *pbVar1 = *pbVar1 | local_12;
                    goto LAB_100a12a5;
                  }
                  local_5 = 0xf;
                  uVar6 = 0;
                  do {
                    *(byte *)(uVar6 + (int)piVar21) = *(byte *)(uVar6 + (int)piVar21) | local_12;
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < 10);
                }
                else if (uVar6 == 2) {
                  local_5 = 0xf;
                  pbVar1 = (byte *)(local_58[uVar13] + uVar14 + 0x38 + (int)piVar21);
                  *pbVar1 = *pbVar1 | local_12;
                }
                else {
                  if (uVar6 == 4) {
                    local_5 = *(byte *)(local_58[uVar13] + uVar14 + 10 + (int)piVar21);
                    *(byte *)(local_58[uVar13] + uVar14 + 10 + (int)piVar21) = local_5 | local_12;
                    goto LAB_100a12a5;
                  }
                  if (uVar6 == 8) {
                    local_5 = 0xf;
                    pbVar1 = (byte *)(local_58[uVar13] + uVar14 + 0x15f + (int)piVar21);
                    *pbVar1 = *pbVar1 | local_12;
                  }
                  else if (uVar6 == 0x10) {
                    local_5 = 0xf;
                    *(undefined1 *)(local_58[uVar13] + uVar14 + 0x16f + (int)piVar21) = 1;
                  }
                }
              }
            }
            else {
              uVar6 = local_6c[uVar13];
              if (uVar6 == 0x40) {
                local_5 = (*(char *)(local_58[uVar13] + uVar14 + 0x14f + (int)piVar21) == '\0') - 1U
                          & 0xf;
                goto LAB_100a12a5;
              }
              if (uVar6 == 0x80) {
                local_5 = 0xf;
                *(undefined1 *)(local_58[uVar13] + uVar14 + 0x146 + (int)piVar21) = 1;
              }
              else if (uVar6 == 0x400) {
                local_5 = 0xf;
                *(undefined1 *)(local_58[uVar13] + uVar14 + 0x180 + (int)piVar21) = 1;
              }
              else {
                if (uVar6 == 0x800) {
                  *(byte *)(piVar21 + 0x51) = *(byte *)(piVar21 + 0x51) | local_12;
                  local_5 = local_11c._2_1_;
                }
                else {
                  if (uVar6 != 0x1000) goto LAB_100a12a8;
                  *(byte *)((int)piVar21 + 0x145) = *(byte *)((int)piVar21 + 0x145) | local_12;
                  local_5 = local_11c._3_1_;
                }
LAB_100a12a5:
              }
            }
LAB_100a12a8:
            uVar14 = uVar14 + 1;
            uVar6 = local_10;
          } while (uVar14 < local_1c);
        }
LAB_100a12bb:
        if (((local_8c[1] != 0x58) || (uVar13 == 0)) && ((local_8c[1] != 1 || (local_24 != 4)))) {
          uVar6 = CONCAT31((int3)(uVar6 >> 8),(byte)uVar6 & (local_12 & local_5) == local_12);
          local_10 = uVar6;
        }
        local_34 = uVar13 + 1;
        cVar16 = (char)uVar6;
        uVar13 = local_34;
      }
      bVar12 = (byte)local_40;
      if (local_24 == 4) {
        if (local_8c[1] == 1) {
          local_34 = local_40 & 0xff;
          pbVar1 = (byte *)(local_38 + 10 + (int)local_12c);
          *pbVar1 = *pbVar1 & ~bVar12;
          uVar13 = 0;
          do {
            if (((local_40 & 0xff & 1 << ((byte)uVar13 & 0x1f)) != 0) &&
               ((local_5 &
                (byte)(1 << ((byte)(local_140[0] >> ((byte)uVar13 * '\x02' + 0x10 & 0x1f)) & 3))) !=
                0)) {
              *(byte *)(local_38 + 10 + (int)local_12c) =
                   *(byte *)(local_38 + 10 + (int)local_12c) | (byte)(1 << (uVar13 & 0x1f));
            }
            uVar13 = uVar13 + 1;
            uVar6 = local_10;
          } while (uVar13 < 4);
        }
        else {
          pbVar1 = (byte *)(local_38 + 10 + (int)local_12c);
          *pbVar1 = *pbVar1 | bVar12;
        }
      }
      else if (local_24 == 0x20) {
LAB_100a1334:
        pbVar1 = (byte *)(local_38 + 0x17f + (int)local_12c);
        *pbVar1 = *pbVar1 | bVar12;
      }
      else if (local_24 == 0x100) {
        pbVar1 = (byte *)(local_38 + 0x14b + (int)local_12c);
        *pbVar1 = *pbVar1 | bVar12;
      }
      else if (local_24 == 0x200) {
        *(undefined1 *)(local_12c + 0xcc) = 1;
        uVar6 = CONCAT31(uVar18,(byte)uVar6 & local_2c == 0xf0000);
        local_10 = uVar6;
        goto LAB_100a1334;
      }
      bVar12 = (byte)uVar6;
      uVar18 = (undefined3)(uVar6 >> 8);
      if (local_8c[1] < 0x22) {
        if (local_8c[1] != 0x21) {
          if (local_8c[1] < 0x18) {
            if (local_8c[1] == 0x17) {
LAB_100a1448:
              bVar22 = local_2c == 0x70000;
            }
            else {
              if ((((local_8c[1] == 6) || (local_8c[1] == 7)) || (local_8c[1] == 0xe)) ||
                 (local_8c[1] == 0xf)) {
                uVar6 = CONCAT31(uVar18,bVar12 & local_48[0]);
                goto LAB_100a1440;
              }
              if (local_8c[1] != 0x14) {
                if (local_8c[1] == 0x15) goto LAB_100a1448;
                if (local_8c[1] != 0x16) goto switchD_100a15ce_default;
              }
              bVar22 = local_2c == 0xf0000;
            }
          }
          else {
            if (local_8c[1] != 0x18) {
              if ((local_8c[1] == 0x19) || (local_8c[1] == 0x1a)) {
                *(undefined1 *)((int)local_12c + 0x14a) = 0;
              }
              else {
                if (local_8c[1] == 0x1b) {
                  uVar6 = CONCAT31(uVar18,bVar12 & local_18 < 0x20);
                  local_110 = local_18 + 1;
                  local_10c[local_18 + 1] = 1;
                  goto LAB_100a1516;
                }
                if (local_8c[1] == 0x1c) {
                  iVar7 = local_10c[local_18];
                  goto LAB_100a14f1;
                }
                if (local_8c[1] == 0x1d) {
                  bVar22 = local_10c[local_18] == 1;
                  goto LAB_100a14c9;
                }
                if (local_8c[1] == 0x1e) {
                  local_78 = '\x01';
                  uVar6 = CONCAT31(uVar18,bVar12 & local_74 == 0x1c);
                  local_12c[local_58[0] + 0xbc] = (int)local_c - (int)local_130 >> 2;
                  local_10 = uVar6;
                  *(undefined1 *)((int)local_12c + 0x14a) = 0;
                }
              }
              goto switchD_100a15ce_default;
            }
            bVar22 = local_2c == 0x30000;
          }
          if ((!bVar22) || (local_16c[5] != 0)) goto LAB_100a143c;
          goto LAB_100a1438;
        }
        if ((((local_2c == 0x10000) || ((local_2c == 0x20000 || (local_2c == 0x40000)))) ||
            (local_2c == 0x30000)) ||
           (((local_2c == 0x50000 || (local_2c == 0x60000)) || (local_2c == 0x70000)))) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        bVar15 = bVar15 & bVar12;
        if (((local_24 == local_6c[0]) && (local_38 == local_58[0])) ||
           ((local_24 == local_6c[1] && (local_38 == local_58[1])))) {
          bVar15 = 0;
        }
        uVar6 = CONCAT31(uVar18,bVar15);
        goto LAB_100a1440;
      }
      if (0x42 < local_8c[1]) {
        if ((local_8c[1] == 0x5d) || (local_8c[1] == 0x5f)) goto LAB_100a174d;
        if (local_8c[1] == 0x60) {
          uVar6 = 0;
          do {
            uVar6 = uVar6 + 1;
            bVar15 = 0;
            if (local_18 < uVar6) goto LAB_100a16a6;
          } while ((local_10c[uVar6] != 1) && (local_10c[uVar6] != 2));
LAB_100a16a4:
          bVar15 = 1;
          goto LAB_100a16a6;
        }
        goto switchD_100a15ce_default;
      }
      if (local_8c[1] == 0x42) {
LAB_100a174d:
        local_12c[0x485] = local_12c[0x485] | 1 << (local_58[1] & 0x1f);
        goto switchD_100a15ce_default;
      }
      switch(local_8c[1]) {
      case 0x24:
        if ((local_24 != local_6c[0]) || (local_38 != local_58[0])) goto LAB_100a1438;
LAB_100a143c:
        bVar22 = false;
        break;
      case 0x25:
        if (((local_2c != 0x10000) && (local_2c != 0x20000)) && (local_2c != 0x30000))
        goto LAB_100a143c;
LAB_100a1438:
        bVar22 = true;
        break;
      case 0x26:
        uVar6 = CONCAT31(uVar18,bVar12 & local_18 < 0x20);
        local_110 = local_18 + 1;
        local_10c[local_18 + 1] = 2;
        goto LAB_100a1516;
      case 0x27:
        bVar22 = local_10c[local_18] == 2;
        goto LAB_100a14c9;
      case 0x28:
        uVar6 = CONCAT31(uVar18,bVar12 & local_18 < 0x20);
        local_110 = local_18 + 1;
        local_10c[local_18 + 1] = 3;
LAB_100a1516:
        local_18 = local_110;
        *(undefined1 *)((int)local_12c + 0x14a) = 0;
LAB_100a152c:
        local_114 = local_114 + 1;
        local_10 = uVar6;
        local_c = local_118;
        local_110 = local_18;
        goto switchD_100a15ce_default;
      case 0x29:
        uVar6 = CONCAT31(uVar18,bVar12 & local_18 < 0x20);
        local_110 = local_18 + 1;
        local_10c[local_110] = 3;
        *(undefined1 *)((int)local_12c + 0x14a) = 0;
        local_18 = local_110;
        goto LAB_100a152c;
      case 0x2a:
        iVar7 = local_10c[local_18] + -3;
LAB_100a14f1:
        bVar22 = iVar7 == 0;
        break;
      case 0x2b:
        bVar22 = local_10c[local_18] == 3;
LAB_100a14c9:
        uVar6 = CONCAT31(uVar18,bVar12 & bVar22);
        local_18 = local_18 - 1;
        local_114 = local_114 + -1;
        local_10 = uVar6;
        local_110 = local_18;
        goto switchD_100a15ce_default;
      case 0x2c:
        for (uVar6 = 1; bVar15 = 0, uVar6 <= local_18; uVar6 = uVar6 + 1) {
          if ((local_10c[uVar6] == 1) || (local_10c[uVar6] == 2)) goto LAB_100a16a4;
        }
        goto LAB_100a16a6;
      case 0x2d:
        for (uVar6 = 1; bVar15 = 0, uVar6 <= local_18; uVar6 = uVar6 + 1) {
          if ((local_10c[uVar6] == 1) || (local_10c[uVar6] == 2)) goto LAB_100a16a4;
        }
LAB_100a16a6:
        uVar6 = CONCAT31(uVar18,bVar12 & bVar15);
        goto LAB_100a1440;
      default:
        goto switchD_100a15ce_default;
      }
      uVar6 = CONCAT31(uVar18,bVar12 & bVar22);
LAB_100a1440:
      local_10 = uVar6;
switchD_100a15ce_default:
      uVar13 = 0;
      if (*(short *)(&DAT_100d5004 + local_3c) != 0) {
        local_c = local_c + 1;
      }
      puVar17 = local_30;
      if ((char)uVar6 != '\0') {
        do {
          uVar6 = local_10;
          if (*(short *)(&DAT_100d5006 + uVar13 * 2 + local_3c) == 0) break;
          if ((((byte)(*puVar17 >> 0x1c) & 7 | (byte)(*puVar17 >> 8) & 0x18) != 0x11) &&
             (local_16c[uVar13] != 0)) {
            local_c = local_c + 1;
            puVar17 = puVar17 + 1;
          }
          local_c = local_c + 1;
          uVar13 = uVar13 + 1;
          puVar17 = puVar17 + 1;
        } while (uVar13 < 4);
      }
      local_c = local_c + 1;
      local_74 = local_8c[1];
LAB_100a1b97:
      local_118 = local_c;
      uVar13 = local_10;
    } while ((char)uVar6 != '\0');
  }
  else {
    local_c = local_118;
    uVar13 = local_10;
  }
  puVar17 = local_c;
  piVar5 = local_130;
  piVar4 = param_3;
  uVar6 = 0;
  piVar21 = param_3 + 0xbc;
  do {
    if ((piVar21[uVar6] == 0) || (bVar12 = 0, *(char *)((int)param_3 + uVar6 + 0x180) != '\0')) {
      bVar12 = 1;
    }
    bVar12 = (byte)uVar13 & bVar12;
    uVar13 = (uint)bVar12;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x10);
  *(undefined1 *)(param_3 + 0x49b) = 0xff;
  if (bVar12 != 0) {
    param_3 = (int *)0x0;
    local_118 = local_c;
    FUN_100a1ec2(local_130,local_70,(int)piVar21,(uint *)&DAT_100d87d4,(uint *)&param_3);
    *(undefined1 *)((int)piVar4 + 0x149) = param_3._0_1_;
    *param_4 = (int)puVar17 - (int)piVar5 >> 2;
  }
  return;
}

