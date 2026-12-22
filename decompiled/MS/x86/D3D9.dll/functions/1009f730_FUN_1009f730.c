/*
 * FUN_1009f730 at 1009f730
 * undefined1 __fastcall FUN_1009f730(uint * param_1, byte * param_2, int * param_3, int * param_4)
 * Address ranges: 1009f730-100a08e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1009f730(uint *param_1,byte *param_2,int *param_3,int *param_4)

{
  byte *pbVar1;
  ushort uVar2;
  int *piVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  undefined2 uVar16;
  int extraout_EDX;
  undefined3 uVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  bool bVar21;
  uint local_164 [6];
  uint local_14c;
  uint local_148;
  uint local_144 [4];
  char local_134;
  int *local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint *local_114;
  int local_110;
  uint local_10c;
  int local_108 [32];
  uint local_88 [4];
  undefined2 local_78;
  undefined1 local_76;
  byte local_75;
  uint local_74;
  uint *local_70;
  uint local_6c [5];
  uint local_58;
  uint *local_54;
  uint local_50;
  uint local_4c;
  uint local_48 [5];
  uint *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  uint *local_c;
  char local_6;
  byte local_5;
  
  piVar19 = param_3;
  local_54 = param_1;
  FUN_100d150c(param_3,0,0x1270);
  local_58 = *param_1;
  if ((local_58 == 0xffff0200) || (local_58 == 0xffff0201)) {
    bVar15 = 1;
  }
  else {
    bVar15 = 0;
  }
  local_130 = piVar19;
  local_12c = 0;
  local_134 = '\x01' - (local_58 < 0xffff0201);
  local_128 = 0;
  local_114 = local_54 + 1;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_110 = 0;
  local_10c = 0;
  FUN_100d150c(local_108 + 1,0,0x7c);
  puVar20 = local_88;
  for (iVar12 = 7; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar20 = 0;
    puVar20 = puVar20 + 1;
  }
  *(char *)((int)local_130 + 0x126e) = (char)local_58;
  *(undefined1 *)((int)local_130 + 0x126d) = 2;
  *(undefined1 *)((int)local_130 + 0x14a) = 1;
  local_108[0] = 0;
  piVar19 = local_130 + 0x487;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *piVar19 = -1;
    piVar19 = piVar19 + 1;
  }
  local_4c = 0x200;
  local_14c = 0x200;
  local_148 = 0x200;
  uVar7 = local_4c;
  if ((param_2 != (byte *)0x0) &&
     (local_14c = *(uint *)(param_2 + 0x10), local_148 = local_14c, uVar7 = local_14c,
     (*param_2 & 0x10) == 0)) {
    local_148 = 0x20;
    uVar7 = local_4c;
  }
  local_4c = uVar7;
  if (*(char *)((int)local_130 + 0x126e) != '\0') {
    local_4c = 0x200;
    local_148 = 0x200;
    local_14c = 0x200;
  }
  local_6 = '\0';
  if (bVar15 == 0) {
LAB_100a079d:
    puVar20 = local_114;
    piVar3 = param_3;
    uVar7 = 0;
    piVar19 = param_3 + 0xbc;
    do {
      bVar10 = 0;
      if ((piVar19[uVar7] == 0) || (*(char *)((int)param_3 + uVar7 + 0x180) != '\0')) {
        bVar10 = 1;
      }
      bVar15 = bVar15 & bVar10;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x10);
    uVar7 = 0;
    do {
      if (*(char *)((int)param_3 + uVar7 + 0x2a) != '\0') {
        *(byte *)(param_3 + 0x49b) = *(byte *)(param_3 + 0x49b) | (byte)(1 << (uVar7 & 0x1f));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 8);
    uVar6 = 0;
    if (bVar15 != 0) {
      param_3 = (int *)0x0;
      puVar8 = (uint *)&DAT_100d87d4;
      if (local_134 == '\0') {
        puVar8 = (uint *)&DAT_100d87c0;
      }
      uVar9 = FUN_100a1ec2(local_54,local_70,(int)piVar19,puVar8,(uint *)&param_3);
      uVar6 = (undefined1)uVar9;
      *(undefined1 *)((int)piVar3 + 0x149) = param_3._0_1_;
      *param_4 = (int)puVar20 - (int)local_54 >> 2;
    }
    return uVar6;
  }
  local_164[4] = 0xf0000;
  local_10 = local_10c;
LAB_1009f896:
  local_c = local_114;
  if (local_6 == '\0') {
    local_88[0] = *local_114;
    local_88[1] = local_88[0] & 0xffff;
    local_88[3] = 1;
    local_88[2] = local_88[0] & 0xe0ff0000;
    local_75 = (byte)(local_88[0] >> 0x1c) & 1;
    local_14 = (uint *)(uint)local_75;
    local_76 = 1;
    bVar15 = 1U - ((local_88[0] & 0xc0000000) != 0) & bVar15;
    local_20 = CONCAT31((int3)(-(local_88[0] & 0xc0000000) >> 8),bVar15);
    local_78 = 0xf0f;
    local_48[4] = local_88[2];
    if (local_88[1] == 0x1f) {
      uVar7 = local_114[2];
      uVar13 = local_114[1];
      uVar14 = (uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) >> 8;
      local_2c = uVar7 & 0x7ff;
      bVar10 = 0;
      if ((uVar13 & 0x87ffffff) == 0x80000000) {
        bVar10 = (byte)(uVar7 >> 0x1f);
      }
      bVar4 = 0;
      if (local_88[2] == 0 && local_12c == 0) {
        bVar4 = bVar10 & bVar15;
      }
      if (((uVar14 == 1) || (uVar14 == 3)) || (uVar14 == 10)) {
        bVar10 = 1;
      }
      else {
        bVar10 = 0;
      }
      bVar15 = 0;
      local_6c[4] = uVar13;
      local_20 = uVar7;
      if ((bVar4 & bVar10) != 0) {
        bVar15 = -(local_2c < (byte)(&DAT_100d4c9c)[uVar14 * 2 + (uint)(local_134 != '\0')]) &
                 bVar4 & bVar10;
        uVar18 = uVar7 & 0xf0000;
        if ((uVar7 & 0xf0000) == 0) {
          uVar18 = local_164[4];
        }
        uVar6 = (undefined1)(uVar18 >> 0x10);
        local_5 = bVar15;
        if (uVar14 == 1) {
          *(undefined1 *)((int)&local_120 + local_2c) = uVar6;
          local_10 = local_10c;
          bVar15 = bVar15 & 1U - ((uVar7 & 0xf00000) != 0) & 1U - ((local_6c[4] & 0x78000000) != 0);
        }
        else if (uVar14 == 3) {
          uVar14 = uVar7 & 0xf00000;
          *(undefined1 *)((int)&local_120 + local_2c + 2) = uVar6;
          if (((uVar14 == 0x200000) || (uVar14 == 0x400000)) ||
             ((uVar14 == 0x600000 || (uVar14 == 0)))) {
            bVar15 = 1;
          }
          else {
            bVar15 = 0;
          }
          bVar10 = 0;
          if ((uVar13 & 0x78000000) == 0) {
            bVar10 = bVar15;
          }
          if ((uVar7 & 0x400000) != 0) {
            pbVar1 = (byte *)((int)local_130 + ((int)local_2c >> 3) + 0x140);
            *pbVar1 = *pbVar1 | '\x01' << (local_2c & 7);
          }
          local_10 = local_10c;
          bVar15 = bVar10 & local_5;
        }
        else if (uVar14 == 10) {
          uVar13 = uVar13 & 0x78000000;
          *(byte *)(local_2c + 0x14f + (int)local_130) = (byte)(uVar13 >> 0x1b);
          if (((uVar13 == 0x10000000) || (uVar13 == 0x18000000)) || (uVar13 == 0x20000000)) {
            bVar10 = 1;
          }
          else {
            bVar10 = 0;
          }
          bVar4 = 0;
          if ((uVar7 & 0xf00000) == 0) {
            bVar4 = bVar10;
          }
          bVar15 = bVar15 & bVar4;
        }
LAB_100a0783:
        local_114 = local_114 + 3;
        goto LAB_100a0789;
      }
    }
    else {
      if (local_88[1] == 0x2f) {
        uVar7 = local_114[1];
        local_20 = uVar7 & 0x7ff;
        bVar10 = 0;
        if (local_14 == (uint *)0x0 && local_12c == 0) {
          bVar10 = bVar15;
        }
        if ((((local_88[2] == 0) && ((int)uVar7 < 0)) &&
            ((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) == 0xe00)) &&
           (((uVar7 & 0xfff0000) == 0xf0000 && ((uVar7 & 0x7f0) == 0)))) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        bVar15 = bVar10 & bVar15;
        if (bVar15 != 0) {
          *(undefined1 *)(local_20 + 0x2a0 + (int)local_130) = 1;
          local_130[local_20 + 0xac] = local_114[2];
        }
        goto LAB_100a0783;
      }
      if (local_88[1] == 0x30) {
        uVar7 = local_114[1];
        local_20 = uVar7 & 0x7ff;
        bVar10 = 0;
        if (local_14 == (uint *)0x0 && local_12c == 0) {
          bVar10 = bVar15;
        }
        if ((((local_88[2] == 0) && ((int)uVar7 < 0)) &&
            (((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) == 0x700 &&
             ((((uVar7 & 0xfff0000) == 0xf0000 && (local_114[3] == 0)) && (local_114[4] == 0))))))
           && ((uVar7 & 0x7f0) == 0 && local_114[5] == 0)) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        bVar15 = bVar10 & bVar15;
        if (bVar15 != 0) {
          *(undefined1 *)(local_20 + 400 + (int)local_130) = 1;
          local_130[local_20 * 4 + 0x68] = local_114[2];
          local_130[local_20 * 4 + 0x69] = local_114[3];
          local_130[local_20 * 4 + 0x6a] = local_114[4];
          local_130[local_20 * 4 + 0x6b] = local_114[5];
        }
LAB_100a0518:
        local_114 = local_114 + 6;
        goto LAB_100a0789;
      }
      if (local_88[1] == 0x51) {
        local_20 = local_114[1];
        uVar7 = local_20 & 0x7ff;
        bVar10 = 0;
        if (local_14 == (uint *)0x0 && local_12c == 0) {
          bVar10 = bVar15;
        }
        if (((local_88[2] == 0) && ((int)local_20 < 0)) &&
           (((local_20 >> 0x14 & 0x700 | local_20 & 0x1800) == 0x200 &&
            (((local_20 & 0xfff0000) == 0xf0000 &&
             (uVar7 < (byte)(&DAT_100d4ca0)[local_134 != '\0'])))))) {
          bVar15 = 1;
        }
        else {
          bVar15 = 0;
        }
        bVar15 = bVar10 & bVar15;
        if (bVar15 != 0) {
          *(undefined1 *)(uVar7 + 0x331 + (int)local_130) = 1;
          local_130[uVar7 * 4 + 0x105] = local_114[2];
          local_130[uVar7 * 4 + 0x106] = local_114[3];
          local_130[uVar7 * 4 + 0x107] = local_114[4];
          local_130[uVar7 * 4 + 0x108] = local_114[5];
        }
        goto LAB_100a0518;
      }
      if (local_88[1] == 0xfffe) {
        bVar15 = bVar15 & (local_75 ^ 1);
        local_114 = local_114 + (local_88[0] >> 0x10) + 1;
        goto LAB_100a0789;
      }
      if (local_88[1] == 0xffff) {
        bVar10 = 0;
        if (local_88[2] == 0) {
          bVar10 = local_75 ^ 1;
        }
        bVar4 = 0;
        if (local_10 == 0) {
          bVar4 = bVar15;
        }
        uVar7 = 0;
        bVar15 = bVar10 & bVar4;
        do {
          if (local_130[uVar7 + 0xbc] != 0) {
            bVar15 = local_74 == 0x1c;
            break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x10);
        local_114 = local_114 + 1;
        local_6 = '\x01';
        goto LAB_100a0789;
      }
      bVar10 = 0;
      if (local_88[1] < 0x61) {
        bVar10 = bVar15;
      }
      bVar10 = bVar10 & 1U - ((local_88[0] & 0xe0000000) != 0);
      uVar7 = local_88[2] >> 0x10 & 0xff;
      if ((uVar7 != 0) &&
         (((((local_88[1] != 0x2d && (local_88[1] != 0x29)) && (local_88[1] != 0x5e)) || (6 < uVar7)
           ) && ((local_88[1] != 0x42 || ((uVar7 != 1 && (uVar7 != 2)))))))) {
        bVar10 = 0;
      }
      local_20 = (uint)(char)(&DAT_100d4f60)[local_88[1]];
      if (local_20 == 0xffffffff) {
LAB_1009f9c4:
        bVar15 = 0;
      }
      else {
        iVar12 = local_20 * 0xe;
        if (((((&DAT_100d4cc8)[iVar12] & 8) != 0) && (local_134 == '\0')) ||
           ((local_75 != 0 &&
            ((((&DAT_100d4cc8)[iVar12] & 4) != 0 ||
             ((*(short *)(&DAT_100d4cce + iVar12) == 0 && (*(short *)(&DAT_100d4ccc + iVar12) == 0))
             )))))) goto LAB_1009f9c4;
        bVar15 = 1;
      }
      local_1c = local_20 * 0xe;
      bVar15 = bVar15 & bVar10;
      bVar10 = 0;
      local_34 = local_114 + 1;
      uVar7 = *local_34;
      if ((*(short *)(&DAT_100d4ccc + local_1c) != 0) && (-1 < (int)uVar7)) {
        bVar15 = 0;
      }
      if ((local_75 == 0) || (local_134 != '\0')) {
        bVar10 = 1;
      }
      bVar10 = bVar10 & bVar15;
      bVar15 = 0;
      if (bVar10 != 0) {
        if (local_12c == 0) {
          local_70 = local_114;
        }
        bVar4 = (&DAT_100d4cc8)[local_1c];
        if ((bVar4 & 1) == 0) {
          if ((bVar4 & 2) != 0) {
            local_130[0x486] = local_130[0x486] + 1;
            bVar21 = local_124 < local_148;
            bVar4 = (&DAT_100d4cc8)[local_1c];
            goto LAB_1009fa4a;
          }
        }
        else {
          bVar21 = local_128 < local_4c;
LAB_1009fa4a:
          bVar10 = -bVar21 & bVar10;
        }
        bVar15 = -(local_12c < local_14c) & bVar10;
        if ((bVar4 & 1) == 0) {
          if ((bVar4 & 2) != 0) {
            local_124 = local_124 + (byte)(&DAT_100d4cc9)[local_1c];
          }
        }
        else {
          local_128 = local_128 + (byte)(&DAT_100d4cc9)[local_1c];
        }
        local_12c = local_12c + (byte)(&DAT_100d4cc9)[local_1c];
        local_50 = 0;
        local_24 = 0;
        local_18 = 0;
        local_30 = local_30 & 0xffffff00;
        uVar2 = *(ushort *)(&DAT_100d4ccc + local_1c);
        local_28 = (uint)uVar2;
        local_14 = local_34;
        if (uVar2 != 0) {
          local_14 = local_114 + 2;
          local_24 = uVar7 & 0x7ff;
          uVar13 = (uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) >> 8;
          if ((local_24 < (byte)(&DAT_100d4c9c)[uVar13 * 2 + (uint)(local_134 != '\0')]) &&
             ((uVar7 & 0xf000000) == 0)) {
            local_2c = 0x700000;
            local_5 = bVar15 & 1U - (0x700000 < (uVar7 & 0xf00000));
            bVar15 = 0;
            if (local_5 != 0) {
              local_50 = (uint)*(ushort *)(&DAT_100d4fc4 + uVar13 * 2);
              bVar15 = -((uVar2 & *(ushort *)(&DAT_100d4fc4 + uVar13 * 2)) != 0) & local_5;
            }
          }
          else {
            bVar15 = 0;
          }
          local_18 = 0xf0000;
          if ((uVar7 & 0xf0000) != 0) {
            local_18 = uVar7 & 0xf0000;
          }
          local_30 = local_18 >> 0x10;
          if (local_88[1] == 0x41) {
            local_30 = 7;
          }
        }
        if (local_75 != 0) {
          uVar7 = *local_14 & 0xff0000;
          if ((((int)*local_14 < 0) &&
              (((byte)(*local_14 >> 0x1c) & 7 | (byte)(*local_14 >> 8) & 0x18) == 0x13)) &&
             ((*local_14 & 0x7ff) == 0)) {
            bVar10 = 1;
          }
          else {
            bVar10 = 0;
          }
          bVar10 = bVar10 & bVar15;
          if (((*local_14 & 0xf000000) != 0) && ((*local_14 & 0xf000000) != 0xd000000)) {
            bVar10 = 0;
          }
          if (((uVar7 == 0xe40000) || (uVar7 == 0)) ||
             ((uVar7 == 0x550000 || ((uVar7 == 0xaa0000 || (uVar7 == 0xff0000)))))) {
            bVar15 = 1;
          }
          else {
            bVar15 = 0;
          }
          bVar15 = bVar10 & bVar15;
          if (bVar15 != 0) {
            local_14 = local_14 + 1;
            local_c = local_34;
          }
        }
        puVar20 = local_c;
        local_114 = local_c;
        local_88[3] = FUN_100a1e72(local_88[1]);
        local_6c[0] = 0;
        local_6c[1] = 0;
        local_6c[2] = 0;
        local_6c[3] = 0;
        local_48[0] = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_48[3] = 0;
        local_144[0] = 0;
        local_144[1] = 0;
        local_164[0] = 0;
        local_164[1] = 0;
        local_164[2] = 0;
        local_164[3] = 0;
        local_58 = local_58 & 0xffffff00;
        local_28 = 0;
        bVar10 = 0;
        if (bVar15 != 0) {
          do {
            uVar7 = local_28;
            if ((3 < local_28) ||
               (local_164[5] = (uint)*(ushort *)(&DAT_100d4cce + local_28 * 2 + local_1c),
               *(ushort *)(&DAT_100d4cce + local_28 * 2 + local_1c) == 0)) break;
            puVar8 = (uint *)local_14[local_28];
            local_34 = puVar8;
            local_2c = (uint)puVar8 & 0xf000000;
            uVar18 = ((uint)puVar8 >> 0x14 & 0x700 | (uint)puVar8 & 0x1800) >> 8;
            local_144[local_28] = (uint)puVar8 & 0xf000000;
            uVar14 = (uint)local_34 & 0xff0000;
            local_48[uVar7] = (uint)puVar8 & 0x7ff;
            local_164[uVar7] = uVar14;
            iVar12 = local_1c;
            uVar13 = local_28;
            uVar7 = local_2c;
            local_6c[4] = uVar14;
            local_5 = -(((uint)puVar8 & 0x7ff) <
                       (uint)(byte)(&DAT_100d4c9c)[uVar18 * 2 + (uint)(local_134 != '\0')]) &
                      (byte)((uint)local_34 >> 0x1f) & bVar15;
            if (local_2c == 0) {
LAB_1009fe11:
              if (local_5 != 0) {
                uVar2 = *(ushort *)(&DAT_100d4fc4 + uVar18 * 2);
                local_6c[local_28] = (uint)uVar2;
                bVar15 = -(((ushort)local_164[5] & uVar2) != 0) & local_5;
                if (((*(ushort *)(&DAT_100d4cce + uVar13 * 2 + iVar12) & 0x2000) != 0) &&
                   (uVar7 != 0)) {
                  bVar15 = 0;
                }
                uVar7 = local_6c[4];
                if (((*(ushort *)(&DAT_100d4cce + uVar13 * 2 + iVar12) & 0x1000) == 0) ||
                   (uVar7 = local_164[uVar13], uVar7 == 0xe40000)) {
                  bVar10 = 1;
                }
                else {
                  bVar10 = 0;
                }
                uVar9 = FUN_100a1de8(uVar7);
                bVar4 = (byte)uVar9;
                *(byte *)((int)&local_58 + uVar13) = bVar4;
                if ((((extraout_EDX == 0xe40000) || (extraout_EDX == 0xc90000)) ||
                    (extraout_EDX == 0xd20000)) || (bVar5 = bVar4, extraout_EDX == 0x1b0000)) {
                  bVar5 = 1;
                }
                local_5 = -(local_134 != '\0' || bVar5 != 0) & bVar10 & bVar15;
                if (((*(ushort *)(&DAT_100d4cce + uVar13 * 2 + local_1c) & 0x800) != 0) &&
                   (bVar4 == 0)) {
                  local_5 = bVar4;
                }
              }
            }
            else {
              if (local_2c == 0x1000000) {
                if (((uVar18 != 0) && (uVar18 != 1)) && (uVar18 != 2)) {
                  bVar21 = uVar18 == 3;
LAB_1009fd46:
                  if (!bVar21) goto LAB_1009fd4c;
                }
                goto LAB_1009fe11;
              }
              if (local_2c == 0xd000000) {
                if (uVar18 != 0x13) {
                  bVar21 = uVar18 == 0xe;
                  goto LAB_1009fd46;
                }
                goto LAB_1009fe11;
              }
LAB_1009fd4c:
              local_5 = 0;
            }
            bVar15 = (&DAT_100d4ccb)[local_1c];
            if ((local_88[1] == 0x5a) && (bVar15 = 3, 1 < uVar13)) {
              bVar15 = (&DAT_100d4ccb)[local_1c];
            }
            if ((((local_88[1] == 0x42) && (uVar13 == 0)) ||
                ((local_88[1] == 0x5d && (uVar13 != 1)))) &&
               (bVar15 = ((*(byte *)((puVar20[3] & 0x7ff) + 0x14f + (int)local_130) & 0x1f) != 2) *
                         '\x04' + 3, local_48[4] != 0)) {
              bVar15 = bVar15 | 8;
            }
            bVar10 = bVar15 & (byte)local_30;
            if ((&DAT_100d4cca)[local_1c] == '\0') {
              bVar10 = bVar15;
            }
            bVar15 = FUN_100a1e0b(local_164[uVar13],bVar10);
            uVar7 = (uint)bVar15 << 8;
            uVar16 = (undefined2)uVar7;
            if (local_88[1] != 0x1e) {
              if ((uVar13 == 2) || (*(short *)(&DAT_100d4cd0 + uVar13 * 2 + local_20 * 0xe) == 0)) {
                local_2c = local_88[3];
                if (local_88[3] == 0) goto LAB_1009ffe8;
              }
              else {
                local_2c = 1;
              }
              uVar14 = 0;
              do {
                bVar15 = (byte)(uVar7 >> 8);
                uVar17 = (undefined3)(uVar7 >> 8);
                if (local_6c[local_28] < 0x11) {
                  if (local_6c[local_28] == 0x10) {
                    *(undefined1 *)(local_48[local_28] + uVar14 + 0x16f + (int)local_130) = 1;
                    goto LAB_1009ffd6;
                  }
                  uVar13 = local_6c[local_28];
                  if (uVar13 == 1) {
                    uVar7 = CONCAT31(uVar17,*(undefined1 *)
                                             ((int)&local_120 + local_48[local_28] + uVar14));
                    pbVar1 = (byte *)(local_48[local_28] + uVar14 + (int)local_130);
                    *pbVar1 = *pbVar1 | bVar15;
                  }
                  else {
                    if (uVar13 == 2) {
                      pbVar1 = (byte *)(local_48[local_28] + uVar14 + 0x38 + (int)local_130);
                      *pbVar1 = *pbVar1 | bVar15;
                      goto LAB_1009ffd6;
                    }
                    if (uVar13 == 4) {
                      bVar10 = *(byte *)(local_48[local_28] + uVar14 + 10 + (int)local_130);
                      uVar7 = CONCAT31(uVar17,bVar10);
                      *(byte *)(local_48[local_28] + uVar14 + 10 + (int)local_130) = bVar10 | bVar15
                      ;
                    }
                    else if (uVar13 == 8) {
                      pbVar1 = (byte *)(local_48[local_28] + uVar14 + 0x15f + (int)local_130);
                      *pbVar1 = *pbVar1 | bVar15;
                      goto LAB_1009ffd6;
                    }
                  }
                }
                else {
                  uVar13 = local_6c[local_28];
                  if (uVar13 != 0x20) {
                    if (uVar13 == 0x40) {
                      uVar7 = CONCAT31(uVar17,(*(char *)(local_48[local_28] + uVar14 + 0x14f +
                                                        (int)local_130) == '\0') + -1) & 0xffffff0f;
                    }
                    else if (uVar13 == 0x80) {
                      uVar7 = CONCAT31(uVar17,*(undefined1 *)
                                               ((int)&local_120 + local_48[local_28] + uVar14 + 2));
                      pbVar1 = (byte *)(local_48[local_28] + uVar14 + 0x2a + (int)local_130);
                      *pbVar1 = *pbVar1 | bVar15;
                    }
                    else if (uVar13 == 0x400) {
                      *(undefined1 *)(local_48[local_28] + uVar14 + 0x180 + (int)local_130) = 1;
                      goto LAB_1009ffd6;
                    }
                    goto LAB_1009ffd8;
                  }
                  pbVar1 = (byte *)(local_48[local_28] + uVar14 + 0x17f + (int)local_130);
                  *pbVar1 = *pbVar1 | bVar15;
LAB_1009ffd6:
                  uVar7 = CONCAT31(uVar17,0xf);
                }
LAB_1009ffd8:
                uVar16 = (undefined2)uVar7;
                uVar14 = uVar14 + 1;
                uVar13 = local_28;
                puVar20 = local_c;
              } while (uVar14 < local_2c);
            }
LAB_1009ffe8:
            bVar10 = ~(byte)((uint)local_34 >> 0xd) & local_5;
            if (((local_88[1] != 0x58) || (bVar15 = bVar10, uVar13 == 0)) &&
               (bVar4 = (byte)((ushort)uVar16 >> 8), bVar15 = 0, ((byte)uVar16 & bVar4) == bVar4)) {
              bVar15 = bVar10;
            }
            local_28 = uVar13 + 1;
          } while (bVar15 != 0);
          bVar10 = (byte)local_58;
        }
        bVar4 = (byte)local_30;
        if (local_50 == 4) {
          pbVar1 = (byte *)(local_24 + 10 + (int)local_130);
          *pbVar1 = *pbVar1 | bVar4;
        }
        else if (local_50 == 0x20) {
LAB_100a0079:
          pbVar1 = (byte *)(local_24 + 0x17f + (int)local_130);
          *pbVar1 = *pbVar1 | bVar4;
        }
        else if (local_50 == 0x80) {
          pbVar1 = (byte *)(local_24 + 0x2a + (int)local_130);
          *pbVar1 = *pbVar1 | bVar4;
        }
        else if (local_50 == 0x100) {
          pbVar1 = (byte *)(local_24 + 0x14b + (int)local_130);
          *pbVar1 = *pbVar1 | bVar4;
        }
        else if (local_50 == 0x200) {
          iVar12 = local_130[0xcc];
          if (((local_18 == 0xf0000) && (bVar10 != 0)) && (local_144[0] == 0)) {
            bVar5 = 1;
          }
          else {
            bVar5 = 0;
          }
          *(undefined1 *)(local_130 + 0xcc) = 1;
          bVar11 = 0;
          if ((char)iVar12 == '\0') {
            bVar11 = bVar5;
          }
          bVar15 = bVar15 & bVar11;
          goto LAB_100a0079;
        }
        if (local_88[1] < 0x25) {
          if (local_88[1] == 0x24) {
            if ((local_50 == local_6c[0]) && (local_24 == local_48[0])) {
              bVar21 = false;
            }
            else {
              bVar21 = true;
            }
          }
          else {
            if (local_88[1] < 0x18) {
              if (local_88[1] == 0x17) {
LAB_100a010f:
                bVar21 = local_18 == 0x70000;
              }
              else {
                if ((((local_88[1] == 6) || (local_88[1] == 7)) || (local_88[1] == 0xe)) ||
                   (local_88[1] == 0xf)) {
                  bVar15 = bVar15 & bVar10;
                  goto switchD_100a023c_default;
                }
                if (local_88[1] != 0x14) {
                  if (local_88[1] == 0x15) goto LAB_100a010f;
                  if (local_88[1] != 0x16) goto switchD_100a023c_default;
                }
                bVar21 = local_18 == 0xf0000;
              }
            }
            else {
              if (local_88[1] != 0x18) {
                if ((local_88[1] == 0x19) || (local_88[1] == 0x1a)) {
                  *(undefined1 *)((int)local_130 + 0x14a) = 0;
                }
                else {
                  if (local_88[1] == 0x1c) {
                    bVar21 = local_108[local_10] == 0;
                    goto LAB_100a03c7;
                  }
                  if (local_88[1] == 0x1e) {
                    bVar15 = bVar15 & local_74 == 0x1c;
                    local_130[local_48[0] + 0xbc] = (int)puVar20 - (int)local_54 >> 2;
                    *(undefined1 *)((int)local_130 + 0x14a) = 0;
                  }
                  else if (local_88[1] == 0x21) {
                    if ((((local_18 == 0x10000) || (local_18 == 0x20000)) || (local_18 == 0x40000))
                       || (((local_18 == 0x30000 || (local_18 == 0x50000)) ||
                           ((local_18 == 0x60000 || (local_18 == 0x70000)))))) {
                      bVar10 = 1;
                    }
                    else {
                      bVar10 = 0;
                    }
                    uVar7 = local_24;
                    uVar13 = local_50;
                    if ((local_50 != local_6c[0]) || (local_24 != local_48[0]))
                    goto joined_r0x100a01a4;
                    goto LAB_100a01ab;
                  }
                }
                goto switchD_100a023c_default;
              }
              bVar21 = local_18 == 0x30000;
            }
            if ((bVar21) && (local_144[1] == 0)) {
              bVar21 = true;
            }
            else {
              bVar21 = false;
            }
          }
LAB_100a03c7:
          bVar15 = bVar15 & bVar21;
          goto switchD_100a023c_default;
        }
        if (0x41 < local_88[1]) {
          if ((local_88[1] != 0x42) && (local_88[1] != 0x5d)) {
            if (local_88[1] == 0x60) {
              for (uVar7 = 1; bVar10 = 0, uVar7 <= local_10; uVar7 = uVar7 + 1) {
                if ((local_108[uVar7] == 1) || (local_108[uVar7] == 2)) goto LAB_100a030b;
              }
              goto LAB_100a030d;
            }
            goto switchD_100a023c_default;
          }
          local_130[0x485] = local_130[0x485] | 1 << (local_48[1] & 0x1f);
LAB_100a03bd:
          bVar21 = local_18 == 0xf0000;
          goto LAB_100a03c7;
        }
        if (local_88[1] == 0x41) goto LAB_100a03bd;
        switch(local_88[1]) {
        case 0x25:
          uVar7 = local_48[2];
          uVar13 = local_6c[2];
          if (((local_18 == 0x10000) || (local_18 == 0x20000)) || (local_18 == 0x30000)) {
            bVar10 = 1;
          }
          else {
            bVar10 = 0;
          }
joined_r0x100a01a4:
          bVar15 = bVar10 & bVar15;
          if ((uVar13 == local_6c[1]) && (uVar7 == local_48[1])) {
LAB_100a01ab:
            bVar15 = 0;
          }
          break;
        case 0x26:
          local_108[local_10 + 1] = 2;
          goto LAB_100a0260;
        case 0x27:
          bVar21 = local_108[local_10] == 2;
          goto LAB_100a0292;
        case 0x28:
        case 0x29:
          local_108[local_10 + 1] = 3;
LAB_100a0260:
          local_10c = local_10 + 1;
          bVar15 = bVar15 & local_10 < 0x20;
          local_110 = local_110 + 1;
          *(undefined1 *)((int)local_130 + 0x14a) = 0;
          local_10 = local_10c;
          puVar20 = local_114;
          break;
        case 0x2a:
          bVar21 = local_108[local_10] == 3;
          goto LAB_100a03c7;
        case 0x2b:
          bVar21 = local_108[local_10] == 3;
LAB_100a0292:
          bVar15 = bVar15 & bVar21;
          local_10c = local_10 - 1;
          local_110 = local_110 + -1;
          local_10 = local_10c;
          break;
        case 0x2c:
          for (uVar7 = 1; bVar10 = 0, uVar7 <= local_10; uVar7 = uVar7 + 1) {
            if ((local_108[uVar7] == 1) || (local_108[uVar7] == 2)) goto LAB_100a030b;
          }
          goto LAB_100a030d;
        case 0x2d:
          for (uVar7 = 1; bVar10 = 0, uVar7 <= local_10; uVar7 = uVar7 + 1) {
            if ((local_108[uVar7] == 1) || (local_108[uVar7] == 2)) goto LAB_100a030b;
          }
          goto LAB_100a030d;
        }
        goto switchD_100a023c_default;
      }
    }
  }
  goto LAB_100a079d;
LAB_100a030b:
  bVar10 = 1;
LAB_100a030d:
  bVar15 = bVar15 & bVar10;
switchD_100a023c_default:
  uVar7 = 0;
  if (*(short *)(&DAT_100d4ccc + local_1c) != 0) {
    puVar20 = puVar20 + 1;
  }
  if (bVar15 != 0) {
    do {
      if (*(short *)(&DAT_100d4cce + uVar7 * 2 + local_1c) == 0) break;
      puVar20 = puVar20 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
  }
  local_114 = puVar20 + 1;
  local_74 = local_88[1];
LAB_100a0789:
  local_c = local_114;
  if (bVar15 == 0) goto LAB_100a079d;
  goto LAB_1009f896;
}

