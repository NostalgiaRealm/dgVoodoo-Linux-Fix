/*
 * FUN_10015df6 at 10015df6
 * byte __fastcall FUN_10015df6(int * param_1, undefined4 * param_2, int * param_3)
 * Address ranges: 10015df6-10016d96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

byte __fastcall FUN_10015df6(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  byte bVar9;
  uint uVar8;
  byte bVar10;
  uint extraout_EDX;
  uint3 uVar11;
  undefined3 uVar12;
  byte bVar13;
  undefined4 unaff_EBX;
  ushort uVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  bool bVar19;
  byte local_13b8 [10];
  byte local_13ae [32];
  byte abStack_138e [8];
  byte abStack_1386 [6];
  byte abStack_1380 [760];
  undefined1 local_1088;
  undefined1 auStack_1087 [227];
  uint auStack_fa4 [896];
  uint local_1a4;
  int local_1a0;
  int local_19c [16];
  byte abStack_15c [16];
  byte local_14c;
  undefined1 local_14b;
  byte local_14a;
  char acStack_148 [6];
  char acStack_142 [89];
  char local_e9;
  byte local_c2;
  undefined2 local_c1;
  byte local_bf;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int local_98;
  char local_94;
  undefined4 *local_90;
  uint *local_8c;
  uint *local_88;
  int local_84;
  int *local_80;
  uint *local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  byte local_30 [4];
  uint local_2c;
  uint *local_28;
  uint local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  byte local_13;
  byte local_12;
  char local_11;
  uint local_10;
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x10015e03;
  local_90 = param_2;
  FUN_100d150c((int *)local_13b8,0,0x1328);
  iVar3 = *param_1;
  local_80 = param_1;
  puVar15 = (uint *)(param_1 + 1);
  local_7c = (uint *)0x0;
  local_18 = puVar15;
  uVar11 = (uint3)((uint)unaff_EBX >> 8);
  if ((((iVar3 == -0xff00) || (iVar3 == -0xfeff)) || (iVar3 == -0xfefe)) ||
     ((iVar3 == -0xfefd || (iVar3 == -0xfefc)))) {
    uVar18 = CONCAT31(uVar11,1);
  }
  else {
    uVar18 = (uint)uVar11 << 8;
  }
  local_14a = (byte)iVar3;
  local_14b = (undefined1)((uint)iVar3 >> 8);
  piVar17 = local_19c;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar17 = -1;
    piVar17 = piVar17 + 1;
  }
  if (iVar3 == -0xfefc) {
    local_34 = FUN_10015d59(puVar15);
  }
  else {
    local_34 = 0;
  }
  local_11 = '\0';
  cVar2 = (char)uVar18;
  uVar1 = local_c1;
  do {
    local_c1 = uVar1;
    if ((cVar2 == '\0') || (local_11 != '\0')) {
      uVar6 = (uint)local_14c;
      uVar4 = 0;
      do {
        if (abStack_138e[uVar4] != 0) {
          uVar6 = uVar6 & 0xff | 1 << (uVar4 & 0x1f);
          local_14c = (byte)uVar6;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 8);
      bVar13 = (byte)uVar18 & (local_13ae[0] & 0xf) == 0xf;
      if (bVar13 != 0) {
        FUN_100d1540(local_90,(undefined4 *)local_13b8,0x1270);
        *param_3 = (int)puVar15 - (int)local_80 >> 2;
      }
      return bVar13;
    }
    uVar4 = *puVar15;
    local_88 = puVar15;
    local_24 = uVar4 & 0xffff0000;
    local_8c = puVar15;
    local_74 = 0;
    uVar6 = uVar4 & 0xffff;
    uVar8 = (byte)(~(byte)(uVar4 >> 0x1f) & (byte)uVar18) & 0xffffff01;
    local_3c = uVar6;
    local_c = uVar8;
    uStack_70 = 0;
    uStack_6c = 0;
    uVar11 = (uint3)(uVar18 >> 8);
    if (uVar6 == 0) {
      if ((local_24 == 0) && (local_94 == '\0')) {
        uVar8 = CONCAT31(uVar11,1);
      }
      else {
        uVar8 = (uint)uVar11 << 8;
      }
      puVar16 = puVar15 + 1;
      local_18 = puVar16;
      local_1c = puVar16;
      puVar7 = local_1c;
      goto LAB_10016ce0;
    }
    puVar16 = puVar15;
    if (uVar6 == 0x51) {
      puVar7 = puVar15 + 1;
      bVar13 = (byte)(*puVar7 >> 0x1f) & (byte)uVar8;
      local_28 = puVar7;
      if ((local_c2 == 0) && (local_24 == 0)) {
        uVar8 = CONCAT31(uVar11,bVar13);
        if (bVar13 != 0) {
          uVar18 = *puVar7 & 0x7ff;
          bVar10 = 0;
          if ((*puVar7 & 0x7f8) == 0) {
            bVar10 = bVar13;
          }
          if (((*puVar7 & 0xf0000) == 0) || ((*puVar7 & 0xf0000) == 0xf0000)) {
            bVar13 = 1;
          }
          else {
            bVar13 = 0;
          }
          bVar9 = 0;
          if ((*puVar7 & 0xf00000) == 0) {
            bVar9 = bVar13;
          }
          local_1c = puVar7;
          bVar10 = bVar10 & ((byte)(*puVar7 >> 0x1c) & 7 | (byte)(*puVar7 >> 8) & 0x18) == 2 & bVar9
          ;
          uVar8 = CONCAT31(uVar11,bVar10);
          puVar7 = local_1c;
          if (bVar10 != 0) {
            uVar4 = puVar15[2];
            auStack_1087[uVar18] = 1;
            auStack_fa4[uVar18 * 4] = uVar4;
            auStack_fa4[uVar18 * 4 + 1] = puVar15[3];
            auStack_fa4[uVar18 * 4 + 2] = puVar15[4];
            puVar16 = puVar15 + 5;
            puVar15 = puVar15 + 6;
            auStack_fa4[uVar18 * 4 + 3] = *puVar16;
            local_18 = puVar15;
            goto LAB_10016cb6;
          }
        }
      }
      else {
        uVar8 = (uint)uVar11 << 8;
LAB_10016cb6:
        local_1c = puVar7;
        puVar16 = puVar15;
        puVar7 = local_1c;
      }
      goto LAB_10016ce0;
    }
    if (uVar6 == 0xfffd) {
      if ((local_14a != 4) || (local_34 != 0 || local_24 != 0)) {
        uVar8 = 0;
      }
      local_c = uVar8;
      uVar18 = 0;
      do {
        local_13ae[uVar18] = local_13ae[uVar18] & 7;
        uVar18 = uVar18 + 1;
      } while (uVar18 < 6);
      local_18 = puVar15 + 1;
      local_c1 = 0;
      local_c2 = 0;
      local_34 = local_34 + 1;
      puVar16 = local_18;
      puVar7 = local_18;
      goto LAB_10016ce0;
    }
    if (uVar6 == 0xfffe) {
      puVar16 = puVar15 + (uVar4 >> 0x10) + 1;
      local_18 = puVar16;
      goto LAB_10016d2c;
    }
    if (uVar6 == 0xffff) {
      if ((local_24 == 0) && (local_94 == '\0')) {
        uVar8 = CONCAT31(uVar11,1);
      }
      else {
        uVar8 = (uint)uVar11 << 8;
      }
      puVar16 = puVar15 + 1;
      local_18 = puVar16;
      local_11 = '\x01';
      goto LAB_10016d2c;
    }
    local_1c = puVar15 + 1;
    local_38 = puVar15[1];
    iVar3 = (int)(char)(&DAT_100d6230)[uVar6];
    local_c = (uint)(iVar3 != -1);
    if (iVar3 == -1) goto LAB_1001663a;
    uVar18 = (uint)local_14a;
    local_20 = iVar3 * 0x1c;
    local_4c = 0x8040201;
    local_48 = 0x10;
    bVar19 = (*(byte *)((int)&local_4c + uVar18) & (&DAT_100d492c)[local_20]) != 0;
    if (local_24 == 0) {
      local_13 = (&DAT_100d4928)[local_20];
      local_c1._0_1_ = (byte)uVar1;
      local_c1._1_1_ = (byte)((ushort)uVar1 >> 8);
      if (local_13 == 0) {
        cVar2 = (&DAT_100d4929)[local_20];
        if (cVar2 != '\0') {
          bVar19 = (bool)(-(local_c1._1_1_ < (byte)(&DAT_100d4915)[uVar18 * 3]) & bVar19);
        }
      }
      else {
        bVar19 = (bool)(-((byte)local_c1 < (byte)(&DAT_100d4914)[uVar18 * 3]) & bVar19);
        cVar2 = (&DAT_100d4929)[local_20];
      }
      bVar19 = (bool)(-(local_c2 < (byte)(&DAT_100d4916)[uVar18 * 3]) & bVar19);
      if (local_13 == 0) {
        if (cVar2 != '\0') {
          local_c1 = CONCAT11(local_c1._1_1_ + 1,(byte)local_c1);
          local_1a0 = local_1a0 + 1;
          bVar19 = (bool)(bVar19 & (byte)local_c1 == 0);
          uVar1 = local_c1;
        }
      }
      else {
        local_c1 = CONCAT11(local_c1._1_1_,(byte)local_c1 + 1);
        uVar1 = local_c1;
      }
      local_c1 = uVar1;
      local_c2 = local_c2 + 1;
    }
    if (((local_38 & 0xf00000) == 0) || ((local_38 & 0xf00000) == 0x100000)) {
      local_12 = 1;
    }
    else {
      local_12 = 0;
    }
    local_2c = 0;
    local_44 = 0x18020104;
    local_40 = 0;
    local_10 = local_38 & 0x7ff;
    uVar6 = (local_38 >> 0x14 & 0x700 | local_38 & 0x1800) >> 8;
    bVar13 = bVar19 & -(local_10 < (byte)(&DAT_100d4900)[uVar18 + uVar6 * 5]) & local_12;
    local_c = CONCAT31(uVar11,bVar13);
    uVar4 = local_38 >> 0x18 & 0xf;
    if ((((uVar4 == 0) || (uVar4 == 1)) || (uVar4 == 2)) ||
       (((uVar4 == 3 || (uVar4 == 0xd)) || ((uVar4 == 0xe || (uVar4 == 0xf)))))) {
      if (bVar13 != 0) {
        bVar10 = *(byte *)((int)&local_44 + uVar6);
        local_2c = (uint)bVar10;
        local_74._0_2_ = CONCAT11((char)local_10,bVar10);
        local_74 = (uint)(ushort)local_74;
        if ((bVar10 == 0x18) &&
           ((abStack_1386[local_10] != 0 || (local_2c = 0x10, (&DAT_100d4928)[local_20] != '\0'))))
        {
          local_2c = 8;
        }
        local_c = CONCAT31(uVar11,-(((&DAT_100d492d)[uVar18 + local_20] & (byte)local_2c) != 0) &
                                  bVar13);
        goto LAB_100160ee;
      }
    }
    else {
      local_c = (uint)uVar11 << 8;
LAB_100160ee:
    }
    puVar7 = (uint *)(local_38 & 0xf0000);
    if (local_14a != 4) {
      if ((((puVar7 == (uint *)0x80000) || (puVar7 == (uint *)0x70000)) ||
          (puVar7 == (uint *)0xf0000)) || (puVar7 == (uint *)0x0)) {
        bVar13 = 1;
      }
      else {
        bVar13 = 0;
      }
      local_c = CONCAT31((int3)(local_c >> 8),(byte)local_c & bVar13);
    }
    if (((&DAT_100d4929)[local_20] != '\0') && (local_2c == 0x10)) {
      uVar4 = 0;
      if (puVar7 == (uint *)0xf0000) {
        uVar4 = local_c & 0xff;
      }
      local_c = uVar4;
    }
    uVar4 = local_c;
    local_28 = (uint *)0xf0000;
    if (puVar7 != (uint *)0x0) {
      local_28 = puVar7;
    }
    iVar3 = local_20 + uVar18;
    local_68 = (uint)local_28 >> 0x10;
    local_74 = (uint)CONCAT12((char)((uint)local_28 >> 0x10),(ushort)local_74);
    local_30[0] = (&DAT_100d4932)[local_34 + iVar3];
    local_30[1] = (&DAT_100d4938)[local_34 + iVar3];
    local_30[2] = (&DAT_100d493e)[local_34 + iVar3];
    local_64 = 0;
    if ((char)local_c != '\0') {
      do {
        if ((2 < local_64) || (bVar13 = local_30[local_64], bVar13 == 0)) break;
        local_60 = puVar15[local_64 + 2];
        uVar18 = (local_60 >> 0x14 & 0x700 | local_60 & 0x1800) >> 8;
        local_c = local_60 & 0x7ff;
        uVar14 = (ushort)(uVar4 >> 0x10);
        iVar3 = (uint)uVar14 << 0x10;
        bVar9 = -((local_60 & 0x7ff) < (uint)(byte)(&DAT_100d4900)[(uint)local_14a + uVar18 * 5]) &
                (byte)(local_60 >> 0x1f) & (byte)uVar4;
        bVar10 = 0;
        if (bVar9 != 0) {
          bVar10 = *(byte *)((int)&local_44 + uVar18);
          local_84 = local_64 * 3;
          local_78 = (uint)bVar10;
          *(byte *)((int)&local_74 + local_84 + 3) = bVar10;
          uVar18 = local_c;
          *(char *)((int)&uStack_70 + local_84) = (char)local_c;
          if (local_78 == 0x18) {
            local_78 = 0x10;
            if (abStack_1386[uVar18] != 0) {
              local_78 = 8;
            }
          }
          uVar18 = local_60 & 0xff0000;
          bVar9 = -((bVar13 & (byte)local_78) != 0) & bVar9;
          iVar5 = (uint)bVar9 << 8;
          if (local_3c == 0x42) {
            if (local_14a != 4) goto LAB_100162d3;
            if ((uVar18 == 0xe40000) || (uVar18 == 0xa40000)) {
              if (((local_60 & 0xf000000) == 0) || ((local_60 & 0xf000000) == 0x9000000))
              goto LAB_100162cf;
            }
            else {
LAB_100162a4:
              if ((uVar18 == 0xf40000) &&
                 (((local_60 & 0xf000000) == 0 || ((local_60 & 0xf000000) == 0xa000000))))
              goto LAB_100162cf;
            }
            iVar5 = 0;
LAB_100162cf:
            iVar3 = (uint)CONCAT21(uVar14,(char)((uint)iVar5 >> 8)) << 8;
          }
          else {
            if ((local_3c == 0x40) && (local_14a == 4)) {
              if ((uVar18 != 0xe40000) && (uVar18 != 0xa40000)) goto LAB_100162a4;
              iVar5 = (uint)(bVar9 & 1U - ((local_60 & 0xf000000) != 0)) << 8;
              goto LAB_100162cf;
            }
LAB_100162d3:
            if (((((uVar18 != 0xff0000) && (uVar18 != 0xe40000)) &&
                 ((uVar18 != 0xaa0000 || (local_14a == 0)))) &&
                ((uVar18 != 0x550000 || (local_14a != 4)))) && ((uVar18 != 0 || (local_14a != 4))))
            {
              iVar5 = 0;
            }
          }
          bVar13 = (&DAT_100d492b)[local_20];
          if ((&DAT_100d492a)[local_20] != '\0') {
            bVar13 = bVar13 & (byte)local_68;
          }
          uVar8 = CONCAT31((int3)((uint)iVar3 >> 8),bVar13) & 0xffffff08;
          uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),bVar13) & 0xffffff04;
          uVar6 = CONCAT31((int3)(uVar4 >> 8),bVar13) & 0xffffff02;
          bVar10 = (byte)(uVar6 >> 8);
          bVar9 = 0;
          bVar13 = -((char)uVar8 != '\0') & '\x01' << (sbyte)(uVar18 >> 0x16) |
                   -((char)uVar4 != '\0') & '\x01' << ((byte)(uVar18 >> 0x14) & 3) |
                   -((char)uVar6 != '\0') & '\x01' << ((byte)(uVar18 >> 0x12) & 3) |
                   -((bVar13 & 1) != 0) & '\x01' << ((byte)(uVar18 >> 0x10) & 3);
          iVar3 = CONCAT31((int3)(uVar8 >> 8),bVar13);
          if (local_78 == 1) {
            local_13b8[local_c] = local_13b8[local_c] | bVar13;
LAB_100163dd:
            bVar9 = 0xf;
          }
          else {
            if (local_78 == 2) {
              abStack_1380[local_c] = abStack_1380[local_c] | bVar13;
              goto LAB_100163dd;
            }
            if (local_78 == 4) {
              bVar9 = local_13ae[local_c];
            }
            else if (local_78 == 8) {
              bVar9 = abStack_1386[local_c];
              bVar10 = bVar10 & acStack_148[local_c] == '\0';
            }
            else if (local_78 == 0x10) {
              abStack_138e[local_c] = abStack_138e[local_c] | bVar13;
              goto LAB_100163dd;
            }
          }
          bVar10 = bVar10 & (bVar9 & bVar13) == bVar13;
          *(byte *)((int)&uStack_70 + local_84 + 1) = bVar13;
        }
        local_51 = 0;
        uVar18 = local_60 & 0xf000000;
        local_50 = 0;
        local_4f = 0;
        local_4e = 0;
        local_4d = 0;
        local_5c = 0x1010101;
        local_58 = 0x1010101;
        local_54 = 0x101;
        local_52 = 1;
        uVar11 = (uint3)((uint)iVar3 >> 8);
        uVar4 = CONCAT31(uVar11,*(byte *)((int)&local_5c + (uVar18 >> 0x18)) & bVar10);
        if ((((uVar18 != 0) && (uVar18 != 0x4000000)) && ((char)((uint)iVar3 >> 8) == '\0')) &&
           ((&DAT_100d4928)[local_20] == '\0')) {
          uVar4 = (uint)uVar11 << 8;
        }
        local_64 = local_64 + 1;
      } while ((char)uVar4 != '\0');
      local_c = uVar4;
    }
    uVar4 = local_c;
    uVar18 = local_10;
    if (local_2c == 4) {
      local_13ae[local_10] = local_13ae[local_10] | (byte)local_68;
    }
    else if (local_2c == 8) {
      if (((&DAT_100d4928)[local_20] != '\0') && (acStack_148[local_10] != '\0')) {
        acStack_148[local_10] = '\0';
        abStack_1386[uVar18] = 0;
      }
      abStack_1386[uVar18] = abStack_1386[uVar18] | (byte)local_68;
    }
    puVar7 = local_28;
    if (local_24 == 0x40000000) {
      local_19c[local_bf] = (int)local_7c - (int)local_80 >> 2;
      uVar18 = 0xf0000;
      if ((local_b4 & 0xf0000) != 0) {
        uVar18 = local_b4 & 0xf0000;
      }
      if ((((uVar18 & 0x80000) == 0) && (puVar7 == (uint *)0x80000)) ||
         ((((uint)puVar7 & 0x80000) == 0 && (uVar18 == 0x80000)))) {
        bVar13 = 1;
      }
      else {
        bVar13 = 0;
      }
      uVar4 = CONCAT31((int3)(uVar4 >> 8),(byte)uVar4 & bVar13);
      local_c = uVar4;
      local_13 = FUN_10015d21((int)&local_74,(char *)&local_a4);
      cVar2 = '\0';
      uVar18 = extraout_EDX;
      if (local_13 != 0) {
        cVar2 = FUN_10015d21((int)&local_a4,(char *)&local_74);
        uVar18 = 2;
        if (cVar2 == '\0') {
          uVar18 = (uint)local_13;
        }
        cVar2 = (char)uVar18;
      }
      abStack_15c[local_bf] = cVar2 << 4 | (byte)local_98;
      local_bf = local_bf + 1;
    }
    bVar13 = (byte)uVar4;
    uVar11 = (uint3)(uVar4 >> 8);
    if (local_3c < 0x48) {
      if (local_3c != 0x47) {
        if (local_3c < 0x13) {
          if ((((local_3c != 0x12) && (local_3c != 1)) && (local_3c != 2)) &&
             (((local_3c != 3 && (local_3c != 4)) && ((local_3c != 5 && (local_3c != 8)))))) {
            if (local_3c == 9) {
              uVar11 = (uint3)(uVar18 >> 8);
              uVar18 = CONCAT31(uVar11,local_24 == 0 & bVar13);
              if ((local_14a == 2) || (local_14a == 3)) {
                local_c1 = CONCAT11(local_c1._1_1_,(byte)local_c1 + '\x01');
                if (((local_38 & 0x70001800) == (puVar15[2] & 0x70001800)) ||
                   ((local_38 & 0x70001800) == (puVar15[3] & 0x70001800))) {
                  uVar18 = (uint)uVar11 << 8;
                }
              }
              bVar10 = (byte)uVar18;
LAB_100165cf:
              bVar13 = 0;
              if (local_94 == '\0') {
                bVar13 = bVar10;
              }
              local_c = CONCAT31((int3)(uVar18 >> 8),bVar13);
              goto LAB_100165dc;
            }
            goto switchD_10016852_caseD_4b;
          }
        }
        else {
          if (local_3c == 0x40) {
            if (local_14a == 4) {
              uVar18 = puVar15[2] & 0xf000000;
              if (((puVar7 == (uint *)0x70000) && (uVar18 == 0)) ||
                 ((puVar7 == (uint *)0x30000 && (uVar18 == 0xa000000)))) {
                local_c = CONCAT31(uVar11,1);
              }
              else {
                local_c = (uint)uVar11 << 8;
              }
              local_13ae[local_10] = local_13ae[local_10] & (uVar18 != 0xa000000) * '\x04' + 3U;
            }
            else {
              abStack_1386[local_10] = 0xf;
            }
            abStack_138e[local_10] = 0xf;
            local_c = CONCAT31((int3)(local_c >> 8),(byte)local_c & local_94 == '\0');
LAB_100165dc:
            goto LAB_100165f3;
          }
          if (local_3c == 0x41) {
            abStack_1386[local_10] = 0xf;
            abStack_138e[local_10] = 0xf;
            acStack_148[local_10] = '\x01';
          }
          else {
            if (local_3c != 0x42) {
              if ((local_3c == 0x43) || (local_3c == 0x44)) {
                bVar13 = bVar13 & (puVar15[2] & 0x7ff) < local_10;
                if (((local_14a == 0) || (bVar10 = bVar13, local_14a == 1)) &&
                   (bVar10 = 0, (puVar15[2] & 0xf000000) == 0)) {
                  bVar10 = bVar13;
                }
                abStack_1386[local_10] = 0xf;
                abStack_138e[local_10] = 0xf;
                local_1a4 = local_1a4 | 1 << (local_10 & 0x1f);
                goto LAB_100165cf;
              }
              if ((local_3c == 0x45) || (local_3c == 0x46)) goto switchD_10016852_caseD_53;
              goto switchD_10016852_caseD_4b;
            }
            if ((local_14a != 4) && (abStack_1386[local_10] = 0xf, local_14a == 0)) {
              local_c2 = local_c2 - 1;
            }
            abStack_138e[local_10] = 0xf;
            local_1a4 = local_1a4 | 1 << (local_10 & 0x1f);
          }
        }
        goto switchD_10016852_caseD_58;
      }
      if ((local_bc == 0x47) || (local_bc == 0x49)) {
        bVar10 = 0;
      }
      else {
        bVar10 = 1;
      }
      uVar18 = puVar15[2];
      abStack_1386[local_10] = 0xf;
      abStack_138e[local_10] = 0xf;
      local_c = CONCAT31(uVar11,bVar13 & -((uVar18 & 0x7ff) < local_10) & bVar10);
      local_94 = '\x01';
      goto switchD_10016852_caseD_4b;
    }
    uVar12 = (undefined3)(local_c >> 8);
    switch(local_3c) {
    case 0x48:
      uVar18 = puVar15[2];
      abStack_1386[local_10] = 0xf;
      bVar19 = local_bc == 0x47 &&
               ((uVar18 & 0x7ff) == (local_ac & 0x7ff) && local_10 - 1 == (local_b4 & 0x7ff));
      abStack_138e[local_10] = 0xf;
      local_1a4 = local_1a4 | 1 << (local_10 & 0x1f);
      goto LAB_100168b5;
    case 0x49:
      if (local_bc == 0x47) {
LAB_10016934:
        local_c = local_bc & 0xffffff00;
      }
      else {
        if (local_bc == 0x49) {
          if ((local_b8 == 0x47) || (local_b8 == 0x49)) goto LAB_10016934;
          bVar19 = (puVar15[2] & 0x7ff) == (local_ac & 0x7ff) && local_10 - 1 == (local_b4 & 0x7ff);
        }
        else {
          bVar19 = (puVar15[2] & 0x7ff) < local_10;
        }
        local_c = CONCAT31(uVar11,bVar13 & bVar19);
      }
      abStack_1386[local_10] = 0xf;
      abStack_138e[local_10] = 0xf;
      local_94 = '\x01';
      goto LAB_100165f3;
    case 0x4a:
    case 0x4c:
    case 0x4d:
      if ((local_bc == 0x49) && (local_b8 == 0x49)) {
        bVar13 = 1;
      }
      else {
        bVar13 = 0;
      }
      uVar18 = puVar15[2];
      abStack_1386[local_10] = 0xf;
      abStack_138e[local_10] = 0xf;
      bVar10 = 0;
      if (local_10 - 1 == (local_b4 & 0x7ff)) {
        bVar10 = bVar13;
      }
      bVar10 = (uVar18 & 0x7ff) == (local_ac & 0x7ff) & bVar10;
      local_1a4 = local_1a4 | 1 << (local_10 & 0x1f);
      goto LAB_100169c5;
    case 0x50:
      if (local_14a != 4) {
        if (((puVar15[2] & 0x7ff) == 0) && ((puVar15[2] & 0xff0000) == 0xff0000)) {
          bVar10 = 1;
        }
        else {
          bVar10 = 0;
        }
        uVar4 = CONCAT31(uVar11,bVar13 & bVar10);
      }
    case 0x58:
switchD_10016852_caseD_58:
      local_c = CONCAT31((int3)(uVar4 >> 8),(byte)uVar4 & local_94 == '\0');
LAB_100165ed:
      break;
    case 0x52:
      abStack_1386[local_10] = abStack_1386[local_10] | 7;
      abStack_138e[local_10] = 0xf;
      goto LAB_100166a0;
    case 0x53:
switchD_10016852_caseD_53:
      abStack_1386[local_10] = 0xf;
      abStack_138e[local_10] = 0xf;
LAB_100166a0:
      local_1a4 = local_1a4 | 1 << (local_10 & 0x1f);
LAB_100166af:
      local_c = CONCAT31(uVar11,bVar13 & ((puVar15[2] & 0x7ff) < local_10 && local_94 == '\0'));
      goto LAB_100165ed;
    case 0x54:
      uVar18 = puVar15[2];
      abStack_138e[local_10] = 0xf;
      bVar19 = local_bc == 0x47 &&
               ((uVar18 & 0x7ff) == (local_ac & 0x7ff) && local_10 - 1 == (local_b4 & 0x7ff));
      acStack_148[local_10] = '\x01';
      local_1088 = 1;
LAB_100168b5:
      local_c = CONCAT31(uVar11,bVar13 & bVar19);
      local_94 = '\0';
      break;
    case 0x55:
      abStack_1386[local_10] = 0xf;
      abStack_138e[local_10] = 0xf;
      goto LAB_100166af;
    case 0x56:
      if ((local_bc == 0x49) && (local_b8 == 0x49)) {
        bVar13 = 1;
      }
      else {
        bVar13 = 0;
      }
      uVar18 = puVar15[2];
      abStack_1386[local_10] = 0xf;
      abStack_138e[local_10] = 0xf;
      bVar10 = 0;
      if (local_10 - 1 == (local_b4 & 0x7ff)) {
        bVar10 = bVar13;
      }
      bVar10 = (uVar18 & 0x7ff) == (local_ac & 0x7ff) & bVar10;
LAB_100169c5:
      local_c = CONCAT31(uVar12,(byte)local_c & bVar10);
      local_94 = '\0';
      puVar15 = local_18;
      goto LAB_100165f3;
    case 0x57:
      local_1088 = 1;
      local_c = CONCAT31(uVar11,bVar13 & (local_10 == 5 && local_94 == '\0'));
      break;
    case 0x59:
      local_c1 = CONCAT11(local_c1._1_1_,(byte)local_c1 + '\x01');
      local_c2 = local_c2 + 1;
      local_c = CONCAT31(uVar12,(byte)local_c &
                                (local_94 == '\0' && (local_e9 == '\0' && puVar7 == (uint *)0x30000)
                                ));
      local_e9 = local_e9 + '\x01';
      goto LAB_100165f3;
    }
switchD_10016852_caseD_4b:
LAB_100165f3:
    uVar6 = local_3c;
    uVar18 = 0;
    local_7c = puVar15;
    puVar16 = puVar15;
    do {
      if (local_30[uVar18] == 0) break;
      puVar16 = puVar16 + 1;
      uVar18 = uVar18 + 1;
    } while (uVar18 < 3);
    puVar16 = puVar16 + 2;
    local_18 = puVar16;
    local_98 = (int)puVar16 - (int)puVar15 >> 2;
    local_a4 = local_74;
    uStack_a0 = uStack_70;
    uStack_9c = uStack_6c;
    if ((char)local_c != '\0') {
      acStack_142[local_3c] = acStack_142[local_3c] + '\x01';
    }
LAB_1001663a:
    uVar8 = local_c;
    if ((uVar6 != 0xfffe) && (puVar7 = local_1c, uVar6 != 0xffff)) {
LAB_10016ce0:
      local_b0 = local_b4;
      local_a8 = local_ac;
      local_b8 = local_bc;
      local_bc = *local_88;
      local_b4 = *puVar7;
      local_ac = local_8c[2];
    }
LAB_10016d2c:
    cVar2 = (char)uVar8;
    puVar15 = puVar16;
    uVar18 = uVar8;
    uVar1 = local_c1;
  } while( true );
}

