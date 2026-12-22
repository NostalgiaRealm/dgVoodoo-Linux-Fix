/*
 * FUN_10011d2a at 10011d2a
 * undefined4 __fastcall FUN_10011d2a(int * param_1, undefined4 * param_2, int * param_3)
 * Address ranges: 10011d2a-10012cda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10011d2a(int *param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  byte bVar9;
  uint extraout_EDX;
  uint3 uVar10;
  byte bVar11;
  undefined4 unaff_EBX;
  ushort uVar13;
  uint uVar12;
  uint *puVar14;
  byte *pbVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  byte local_278 [10];
  byte local_26e [32];
  byte abStack_24e [8];
  byte abStack_246 [6];
  byte abStack_240 [8];
  undefined1 local_238;
  undefined1 auStack_237 [11];
  uint auStack_22c [32];
  uint local_1ac;
  int local_1a8;
  int local_1a4 [16];
  byte abStack_164 [16];
  byte local_154;
  undefined1 local_153;
  byte local_152;
  char acStack_150 [6];
  char acStack_14a [89];
  char local_f1;
  byte local_ca;
  undefined2 local_c9;
  byte local_c7;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int local_a0;
  char local_9c;
  undefined4 *local_94;
  uint *local_90;
  uint *local_8c;
  int *local_88;
  uint *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  byte local_54 [8];
  byte local_4c [8];
  uint *local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  byte local_34 [4];
  uint local_30;
  char local_29;
  uint local_28;
  int local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  byte local_12;
  char local_11;
  uint local_10;
  uint local_c;
  
  local_94 = param_2;
  FUN_100aedcc((int *)local_278,0,0x1e0);
  iVar6 = *param_1;
  local_88 = param_1;
  puVar14 = (uint *)(param_1 + 1);
  local_84 = (uint *)0x0;
  local_18 = puVar14;
  uVar10 = (uint3)((uint)unaff_EBX >> 8);
  if ((((iVar6 == -0xff00) || (iVar6 == -0xfeff)) || (iVar6 == -0xfefe)) ||
     ((iVar6 == -0xfefd || (iVar6 == -0xfefc)))) {
    uVar17 = CONCAT31(uVar10,1);
  }
  else {
    uVar17 = (uint)uVar10 << 8;
  }
  local_152 = (byte)iVar6;
  local_153 = (char)((uint)iVar6 >> 8);
  piVar16 = local_1a4;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar16 = -1;
    piVar16 = piVar16 + 1;
  }
  if (iVar6 == -0xfefc) {
    local_38 = FUN_10011c8d(puVar14);
  }
  else {
    local_38 = 0;
  }
  local_11 = '\0';
  cVar3 = (char)uVar17;
  uVar2 = local_c9;
  do {
    if ((cVar3 == '\0') || (local_11 != '\0')) {
      uVar18 = (uint)local_154;
      uVar4 = 0;
      do {
        if (abStack_24e[uVar4] != 0) {
          uVar18 = uVar18 & 0xff | 1 << (uVar4 & 0x1f);
          local_154 = (char)uVar18;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 8);
      uVar4 = CONCAT31((int3)(uVar4 >> 8),local_26e[0]) & 0xffffff0f;
      bVar19 = (char)uVar4 == '\x0f';
      iVar6 = CONCAT31((int3)(uVar4 >> 8),bVar19);
      bVar11 = (byte)uVar17 & bVar19;
      if (bVar11 != 0) {
        pbVar15 = local_278;
        for (iVar6 = 0x4a; iVar6 != 0; iVar6 = iVar6 + -1) {
          *local_94 = *(undefined4 *)pbVar15;
          pbVar15 = pbVar15 + 4;
          local_94 = local_94 + 1;
        }
        iVar6 = (int)local_18 - (int)local_88 >> 2;
        *param_3 = iVar6;
      }
      return CONCAT31((int3)((uint)iVar6 >> 8),bVar11);
    }
    uVar4 = *puVar14;
    local_8c = puVar14;
    local_28 = uVar4 & 0xffff0000;
    local_90 = puVar14;
    local_80 = 0;
    local_40 = uVar4 & 0xffff;
    local_c = (byte)(~(byte)(uVar4 >> 0x1f) & (byte)uVar17) & 0xffffff01;
    uStack_7c = 0;
    uStack_78 = 0;
    uVar10 = (uint3)(uVar17 >> 8);
    local_c9 = uVar2;
    if (local_40 == 0) {
      if ((local_28 == 0) && (local_9c == '\0')) {
        local_c = CONCAT31(uVar10,1);
      }
      else {
        local_c = (uint)uVar10 << 8;
      }
      puVar7 = puVar14 + 1;
      local_18 = puVar7;
      local_1c = puVar7;
      goto LAB_10012c27;
    }
    puVar7 = puVar14;
    if (local_40 == 0x51) {
      puVar1 = puVar14 + 1;
      local_74 = *puVar1;
      bVar11 = (byte)(local_74 >> 0x1f) & (byte)local_c;
      local_44 = puVar1;
      if ((local_ca == 0) && (local_28 == 0)) {
        local_1c = puVar1;
        local_c = CONCAT31(uVar10,bVar11);
        if (bVar11 != 0) {
          uVar4 = local_74 & 0x1fff;
          bVar9 = 0;
          if ((local_74 & 0x1ff8) == 0) {
            bVar9 = bVar11;
          }
          if (((local_74 & 0xf0000) == 0) || ((local_74 & 0xf0000) == 0xf0000)) {
            bVar11 = 1;
          }
          else {
            bVar11 = 0;
          }
          bVar8 = 0;
          if ((local_74 & 0xf00000) == 0) {
            bVar8 = bVar11;
          }
          bVar9 = bVar9 & bVar8 & (local_74 & 0x70000000) == 0x20000000;
          uVar17 = (uint)bVar9;
          local_c = uVar17;
          if (bVar9 != 0) {
            uVar18 = puVar14[2];
            auStack_237[uVar4] = 1;
            auStack_22c[uVar4 * 4] = uVar18;
            auStack_22c[uVar4 * 4 + 1] = puVar14[3];
            auStack_22c[uVar4 * 4 + 2] = puVar14[4];
            puVar7 = puVar14 + 5;
            puVar14 = puVar14 + 6;
            auStack_22c[uVar4 * 4 + 3] = *puVar7;
            local_18 = puVar14;
            goto LAB_10012bfd;
          }
        }
      }
      else {
        uVar17 = (uint)uVar10 << 8;
LAB_10012bfd:
        local_1c = puVar1;
        local_c = uVar17;
        puVar7 = puVar14;
      }
      goto LAB_10012c27;
    }
    if (local_40 == 0xfffd) {
      if ((local_152 != 4) || (local_38 != 0 || local_28 != 0)) {
        local_c = 0;
      }
      uVar17 = 0;
      do {
        local_26e[uVar17] = local_26e[uVar17] & 7;
        uVar17 = uVar17 + 1;
      } while (uVar17 < 6);
      local_18 = puVar14 + 1;
      local_38 = local_38 + 1;
      local_c9 = 0;
      local_ca = 0;
      local_1c = local_18;
      puVar7 = local_18;
      goto LAB_10012c27;
    }
    if (local_40 == 0xfffe) {
      puVar7 = puVar14 + (uVar4 >> 0x10) + 1;
      local_18 = puVar7;
      goto LAB_10012c73;
    }
    if (local_40 == 0xffff) {
      if ((local_28 == 0) && (local_9c == '\0')) {
        local_c = CONCAT31(uVar10,1);
      }
      else {
        local_c = (uint)uVar10 << 8;
      }
      puVar7 = puVar14 + 1;
      local_18 = puVar7;
      local_11 = '\x01';
      goto LAB_10012c73;
    }
    local_1c = puVar14 + 1;
    local_3c = puVar14[1];
    local_24 = (int)(char)(&DAT_100b2d90)[local_40];
    local_c = (uint)(local_24 != -1);
    if (local_24 == -1) goto LAB_10012575;
    uVar17 = (uint)local_152;
    local_24 = local_24 * 0x1c;
    local_54[0] = 1;
    local_54[1] = 2;
    local_54[2] = 4;
    local_54[3] = 8;
    local_54[4] = 0x10;
    local_20 = uVar17;
    bVar19 = (local_54[uVar17] & (&DAT_100b22bc)[local_24]) != 0;
    if (local_28 == 0) {
      local_12 = (&DAT_100b22b8)[local_24];
      local_c9._0_1_ = (byte)uVar2;
      local_c9._1_1_ = (byte)((ushort)uVar2 >> 8);
      if (local_12 == 0) {
        cVar3 = (&DAT_100b22b9)[local_24];
        local_29 = cVar3;
        if (cVar3 != '\0') {
          bVar19 = (bool)(-(local_c9._1_1_ < (byte)(&DAT_100b22a5)[uVar17 * 3]) & bVar19);
        }
      }
      else {
        bVar19 = (bool)(-((byte)local_c9 < (byte)(&DAT_100b22a4)[uVar17 * 3]) & bVar19);
        cVar3 = (&DAT_100b22b9)[local_24];
      }
      bVar19 = (bool)(-(local_ca < (byte)(&DAT_100b22a6)[uVar17 * 3]) & bVar19);
      if (local_12 == 0) {
        if (cVar3 != '\0') {
          local_c9 = CONCAT11(local_c9._1_1_ + 1,(byte)local_c9);
          local_1a8 = local_1a8 + 1;
          bVar19 = (bool)(bVar19 & (byte)local_c9 == 0);
          uVar2 = local_c9;
        }
      }
      else {
        local_c9 = CONCAT11(local_c9._1_1_,(byte)local_c9 + 1);
        uVar2 = local_c9;
      }
      local_c9 = uVar2;
      local_ca = local_ca + 1;
    }
    if (((local_3c & 0xf00000) == 0) || ((local_3c & 0xf00000) == 0x100000)) {
      bVar11 = 1;
    }
    else {
      bVar11 = 0;
    }
    local_30 = 0;
    local_10 = local_3c & 0x1fff;
    uVar18 = local_3c >> 0x1c & 7;
    local_4c[0] = 4;
    local_4c[1] = 1;
    local_4c[2] = 2;
    local_4c[3] = 0x18;
    local_4c[4] = 0;
    local_4c[5] = 0;
    local_4c[6] = 0;
    local_4c[7] = 0;
    bVar11 = bVar19 & -(local_10 < (byte)(&DAT_100b2290)[uVar17 + uVar18 * 5]) & bVar11;
    local_c = CONCAT31(uVar10,bVar11);
    uVar4 = local_3c >> 0x18 & 0xf;
    if ((((uVar4 == 0) || (uVar4 == 1)) || (uVar4 == 2)) ||
       (((uVar4 == 3 || (uVar4 == 0xd)) || ((uVar4 == 0xe || (uVar4 == 0xf)))))) {
      if (bVar11 != 0) {
        bVar9 = local_4c[uVar18];
        local_30 = (uint)bVar9;
        local_80._0_2_ = CONCAT11((char)local_10,bVar9);
        local_80 = (uint)(ushort)local_80;
        if ((bVar9 == 0x18) &&
           ((abStack_246[local_10] != 0 || (local_30 = 0x10, (&DAT_100b22b8)[local_24] != '\0')))) {
          local_30 = 8;
        }
        local_c = (uint)(-(((&DAT_100b22bd)[uVar17 + local_24] & (byte)local_30) != 0) & bVar11);
      }
    }
    else {
      local_c = (uint)uVar10 << 8;
    }
    uVar4 = (uint)local_152 << 8;
    uVar18 = local_3c & 0xf0000;
    if (local_152 != 4) {
      if ((((uVar18 == 0x80000) || (uVar18 == 0x70000)) || (uVar18 == 0xf0000)) || (uVar18 == 0)) {
        uVar4 = CONCAT31((uint3)local_152,1);
      }
      else {
        uVar4 = (uint)(uint3)local_152 << 8;
      }
      local_c = CONCAT31((int3)(local_c >> 8),(byte)local_c & (byte)uVar4);
    }
    uVar4 = uVar4 & 0xffffff00;
    if (((&DAT_100b22b9)[local_24] != '\0') && (local_30 == 0x10)) {
      uVar12 = 0;
      if (uVar18 == 0xf0000) {
        uVar12 = local_c & 0xff;
      }
      uVar4 = (uint)local_152 << 8;
      local_c = uVar12;
    }
    uVar12 = local_c;
    local_20 = 0xf0000;
    if (uVar18 != 0) {
      local_20 = uVar18;
    }
    local_70 = local_20 >> 0x10;
    local_80 = (uint)CONCAT12((char)(local_20 >> 0x10),(ushort)local_80);
    iVar6 = local_24 + uVar17;
    local_34[0] = (&DAT_100b22c2)[local_38 + iVar6];
    local_34[1] = (&DAT_100b22c8)[local_38 + iVar6];
    uVar17 = CONCAT31((int3)(uVar4 >> 8),(&DAT_100b22ce)[local_38 + iVar6]);
    local_34[2] = (&DAT_100b22ce)[local_38 + iVar6];
    local_6c = 0;
    if ((char)local_c != '\0') {
      do {
        if ((2 < local_6c) || (bVar11 = local_34[local_6c], bVar11 == 0)) break;
        local_68 = puVar14[local_6c + 2];
        uVar4 = local_68 >> 0x1c & 7;
        local_c = local_68 & 0x1fff;
        uVar13 = (ushort)(uVar12 >> 0x10);
        iVar6 = (uint)uVar13 << 0x10;
        bVar8 = -((local_68 & 0x1fff) < (uint)(byte)(&DAT_100b2290)[(uVar17 >> 8) + uVar4 * 5]) &
                (byte)(local_68 >> 0x1f) & (byte)uVar12;
        bVar9 = 0;
        if (bVar8 != 0) {
          uVar18 = local_6c * 3;
          puVar7 = (uint *)(uint)local_4c[uVar4];
          local_44 = puVar7;
          local_74 = uVar18;
          *(byte *)((int)&local_80 + uVar18 + 3) = local_4c[uVar4];
          uVar17 = local_c;
          *(char *)((int)&uStack_7c + uVar18) = (char)local_c;
          if (puVar7 == (uint *)0x18) {
            puVar7 = (uint *)&DAT_00000010;
            if (abStack_246[uVar17] != 0) {
              puVar7 = (uint *)&DAT_00000008;
            }
            local_44 = puVar7;
          }
          uVar17 = local_68 & 0xff0000;
          bVar8 = -((bVar11 & (byte)puVar7) != 0) & bVar8;
          iVar5 = (uint)bVar8 << 8;
          if (local_40 == 0x42) {
            if (local_152 != 4) goto LAB_10012205;
            if ((uVar17 == 0xe40000) || (uVar17 == 0xa40000)) {
              if (((local_68 & 0xf000000) == 0) || ((local_68 & 0xf000000) == 0x9000000))
              goto LAB_10012201;
            }
            else {
LAB_100121d6:
              if ((uVar17 == 0xf40000) &&
                 (((local_68 & 0xf000000) == 0 || ((local_68 & 0xf000000) == 0xa000000))))
              goto LAB_10012201;
            }
            iVar5 = 0;
LAB_10012201:
            iVar6 = (uint)CONCAT21(uVar13,(char)((uint)iVar5 >> 8)) << 8;
          }
          else {
            if ((local_40 == 0x40) && (local_152 == 4)) {
              if ((uVar17 != 0xe40000) && (uVar17 != 0xa40000)) goto LAB_100121d6;
              iVar5 = (uint)(bVar8 & 1U - ((local_68 & 0xf000000) != 0)) << 8;
              goto LAB_10012201;
            }
LAB_10012205:
            if (((((uVar17 != 0xff0000) && (uVar17 != 0xe40000)) &&
                 ((uVar17 != 0xaa0000 || (local_152 == 0)))) &&
                ((uVar17 != 0x550000 || (local_152 != 4)))) && ((uVar17 != 0 || (local_152 != 4))))
            {
              iVar5 = 0;
            }
          }
          bVar11 = (&DAT_100b22bb)[local_24];
          if ((&DAT_100b22ba)[local_24] != '\0') {
            bVar11 = bVar11 & (byte)local_70;
          }
          uVar12 = CONCAT31((int3)((uint)iVar6 >> 8),bVar11) & 0xffffff08;
          uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),bVar11) & 0xffffff04;
          uVar18 = CONCAT31((int3)(uVar4 >> 8),bVar11) & 0xffffff02;
          bVar9 = (byte)(uVar18 >> 8);
          bVar8 = 0;
          bVar11 = -((char)uVar12 != '\0') & '\x01' << (sbyte)(uVar17 >> 0x16) |
                   -((char)uVar4 != '\0') & '\x01' << ((byte)(uVar17 >> 0x14) & 3) |
                   -((char)uVar18 != '\0') & '\x01' << ((byte)(uVar17 >> 0x12) & 3) |
                   -((bVar11 & 1) != 0) & '\x01' << ((byte)(uVar17 >> 0x10) & 3);
          iVar6 = CONCAT31((int3)(uVar12 >> 8),bVar11);
          if (local_44 == (uint *)0x1) {
            local_278[local_c] = local_278[local_c] | bVar11;
LAB_1001230f:
            bVar8 = 0xf;
          }
          else {
            if (local_44 == (uint *)0x2) {
              abStack_240[local_c] = abStack_240[local_c] | bVar11;
              goto LAB_1001230f;
            }
            if (local_44 == (uint *)&DAT_00000004) {
              bVar8 = local_26e[local_c];
            }
            else if (local_44 == (uint *)&DAT_00000008) {
              bVar8 = abStack_246[local_c];
              bVar9 = bVar9 & acStack_150[local_c] == '\0';
            }
            else if (local_44 == (uint *)&DAT_00000010) {
              abStack_24e[local_c] = abStack_24e[local_c] | bVar11;
              goto LAB_1001230f;
            }
          }
          bVar9 = bVar9 & (bVar8 & bVar11) == bVar11;
          *(byte *)((int)&uStack_7c + local_74 + 1) = bVar11;
        }
        local_59 = 0;
        uVar17 = local_68 & 0xf000000;
        local_58 = 0;
        local_57 = 0;
        local_56 = 0;
        local_55 = 0;
        local_64 = 0x1010101;
        local_60 = 0x1010101;
        local_5c = 0x101;
        local_5a = 1;
        uVar10 = (uint3)((uint)iVar6 >> 8);
        uVar12 = CONCAT31(uVar10,*(byte *)((int)&local_64 + (uVar17 >> 0x18)) & bVar9);
        if ((((uVar17 != 0) && (uVar17 != 0x4000000)) && ((char)((uint)iVar6 >> 8) == '\0')) &&
           ((&DAT_100b22b8)[local_24] == '\0')) {
          uVar12 = (uint)uVar10 << 8;
        }
        uVar17 = (uint)local_152 << 8;
        local_6c = local_6c + 1;
      } while ((char)uVar12 != '\0');
      local_c = uVar12;
    }
    uVar4 = local_c;
    uVar17 = local_10;
    if (local_30 == 4) {
      local_26e[local_10] = local_26e[local_10] | (byte)local_70;
    }
    else if (local_30 == 8) {
      if (((&DAT_100b22b8)[local_24] != '\0') && (acStack_150[local_10] != '\0')) {
        acStack_150[local_10] = '\0';
        abStack_246[uVar17] = 0;
      }
      abStack_246[uVar17] = abStack_246[uVar17] | (byte)local_70;
    }
    uVar18 = local_20;
    if (local_28 == 0x40000000) {
      local_1a4[local_c7] = (int)local_84 - (int)local_88 >> 2;
      uVar17 = 0xf0000;
      if ((local_bc & 0xf0000) != 0) {
        uVar17 = local_bc & 0xf0000;
      }
      if ((((uVar17 & 0x80000) == 0) && (uVar18 == 0x80000)) ||
         (((uVar18 & 0x80000) == 0 && (uVar17 == 0x80000)))) {
        bVar11 = 1;
      }
      else {
        bVar11 = 0;
      }
      uVar4 = CONCAT31((int3)(uVar4 >> 8),(byte)uVar4 & bVar11);
      local_c = uVar4;
      local_12 = FUN_10011c55((int)&local_80,(char *)&local_ac);
      cVar3 = '\0';
      uVar17 = extraout_EDX;
      if (local_12 != 0) {
        cVar3 = FUN_10011c55((int)&local_ac,(char *)&local_80);
        uVar17 = 2;
        if (cVar3 == '\0') {
          uVar17 = (uint)local_12;
        }
        cVar3 = (char)uVar17;
      }
      abStack_164[local_c7] = cVar3 << 4 | (byte)local_a0;
      local_c7 = local_c7 + 1;
    }
    bVar11 = (byte)uVar4;
    uVar10 = (uint3)(uVar4 >> 8);
    if (local_40 < 0x48) {
      if (local_40 != 0x47) {
        if (local_40 < 0x13) {
          if ((((local_40 != 0x12) && (local_40 != 1)) && (local_40 != 2)) &&
             (((local_40 != 3 && (local_40 != 4)) && ((local_40 != 5 && (local_40 != 8)))))) {
            if (local_40 == 9) {
              uVar10 = (uint3)(uVar17 >> 8);
              uVar17 = CONCAT31(uVar10,local_28 == 0 & bVar11);
              if ((local_152 == 2) || (local_152 == 3)) {
                local_c9 = CONCAT11(local_c9._1_1_,(byte)local_c9 + '\x01');
                if (((local_3c & 0x70000000) == (puVar14[2] & 0x70000000)) ||
                   ((local_3c & 0x70000000) == (puVar14[3] & 0x70000000))) {
                  uVar17 = (uint)uVar10 << 8;
                }
              }
              bVar9 = (byte)uVar17;
LAB_1001250a:
              bVar11 = 0;
              if (local_9c == '\0') {
                bVar11 = bVar9;
              }
              local_c = CONCAT31((int3)(uVar17 >> 8),bVar11);
              goto LAB_10012517;
            }
            goto switchD_1001278d_caseD_4b;
          }
        }
        else {
          if (local_40 == 0x40) {
            if (local_152 == 4) {
              uVar17 = puVar14[2] & 0xf000000;
              if (((uVar18 == 0x70000) && (uVar17 == 0)) ||
                 ((uVar18 == 0x30000 && (uVar17 == 0xa000000)))) {
                local_c = CONCAT31(uVar10,1);
              }
              else {
                local_c = (uint)uVar10 << 8;
              }
              local_26e[local_10] = local_26e[local_10] & (uVar17 != 0xa000000) * '\x04' + 3U;
            }
            else {
              abStack_246[local_10] = 0xf;
            }
            abStack_24e[local_10] = 0xf;
            local_c = CONCAT31((int3)(local_c >> 8),(byte)local_c & local_9c == '\0');
LAB_10012517:
            uVar17 = local_c;
            goto LAB_1001252e;
          }
          if (local_40 == 0x41) {
            abStack_246[local_10] = 0xf;
            abStack_24e[local_10] = 0xf;
            acStack_150[local_10] = '\x01';
          }
          else {
            if (local_40 != 0x42) {
              if ((local_40 == 0x43) || (local_40 == 0x44)) {
                bVar11 = bVar11 & (puVar14[2] & 0x1fff) < local_10;
                if (((local_152 == 0) || (bVar9 = bVar11, local_152 == 1)) &&
                   (bVar9 = 0, (puVar14[2] & 0xf000000) == 0)) {
                  bVar9 = bVar11;
                }
                abStack_246[local_10] = 0xf;
                abStack_24e[local_10] = 0xf;
                local_1ac = local_1ac | 1 << (local_10 & 0x1f);
                goto LAB_1001250a;
              }
              if ((local_40 == 0x45) || (local_40 == 0x46)) goto switchD_1001278d_caseD_53;
              goto switchD_1001278d_caseD_4b;
            }
            if ((local_152 != 4) && (abStack_246[local_10] = 0xf, local_152 == 0)) {
              local_ca = local_ca - 1;
            }
            abStack_24e[local_10] = 0xf;
            local_1ac = local_1ac | 1 << (local_10 & 0x1f);
          }
        }
        goto switchD_1001278d_caseD_58;
      }
      if ((local_c4 == 0x47) || (local_c4 == 0x49)) {
        bVar9 = 0;
      }
      else {
        bVar9 = 1;
      }
      uVar17 = puVar14[2];
      abStack_246[local_10] = 0xf;
      abStack_24e[local_10] = 0xf;
      local_c = CONCAT31(uVar10,bVar11 & -((uVar17 & 0x1fff) < local_10) & bVar9);
      local_9c = '\x01';
      goto switchD_1001278d_caseD_4b;
    }
    switch(local_40) {
    case 0x48:
      uVar17 = puVar14[2];
      uVar4 = local_b4 & 0x1fff;
      uVar18 = local_bc & 0x1fff;
      bVar19 = local_c4 == 0x47;
      abStack_246[local_10] = 0xf;
      bVar19 = bVar19 && ((uVar17 & 0x1fff) == uVar4 && local_10 - 1 == uVar18);
      abStack_24e[local_10] = 0xf;
      local_1ac = local_1ac | 1 << (local_10 & 0x1f);
      goto LAB_100127f3;
    case 0x49:
      if (local_c4 == 0x47) {
LAB_10012875:
        uVar17 = local_c4 & 0xffffff00;
        local_c = uVar17;
      }
      else {
        if (local_c4 == 0x49) {
          if ((local_c0 == 0x47) || (local_c0 == 0x49)) goto LAB_10012875;
          bVar19 = (puVar14[2] & 0x1fff) == (local_b4 & 0x1fff) &&
                   local_10 - 1 == (local_bc & 0x1fff);
        }
        else {
          bVar19 = (puVar14[2] & 0x1fff) < local_10;
        }
        uVar17 = CONCAT31(uVar10,bVar11 & bVar19);
        local_c = uVar17;
      }
      local_c = uVar17;
      abStack_246[local_10] = 0xf;
      abStack_24e[local_10] = 0xf;
      local_9c = '\x01';
      break;
    case 0x4a:
    case 0x4c:
    case 0x4d:
      if ((local_c4 == 0x49) && (local_c0 == 0x49)) {
        bVar11 = 1;
      }
      else {
        bVar11 = 0;
      }
      uVar17 = puVar14[2];
      bVar9 = 0;
      if (local_10 - 1 == (local_bc & 0x1fff)) {
        bVar9 = bVar11;
      }
      uVar4 = local_b4 & 0x1fff;
      abStack_246[local_10] = 0xf;
      abStack_24e[local_10] = 0xf;
      local_9c = '\0';
      uVar17 = CONCAT31((int3)(local_c >> 8),(byte)local_c & bVar9 & (uVar17 & 0x1fff) == uVar4);
      local_c = uVar17;
      local_1ac = local_1ac | 1 << (local_10 & 0x1f);
      break;
    default:
      goto switchD_1001278d_caseD_4b;
    case 0x50:
      if (local_152 != 4) {
        if (((puVar14[2] & 0x1fff) == 0) && ((puVar14[2] & 0xff0000) == 0xff0000)) {
          bVar9 = 1;
        }
        else {
          bVar9 = 0;
        }
        uVar4 = CONCAT31(uVar10,bVar11 & bVar9);
      }
    case 0x58:
switchD_1001278d_caseD_58:
      local_c = CONCAT31((int3)(uVar4 >> 8),(byte)uVar4 & local_9c == '\0');
LAB_10012528:
switchD_1001278d_caseD_4b:
      uVar17 = local_c;
      break;
    case 0x52:
      abStack_246[local_10] = abStack_246[local_10] | 7;
      abStack_24e[local_10] = 0xf;
      goto LAB_100125db;
    case 0x53:
switchD_1001278d_caseD_53:
      abStack_246[local_10] = 0xf;
      abStack_24e[local_10] = 0xf;
LAB_100125db:
      local_1ac = local_1ac | 1 << (local_10 & 0x1f);
LAB_100125ea:
      local_c = CONCAT31(uVar10,bVar11 & ((puVar14[2] & 0x1fff) < local_10 && local_9c == '\0'));
      goto LAB_10012528;
    case 0x54:
      uVar17 = puVar14[2];
      uVar4 = local_b4 & 0x1fff;
      uVar18 = local_bc & 0x1fff;
      bVar19 = local_c4 == 0x47;
      abStack_24e[local_10] = 0xf;
      bVar19 = bVar19 && ((uVar17 & 0x1fff) == uVar4 && local_10 - 1 == uVar18);
      acStack_150[local_10] = '\x01';
      local_238 = 1;
LAB_100127f3:
      local_c = CONCAT31(uVar10,bVar11 & bVar19);
      local_9c = '\0';
      goto switchD_1001278d_caseD_4b;
    case 0x55:
      abStack_246[local_10] = 0xf;
      abStack_24e[local_10] = 0xf;
      goto LAB_100125ea;
    case 0x56:
      if ((local_c4 == 0x49) && (local_c0 == 0x49)) {
        bVar11 = 1;
      }
      else {
        bVar11 = 0;
      }
      uVar17 = puVar14[2];
      uVar4 = local_b4 & 0x1fff;
      uVar18 = local_bc & 0x1fff;
      abStack_246[local_10] = 0xf;
      abStack_24e[local_10] = 0xf;
      local_9c = '\0';
      bVar9 = 0;
      if (local_10 - 1 == uVar18) {
        bVar9 = bVar11;
      }
      uVar17 = CONCAT31((int3)(local_c >> 8),(byte)local_c & (uVar17 & 0x1fff) == uVar4 & bVar9);
      local_c = uVar17;
      puVar14 = local_18;
      break;
    case 0x57:
      local_238 = 1;
      local_c = CONCAT31(uVar10,bVar11 & (local_10 == 5 && local_9c == '\0'));
      goto switchD_1001278d_caseD_4b;
    case 0x59:
      local_c9 = CONCAT11(local_c9._1_1_,(byte)local_c9 + '\x01');
      local_ca = local_ca + 1;
      uVar17 = CONCAT31((int3)(local_c >> 8),
                        (byte)local_c &
                        (local_9c == '\0' && (local_f1 == '\0' && uVar18 == 0x30000)));
      local_c = uVar17;
      local_f1 = local_f1 + '\x01';
    }
LAB_1001252e:
    uVar4 = 0;
    local_84 = puVar14;
    puVar7 = puVar14;
    do {
      if (local_34[uVar4] == 0) break;
      puVar7 = puVar7 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 3);
    puVar7 = puVar7 + 2;
    local_18 = puVar7;
    local_a0 = (int)puVar7 - (int)puVar14 >> 2;
    local_ac = local_80;
    uStack_a8 = uStack_7c;
    uStack_a4 = uStack_78;
    if ((char)uVar17 != '\0') {
      acStack_14a[local_40] = acStack_14a[local_40] + '\x01';
    }
LAB_10012575:
    if ((local_40 != 0xfffe) && (local_40 != 0xffff)) {
LAB_10012c27:
      local_b8 = local_bc;
      local_b0 = local_b4;
      local_c0 = local_c4;
      local_c4 = *local_8c;
      local_bc = *local_1c;
      local_b4 = local_90[2];
    }
LAB_10012c73:
    cVar3 = (char)local_c;
    puVar14 = puVar7;
    uVar17 = local_c;
    uVar2 = local_c9;
  } while( true );
}

