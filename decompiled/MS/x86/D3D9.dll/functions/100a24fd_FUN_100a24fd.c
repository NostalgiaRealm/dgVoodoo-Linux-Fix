/*
 * FUN_100a24fd at 100a24fd
 * undefined1 __fastcall FUN_100a24fd(uint * param_1, undefined2 param_2, int * param_3, int * param_4)
 * Address ranges: 100a24fd-100a3526
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100a24fd(uint *param_1,undefined2 param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  ushort uVar2;
  uint *puVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  undefined2 uVar9;
  byte bVar12;
  uint uVar10;
  uint uVar11;
  uint extraout_EDX;
  byte bVar13;
  bool bVar14;
  byte bVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  bool bVar19;
  uint auStack_198 [9];
  undefined2 local_174;
  undefined2 local_172;
  undefined2 local_170;
  undefined2 local_16e;
  undefined2 local_16c;
  undefined2 local_16a;
  undefined2 local_168;
  undefined2 local_166;
  undefined2 local_164;
  undefined2 local_162;
  undefined2 local_160;
  undefined2 local_15e;
  undefined2 local_15c;
  undefined2 local_15a;
  undefined2 local_158;
  undefined2 local_156;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined2 local_13c;
  undefined2 local_13a;
  undefined2 local_138;
  undefined2 local_136;
  undefined4 local_134;
  undefined4 local_130;
  undefined2 local_12c;
  undefined2 local_12a;
  undefined2 local_128;
  undefined2 local_126;
  char local_124;
  undefined2 *local_120;
  uint local_11c;
  int *local_118;
  uint local_114;
  uint *local_110;
  int local_10c;
  uint local_108;
  int local_104 [32];
  uint local_84 [4];
  undefined2 local_74;
  undefined1 local_72;
  byte local_71;
  uint local_70;
  uint *local_6c;
  uint local_68;
  uint *local_64;
  int local_60;
  uint local_5c [7];
  uint *local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_6;
  char local_5;
  
  local_64 = param_1;
  FUN_100d150c(param_3,0,0x4aa4);
  local_14 = *param_1;
  if ((local_14 == 0xfffe0200) || (local_14 == 0xfffe0201)) {
    bVar14 = true;
  }
  else {
    bVar14 = false;
  }
  local_174 = 0xc;
  local_172 = 0x20;
  local_170 = 0x10;
  local_16e = 0x20;
  local_164 = 3;
  local_160 = 2;
  local_15c = 8;
  local_154 = 0;
  local_150 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_134 = 0;
  local_130 = 0;
  local_128 = 0;
  local_124 = '\x01' - (local_14 < 0xfffe0201);
  local_168 = 1;
  local_120 = &local_174;
  local_166 = 1;
  local_110 = local_64 + 1;
  local_158 = 0x10;
  local_138 = 1;
  local_136 = 1;
  local_126 = 1;
  local_11c = 0;
  local_118 = param_3;
  local_114 = 0;
  local_10c = 0;
  local_108 = 0;
  local_16c = param_2;
  local_16a = param_2;
  local_162 = local_164;
  local_15e = local_160;
  local_15a = local_15c;
  local_156 = local_158;
  local_13c = local_158;
  local_13a = local_158;
  local_12c = local_158;
  local_12a = local_158;
  FUN_100d150c(local_104 + 1,0,0x7c);
  puVar17 = local_84;
  for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  *(char *)((int)local_118 + 0x4aa1) = (char)local_14;
  *(undefined1 *)(local_118 + 0x12a8) = 2;
  local_104[0] = 0;
  local_5 = '\0';
  if (bVar14 == false) {
LAB_100a3471:
    puVar3 = local_64;
    puVar17 = local_110;
    uVar10 = 0;
    do {
      if (((param_3 + 0x1297)[uVar10] == 0) || (*(char *)((int)param_3 + uVar10 + 0x48e8) != '\0'))
      {
        bVar8 = 1;
      }
      else {
        bVar8 = 0;
      }
      bVar14 = (bool)(bVar14 & bVar8);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x10);
    for (uVar10 = 0; (bVar14 != false && (uVar10 < 0x10)); uVar10 = uVar10 + 1) {
      if ((*(char *)((int)param_3 + uVar10 + 0x10) == '\0') ||
         ((local_11c & 1 << ((byte)uVar10 & 0x1f)) != 0)) {
        bVar8 = 1;
      }
      else {
        bVar8 = 0;
      }
      bVar14 = (bool)(bVar14 & bVar8);
    }
    bVar19 = false;
    if ((*(byte *)((int)param_3 + 0x441) & 0xf) == 0xf) {
      bVar19 = bVar14;
    }
    uVar4 = 0;
    if (bVar19 != false) {
      local_14 = 0;
      uVar4 = FUN_100a24c6(local_64,local_6c,(int)(param_3 + 0x1297),(local_124 != '\0') + ' ',
                           &local_14);
      *(undefined1 *)((int)param_3 + 0x48ba) = (undefined1)local_14;
      *param_4 = (int)puVar17 - (int)puVar3 >> 2;
    }
    return uVar4;
  }
  local_c = local_108;
LAB_100a26db:
  local_30 = local_110;
  if (local_5 == '\0') {
    local_84[0] = *local_110;
    local_20 = local_84[0] >> 0x1c & 0xffffff01;
    local_84[1] = local_84[0] & 0xffff;
    local_71 = (byte)local_20;
    local_84[2] = local_84[0] & 0xe0ff0000;
    local_84[3] = 1;
    local_74 = 0xf0f;
    local_72 = 1;
    bVar8 = 1U - ((local_84[0] & 0xc0000000) != 0) & bVar14;
    local_28 = CONCAT31((int3)(-(local_84[0] & 0xc0000000) >> 8),bVar8);
    local_118[0x12a7] = local_118[0x12a7] + 1;
    local_18 = local_84[2];
    if (local_84[1] == 0x1f) {
      local_10 = local_110[1];
      local_6 = (byte)local_10 & 0xf;
      local_5c[6] = local_10 >> 0x10;
      local_28 = local_110[2];
      local_1c = local_28 & 0x7ff;
      bVar13 = 0;
      if (local_20 == 0 && local_114 == 0) {
        bVar13 = bVar8;
      }
      if (local_84[2] == 0) {
        uVar10 = local_10;
        if (((((-1 < (int)local_28) || ((local_28 >> 0x14 & 0x700 | local_28 & 0x1800) != 0x100)) ||
             ((local_28 & 0xfff0000) != 0xf0000)) ||
            (((ushort)local_120[(*(char *)((int)local_118 + 0x4aa1) != '\0') + 2] <= local_1c ||
             ((local_10 & 0xfff0fff0) != 0x80000000)))) || (0xd < local_6)) goto LAB_100a342c;
        bVar8 = 1;
      }
      else {
        uVar10 = local_110[1];
LAB_100a342c:
        bVar8 = 0;
      }
      bVar14 = (bool)(bVar13 & bVar8);
      if (bVar14 != false) {
        *(byte *)(local_1c + (int)local_118) = (byte)(local_10 >> 0x10) & 0xf ^ (char)uVar10 << 4;
        local_11c = local_11c | 1 << (local_28 & 0x1f);
      }
LAB_100a3454:
      local_110 = local_110 + 3;
      goto LAB_100a345a;
    }
    if (local_84[1] == 0x2f) {
      local_28 = local_110[1] & 0x7ff;
      bVar13 = 0;
      if (local_20 == 0 && local_114 == 0) {
        bVar13 = bVar8;
      }
      if (((local_84[2] == 0) && (uVar10 = local_110[1], (int)uVar10 < 0)) &&
         (((local_110[1] >> 0x14 & 0x700 | local_110[1] & 0x1800) == 0xe00 &&
          (((uVar10 & 0xfff0000) == 0xf0000 && ((uVar10 & 0x7f0) == 0)))))) {
        bVar8 = 1;
      }
      else {
        bVar8 = 0;
      }
      bVar14 = (bool)(bVar13 & bVar8);
      if (bVar14 != false) {
        *(undefined1 *)(local_28 + 0x4a0c + (int)local_118) = 1;
        local_118[local_28 + 0x1287] = local_110[2];
      }
      goto LAB_100a3454;
    }
    if (local_84[1] == 0x30) {
      uVar10 = local_110[1];
      local_5c[6] = uVar10 & 0x7ff;
      local_28 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
      bVar13 = 0;
      if (local_20 == 0 && local_114 == 0) {
        bVar13 = bVar8;
      }
      if ((((local_84[2] == 0) && ((int)uVar10 < 0)) && (local_28 == 7)) &&
         (((uVar10 & 0xfff0000) == 0xf0000 && ((uVar10 & 0x7f0) == 0 && local_110[5] == 0)))) {
        bVar8 = 1;
      }
      else {
        bVar8 = 0;
      }
      bVar14 = (bool)(bVar13 & bVar8);
      if (bVar14 != false) {
        *(undefined1 *)(local_5c[6] + 0x48f9 + (int)local_118) = 1;
        local_118[local_5c[6] * 4 + 0x1243] = local_110[2];
        local_118[local_5c[6] * 4 + 0x1244] = local_110[3];
        local_118[local_5c[6] * 4 + 0x1245] = local_110[4];
        local_118[local_5c[6] * 4 + 0x1246] = local_110[5];
      }
LAB_100a3221:
      local_110 = local_110 + 6;
      goto LAB_100a345a;
    }
    if (local_84[1] == 0x51) {
      local_28 = local_110[1];
      local_10 = local_28 & 0x7ff;
      bVar13 = 0;
      if (local_20 == 0 && local_114 == 0) {
        bVar13 = bVar8;
      }
      if (((local_84[2] == 0) && ((int)local_28 < 0)) &&
         (((local_28 >> 0x14 & 0x700 | local_28 & 0x1800) == 0x200 &&
          (((local_28 & 0xfff0000) == 0xf0000 &&
           (local_10 < (ushort)local_120[(*(char *)((int)local_118 + 0x4aa1) != '\0') + 4])))))) {
        bVar8 = 1;
      }
      else {
        bVar8 = 0;
      }
      bVar14 = (bool)(bVar13 & bVar8);
      if (bVar14 != false) {
        uVar10 = local_110[2];
        uVar5 = local_110[3];
        uVar11 = local_110[4];
        uVar18 = local_110[5];
        *(undefined1 *)(local_10 + 0x44f + (int)local_118) = 1;
        puVar17 = (uint *)(local_118 + local_10 * 4 + 0x214);
        *puVar17 = uVar10;
        puVar17[1] = uVar5;
        puVar17[2] = uVar11;
        puVar17[3] = uVar18;
      }
      goto LAB_100a3221;
    }
    if (local_84[1] == 0xfffe) {
      bVar14 = (bool)(bVar8 & (local_71 ^ 1));
      local_110 = local_110 + (local_84[0] >> 0x10) + 1;
      goto LAB_100a345a;
    }
    if (local_84[1] == 0xffff) {
      bVar13 = 0;
      if (local_84[2] == 0) {
        bVar13 = local_71 ^ 1;
      }
      bVar15 = 0;
      if (local_c == 0) {
        bVar15 = bVar8;
      }
      bVar14 = (bool)(bVar13 & bVar15);
      uVar10 = 0;
      do {
        if (local_118[uVar10 + 0x1297] != 0) {
          bVar14 = local_70 == 0x1c;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0x10);
      local_110 = local_110 + 1;
      local_5 = '\x01';
      goto LAB_100a345a;
    }
    bVar13 = 0;
    if (local_84[1] < 0x61) {
      bVar13 = bVar8;
    }
    bVar13 = bVar13 & 1U - ((local_84[0] & 0xe0000000) != 0);
    if (((char)(local_84[2] >> 0x10) != '\0') &&
       ((((local_84[1] != 0x2d && (local_84[1] != 0x29)) && (local_84[1] != 0x5e)) ||
        (6 < (local_84[2] >> 0x10 & 0xff))))) {
      bVar13 = 0;
    }
    local_28 = (uint)(char)(&DAT_100d55a8)[local_84[1]];
    if (local_28 == 0xffffffff) {
LAB_100a2808:
      local_6 = 0;
    }
    else {
      iVar7 = local_28 * 0xc;
      if (((((&DAT_100d5350)[iVar7] & 8) != 0) && (local_124 == '\0')) ||
         ((local_71 != 0 &&
          ((((&DAT_100d5350)[iVar7] & 4) != 0 ||
           ((*(short *)(&DAT_100d5356 + iVar7) == 0 && (*(short *)(&DAT_100d5354 + iVar7) == 0))))))
         )) goto LAB_100a2808;
      local_6 = 1;
    }
    local_18 = local_28 * 0xc;
    uVar2 = *(ushort *)(&DAT_100d5354 + local_18);
    local_14 = (uint)uVar2;
    local_40 = local_110 + 1;
    uVar10 = *local_40;
    local_6 = local_6 & bVar13;
    if ((uVar2 != 0) && (-1 < (int)uVar10)) {
      local_6 = 0;
    }
    if ((local_71 == 0) || (local_124 != '\0')) {
      bVar8 = 1;
    }
    else {
      bVar8 = 0;
    }
    local_6 = local_6 & bVar8;
    bVar14 = false;
    if (local_6 != 0) {
      if (local_114 == 0) {
        local_6c = local_110;
      }
      local_114 = local_114 + (byte)(&DAT_100d5351)[local_18];
      bVar14 = (bool)(-(local_114 < 0x100) & local_6);
      local_10 = 0;
      local_24 = 0;
      local_3c = 0;
      local_38 = local_38 & 0xffffff00;
      local_2c = local_40;
      if (uVar2 != 0) {
        local_2c = local_110 + 2;
        local_24 = uVar10 & 0x7ff;
        iVar7 = ((uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8) * 2;
        if ((local_24 <
             (ushort)local_120[(uint)(*(char *)((int)local_118 + 0x4aa1) != '\0') + iVar7]) &&
           ((uVar10 & 0xf000000) == 0)) {
          local_6 = bVar14 & 1U - ((uVar10 & 0xf00000) != 0);
          bVar14 = false;
          if (local_6 != 0) {
            local_10 = (uint)*(ushort *)(&DAT_100d560c + iVar7);
            bVar14 = (bool)(-((uVar2 & *(ushort *)(&DAT_100d560c + iVar7)) != 0) & local_6);
          }
        }
        else {
          bVar14 = false;
        }
        local_3c = 0xf0000;
        if ((uVar10 & 0xf0000) != 0) {
          local_3c = uVar10 & 0xf0000;
        }
        local_38 = local_3c >> 0x10;
      }
      if (local_71 != 0) {
        uVar10 = *local_2c & 0xff0000;
        if ((((int)*local_2c < 0) &&
            (((byte)(*local_2c >> 0x1c) & 7 | (byte)(*local_2c >> 8) & 0x18) == 0x13)) &&
           ((*local_2c & 0x7ff) == 0)) {
          bVar8 = 1;
        }
        else {
          bVar8 = 0;
        }
        bVar8 = bVar8 & bVar14;
        if (((*local_2c & 0xf000000) != 0) && ((*local_2c & 0xf000000) != 0xd000000)) {
          bVar8 = 0;
        }
        if (((uVar10 == 0xe40000) || (uVar10 == 0)) ||
           ((uVar10 == 0x550000 || ((uVar10 == 0xaa0000 || (uVar10 == 0xff0000)))))) {
          bVar13 = 1;
        }
        else {
          bVar13 = 0;
        }
        bVar14 = (bool)(bVar8 & bVar13);
        if (bVar14 != false) {
          local_2c = local_2c + 1;
          local_30 = local_40;
        }
      }
      puVar17 = local_30;
      local_110 = local_30;
      local_84[3] = FUN_100a1e72(local_84[1]);
      local_5c[1] = 0;
      local_5c[0] = 0;
      local_5c[2] = 0;
      local_5c[3] = 0;
      local_5c[4] = 0;
      local_5c[5] = 0;
      auStack_198[1] = 0;
      auStack_198[6] = 0;
      auStack_198[7] = 0;
      auStack_198[8] = 0;
      auStack_198[3] = 0;
      auStack_198[4] = 0;
      auStack_198[5] = 0;
      local_60 = 0;
      local_1c = 0;
      uVar10 = local_1c;
      piVar16 = local_118;
      while (((local_1c = uVar10, bVar14 != false && (puVar17 = local_30, uVar10 < 3)) &&
             (local_40 = (uint *)(uint)*(ushort *)(&DAT_100d5356 + uVar10 * 2 + local_18),
             *(ushort *)(&DAT_100d5356 + uVar10 * 2 + local_18) != 0))) {
        local_68 = local_60 + uVar10;
        local_34 = local_2c[local_60 + uVar10];
        uVar11 = local_34 & 0x7ff;
        uVar18 = (local_34 >> 0x14 & 0x700 | local_34 & 0x1800) >> 8;
        local_14 = local_34 & 0xf000000;
        auStack_198[uVar10] = local_34 & 0xf000000;
        uVar5 = local_34 & 0xff0000;
        local_5c[uVar10 + 3] = uVar11;
        auStack_198[uVar10 + 6] = uVar5;
        uVar5 = local_14;
        uVar10 = local_1c;
        local_5c[6] = (uint)(*(char *)((int)piVar16 + 0x4aa1) != '\0');
        bVar8 = -(uVar11 < (ushort)local_120[local_5c[6] + uVar18 * 2]) & (byte)(local_34 >> 0x1f) &
                bVar14;
        if (local_14 != 0) {
          if (local_14 == 0x1000000) {
            if ((uVar18 != 0) && (uVar18 != 1)) {
              bVar14 = uVar18 == 2;
LAB_100a2b05:
              if (!bVar14) goto LAB_100a2b07;
            }
          }
          else if (local_14 == 0xd000000) {
            if (uVar18 != 0x13) {
              bVar14 = uVar18 == 0xe;
              goto LAB_100a2b05;
            }
          }
          else {
LAB_100a2b07:
            bVar8 = 0;
          }
        }
        local_34 = local_34 & 0x2000;
        if ((local_34 == 0) || (uVar18 == 2)) {
          bVar13 = 1;
        }
        else {
          bVar13 = 0;
        }
        bVar15 = 0;
        if ((bVar8 & bVar13) != 0) {
          uVar2 = *(ushort *)(&DAT_100d560c + uVar18 * 2);
          local_5c[local_1c] = (uint)uVar2;
          bVar8 = -(((ushort)local_40 & uVar2) != 0) & bVar8 & bVar13;
          if (((*(ushort *)(&DAT_100d5356 + uVar10 * 2 + local_18) & 0x4000) != 0) && (uVar5 != 0))
          {
            bVar8 = 0;
          }
          if (((*(ushort *)(&DAT_100d5356 + uVar10 * 2 + local_18) & 0x2000) == 0) ||
             (auStack_198[uVar10 + 6] == 0xe40000)) {
            bVar15 = 1;
          }
          else {
            bVar15 = 0;
          }
          bVar15 = bVar15 & bVar8;
          if (((*(ushort *)(&DAT_100d5356 + uVar10 * 2 + local_18) & 0x1000) != 0) &&
             (uVar6 = FUN_100a1de8(auStack_198[uVar10 + 6]), (char)uVar6 == '\0')) {
            bVar15 = 0;
          }
          if (local_34 != 0) {
            uVar10 = local_2c[local_68 + 1];
            local_14 = uVar10 & 0x7ff;
            uVar5 = (uVar10 >> 0x14 & 0x700 | uVar10 & 0x1800) >> 8;
            local_68 = uVar10 & 0xf000000;
            local_40 = (uint *)(uVar10 & 0xff0000);
            if (((uVar5 == 3) &&
                (uVar6 = FUN_100a1de8(uVar10), uVar5 = extraout_EDX, (char)uVar6 != '\0')) ||
               ((uVar5 == 0xf && (local_40 == (uint *)0xe40000)))) {
              bVar8 = 1;
            }
            else {
              bVar8 = 0;
            }
            piVar16 = local_118;
            if ((local_14 < (ushort)local_120[local_5c[6] + uVar5 * 2]) && (local_68 == 0)) {
              bVar15 = bVar8 & bVar15;
            }
            else {
              bVar15 = 0;
            }
            if (uVar5 == 3) {
              bVar8 = FUN_100a1e0b((uint)local_40,0xf);
              pbVar1 = (byte *)(local_14 + 0x40 + (int)piVar16);
              *pbVar1 = *pbVar1 | bVar8;
            }
            local_60 = local_60 + 1;
            auStack_198[local_1c + 3] = uVar10;
            uVar10 = local_1c;
          }
        }
        bVar8 = (&DAT_100d5353)[local_18] & (byte)local_38;
        if ((&DAT_100d5352)[local_18] == '\0') {
          bVar8 = (&DAT_100d5353)[local_18];
        }
        bVar8 = FUN_100a1e0b(auStack_198[uVar10 + 6],bVar8);
        iVar7 = (uint)bVar8 << 8;
        uVar9 = (undefined2)iVar7;
        if (local_84[1] != 0x1e) {
          if ((uVar10 == 2) || (*(short *)(&DAT_100d5358 + uVar10 * 2 + local_28 * 0xc) == 0)) {
            local_14 = local_84[3];
            if (local_84[3] == 0) goto LAB_100a2d88;
          }
          else {
            local_14 = 1;
          }
          uVar5 = 0;
          do {
            bVar8 = (byte)((uint)iVar7 >> 8);
            if (local_5c[uVar10] < 0x11) {
              if (local_5c[uVar10] == 0x10) {
                *(undefined1 *)(local_5c[uVar10 + 3] + uVar5 + 0x48d7 + (int)piVar16) = 1;
              }
              else {
                uVar11 = local_5c[uVar10];
                if (uVar11 == 1) {
                  pbVar1 = (byte *)(local_5c[uVar10 + 3] + uVar5 + 0x10 + (int)piVar16);
                  *pbVar1 = *pbVar1 | bVar8;
                }
                else if (uVar11 == 2) {
                  pbVar1 = (byte *)(local_5c[uVar10 + 3] + uVar5 + 0x41 + (int)piVar16);
                  *pbVar1 = *pbVar1 | bVar8;
                }
                else if (uVar11 == 4) {
                  pbVar1 = (byte *)(local_5c[uVar10 + 3] + uVar5 + 0x20 + (int)piVar16);
                  *pbVar1 = *pbVar1 | bVar8;
                }
                else {
                  if (uVar11 != 8) goto LAB_100a2d7e;
                  pbVar1 = (byte *)(local_5c[uVar10 + 3] + uVar5 + 0x48c7 + (int)piVar16);
                  *pbVar1 = *pbVar1 | bVar8;
                }
              }
LAB_100a2d7c:
              iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),0xf);
            }
            else {
              uVar11 = local_5c[uVar10];
              if (uVar11 == 0x20) {
                pbVar1 = (byte *)(local_5c[uVar10 + 3] + uVar5 + 0x48e7 + (int)piVar16);
                *pbVar1 = *pbVar1 | bVar8;
                goto LAB_100a2d7c;
              }
              if (uVar11 == 0x40) {
                pbVar1 = (byte *)(local_5c[uVar10 + 3] + uVar5 + 0x40 + (int)piVar16);
                *pbVar1 = *pbVar1 | bVar8;
LAB_100a2d5f:
                *(undefined1 *)(local_5c[uVar10 + 3] + uVar5 + 0x48f8 + (int)piVar16) = 1;
                goto LAB_100a2d7c;
              }
              if (uVar11 == 0x80) goto LAB_100a2d5f;
              if (uVar11 == 0x100) {
                *(undefined1 *)(local_5c[uVar10 + 3] + uVar5 + 0x48e8 + (int)piVar16) = 1;
                goto LAB_100a2d7c;
              }
            }
LAB_100a2d7e:
            uVar9 = (undefined2)iVar7;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_14);
        }
LAB_100a2d88:
        if ((local_34 == 0) || (local_5c[uVar10] == 2)) {
          bVar8 = 1;
        }
        else {
          bVar8 = 0;
        }
        bVar12 = (byte)((ushort)uVar9 >> 8);
        bVar13 = 0;
        if (((byte)uVar9 & bVar12) == bVar12) {
          bVar13 = bVar8;
        }
        bVar14 = (bool)(bVar15 & bVar13);
        if (local_34 != 0) {
          *(undefined1 *)((int)piVar16 + 0x44e) = 1;
        }
        bVar8 = (byte)local_38;
        if (local_10 == 4) {
          pbVar1 = (byte *)(local_24 + 0x20 + (int)piVar16);
          *pbVar1 = *pbVar1 | bVar8;
        }
        else if (local_10 == 0x20) {
          pbVar1 = (byte *)(local_24 + 0x48e7 + (int)piVar16);
          *pbVar1 = *pbVar1 | bVar8;
        }
        else if (local_10 == 0x40) {
          pbVar1 = (byte *)(local_24 + 0x40 + (int)piVar16);
          *pbVar1 = *pbVar1 | bVar8;
        }
        else if (local_10 == 0x200) {
          pbVar1 = (byte *)(local_24 + 0x441 + (int)piVar16);
          *pbVar1 = *pbVar1 | (char)local_20 << 7 | bVar8;
        }
        else if (local_10 == 0x400) {
          pbVar1 = (byte *)(local_24 + 0x444 + (int)piVar16);
          *pbVar1 = *pbVar1 | (char)local_20 << 7 | bVar8;
        }
        else if (local_10 == 0x800) {
          pbVar1 = (byte *)(local_24 + 0x446 + (int)piVar16);
          *pbVar1 = *pbVar1 | (char)local_20 << 7 | bVar8;
        }
        local_1c = uVar10 + 1;
        uVar10 = local_1c;
        puVar17 = local_30;
      }
      if (0x60 < local_84[1]) goto switchD_100a2e7a_caseD_19;
      if (local_84[1] == 0x60) {
        for (uVar10 = 1; bVar8 = 0, uVar10 <= local_c; uVar10 = uVar10 + 1) {
          if ((local_104[uVar10] == 1) || (local_104[uVar10] == 2)) goto LAB_100a30be;
        }
        goto LAB_100a30c0;
      }
      switch(local_84[1]) {
      case 0x14:
      case 0x16:
        bVar19 = local_3c == 0xf0000;
        goto LAB_100a2e88;
      case 0x15:
      case 0x17:
        bVar19 = local_3c == 0x70000;
        goto LAB_100a2e88;
      case 0x18:
        bVar19 = local_3c == 0x30000;
LAB_100a2e88:
        if ((bVar19) && (auStack_198[1] == 0)) {
LAB_100a2e8e:
          bVar19 = true;
        }
        else {
LAB_100a2e92:
          bVar19 = false;
        }
LAB_100a2e94:
        bVar14 = (bool)(bVar14 & bVar19);
        break;
      case 0x1b:
        bVar14 = (bool)(bVar14 & local_c < 0x20);
        local_108 = local_c + 1;
        local_104[local_c + 1] = 1;
        goto LAB_100a2f6f;
      case 0x1c:
        iVar7 = local_104[local_c];
        goto LAB_100a2f94;
      case 0x1d:
        bVar19 = local_104[local_c] == 1;
        goto LAB_100a2fa7;
      case 0x1e:
        bVar14 = (bool)(bVar14 & local_70 == 0x1c);
        local_118[local_5c[3] + 0x1297] = (int)puVar17 - (int)local_64 >> 2;
        break;
      case 0x21:
        if ((((local_3c == 0x10000) || ((local_3c == 0x20000 || (local_3c == 0x40000)))) ||
            (local_3c == 0x30000)) ||
           (((local_3c == 0x50000 || (local_3c == 0x60000)) || (local_3c == 0x70000)))) {
          bVar8 = 1;
        }
        else {
          bVar8 = 0;
        }
        uVar10 = local_24;
        uVar5 = local_10;
        if ((local_10 != local_5c[0]) || (local_24 != local_5c[3])) goto joined_r0x100a2f48;
LAB_100a2f02:
        bVar14 = false;
        break;
      case 0x24:
        if ((local_10 == local_5c[0]) && (local_24 == local_5c[3])) goto LAB_100a2e92;
        goto LAB_100a2e8e;
      case 0x25:
        uVar10 = local_5c[5];
        uVar5 = local_5c[2];
        if (((local_3c == 0x10000) || (local_3c == 0x20000)) || (local_3c == 0x30000)) {
          bVar8 = 1;
        }
        else {
          bVar8 = 0;
        }
joined_r0x100a2f48:
        bVar14 = (bool)(bVar8 & bVar14);
        if ((local_5c[1] == uVar5) && (local_5c[4] == uVar10)) goto LAB_100a2f02;
        break;
      case 0x26:
        bVar14 = (bool)(bVar14 & local_c < 0x20);
        local_108 = local_c + 1;
        local_104[local_c + 1] = 2;
        goto LAB_100a2f6f;
      case 0x27:
        bVar19 = local_104[local_c] == 2;
        goto LAB_100a2fa7;
      case 0x28:
      case 0x29:
        bVar14 = (bool)(bVar14 & local_c < 0x20);
        local_108 = local_c + 1;
        local_104[local_c + 1] = 3;
LAB_100a2f6f:
        local_10c = local_10c + 1;
        local_c = local_108;
        puVar17 = local_110;
        break;
      case 0x2a:
        iVar7 = local_104[local_c] + -3;
LAB_100a2f94:
        bVar19 = iVar7 == 0;
        goto LAB_100a2e94;
      case 0x2b:
        bVar19 = local_104[local_c] == 3;
LAB_100a2fa7:
        bVar14 = (bool)(bVar14 & bVar19);
        local_c = local_c - 1;
        local_10c = local_10c + -1;
        local_108 = local_c;
        break;
      case 0x2c:
        for (uVar10 = 1; bVar8 = 0, uVar10 <= local_c; uVar10 = uVar10 + 1) {
          if ((local_104[uVar10] == 1) || (local_104[uVar10] == 2)) goto LAB_100a30be;
        }
        goto LAB_100a30c0;
      case 0x2d:
        for (uVar10 = 1; bVar8 = 0, uVar10 <= local_c; uVar10 = uVar10 + 1) {
          if ((local_104[uVar10] == 1) || (local_104[uVar10] == 2)) goto LAB_100a30be;
        }
        goto LAB_100a30c0;
      }
      goto switchD_100a2e7a_caseD_19;
    }
  }
  goto LAB_100a3471;
LAB_100a30be:
  bVar8 = 1;
LAB_100a30c0:
  bVar14 = (bool)(bVar14 & bVar8);
switchD_100a2e7a_caseD_19:
  if (*(short *)(&DAT_100d5354 + local_18) != 0) {
    puVar17 = puVar17 + 1;
  }
  uVar10 = 0;
  if (bVar14 != false) {
    do {
      if (*(short *)(&DAT_100d5356 + uVar10 * 2 + local_18) == 0) break;
      if (((*(short *)(&DAT_100d5354 + local_18) != 0) || (uVar10 != 0)) &&
         (auStack_198[uVar10 + 3] != 0)) {
        puVar17 = puVar17 + 1;
      }
      puVar17 = puVar17 + 1;
      uVar10 = uVar10 + 1;
    } while (uVar10 < 3);
  }
  local_110 = puVar17 + 1;
  local_70 = local_84[1];
LAB_100a345a:
  local_30 = local_110;
  if (bVar14 == false) goto LAB_100a3471;
  goto LAB_100a26db;
}

