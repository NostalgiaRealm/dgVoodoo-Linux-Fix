/*
 * FUN_10095c80 at 10095c80
 * undefined FUN_10095c80(void)
 * Address ranges: 10095c80-100965ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10095c80(undefined8 param_1,uint *param_2,undefined4 param_3,uint param_4,ulonglong param_5
                 ,ulonglong *param_6)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined1 extraout_w10;
  uint extraout_w11;
  uint *puVar12;
  ulonglong *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint extraout_s16;
  uint *local_120;
  undefined4 uStack_11c;
  uint local_118;
  uint *local_114;
  uint *local_110;
  uint *local_10c;
  uint *local_108;
  uint *local_104;
  uint *local_100;
  uint *puStack_fc;
  undefined4 local_f8;
  uint *local_e0;
  ulonglong *local_dc;
  uint *local_d8;
  undefined8 local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  uint local_b0;
  undefined1 local_ac;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint local_90;
  uint local_8c;
  uint local_80;
  uint uStack_7c;
  ulonglong uStack_78;
  int local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint local_60;
  byte local_5c;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_d8 = param_2 + 0x104;
  bVar2 = (byte)*local_d8;
  puVar13 = (ulonglong *)(uint)bVar2;
  uVar9 = (uint)((param_5 & 0xffffffffffff) >> ((ulonglong)((uint)bVar2 * 3) & 0x3f)) & 7;
  puVar14 = (uint *)(uint)bVar2;
  pcVar1 = (char *)((int)puVar14 + param_2[0x3d] + 0x14f);
  if ((*(char *)(uVar9 + 0x10187380) != *pcVar1) && (*(char *)((int)param_2 + 0xf2) == '\0')) {
    uVar9 = 0;
  }
  if (param_6 == (ulonglong *)0x0) {
    local_80 = 0;
    local_c0 = 0xffffffffffffffff;
    uStack_b8 = 0xffffffffffffffff;
    uStack_7c = uStack_7c & 0xffffff00;
    local_d0 = (ulonglong)uStack_7c << 0x20;
  }
  else {
    uStack_78 = param_6[1];
    local_d0 = *param_6;
    uStack_b8 = param_6[3];
    local_c0 = param_6[2];
  }
  local_8c = 0;
  if ((3 < uVar9 - 1 && uVar9 != 7) || (bVar5 = true, 0x50 < *param_2)) {
    bVar5 = false;
  }
  puVar12 = param_2 + 0xf9;
  bVar3 = (&DAT_10187378)[uVar9];
  bVar4 = (byte)*puVar12;
  *(byte *)puVar12 =
       (((bVar4 >> ((ulonglong)(bVar3 >> 6) << 1) & 3) << 2 |
        bVar4 >> (ulonglong)((bVar3 >> 4 & 3) << 1) & 3) << 2 |
       bVar4 >> (ulonglong)((bVar3 >> 2 & 3) << 1) & 3) << 2 |
       bVar4 >> (ulonglong)((bVar3 & 3) << 1) & 3;
  uVar7 = param_2[0x105];
  *(undefined1 *)(param_2 + 0x105) = 0;
  local_e0 = (uint *)(uint)(byte)uVar7;
  uStack_c8 = uStack_78;
  local_90 = param_4;
  if ((0x92U >> uVar9 & 1) == 0) {
    if (uVar9 - 5 < 2) {
      iVar11 = 0x10;
      if (uVar9 != 6) {
        iVar11 = 0;
      }
      local_80 = FUN_10142138(param_2,iVar11 + (int)puVar14,uVar9 == 6,iVar11 + (int)puVar14);
      puVar12 = param_2 + 0xf8;
      uStack_7c = CONCAT31(uStack_7c._1_3_,extraout_w10);
      uStack_68 = 0xffffffff;
      uStack_64 = 0xffffffff;
      local_70 = -1;
      uStack_6c = 0xffffffff;
      local_60 = *puVar12 | 0x10000000;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      local_50 = -1;
      uStack_4c = 0xffffffff;
      uVar7 = 6;
      if (uVar9 != 6) {
        uVar7 = 4;
      }
      local_5c = (byte)(extraout_w11 >> (ulonglong)uVar7) & 3;
      uVar9 = (uint)(param_5 >> 0x20);
      uVar7 = uVar9 >> 0x12 & 1;
      uVar9 = (uVar9 >> 0x11 & 1) << 1 | uVar7;
      if ((uVar9 == 0) || (uVar9 == 1)) {
        bVar2 = (byte)param_2[0xcd];
        if ((bVar2 >> 3 & 1) == 0) goto LAB_10096164;
        *(byte *)(param_2 + 0xcd) = bVar2 & 7;
        puVar15 = (uint *)0x1;
      }
      else {
LAB_10096164:
        puVar15 = (uint *)0x0;
      }
      if (uVar7 == 0) {
        if ((uVar9 == 2) || ((param_2[0xcd] & 7) != 0)) {
          local_100 = (uint *)0x0;
          local_108 = param_2 + 0x128;
          local_114 = param_2 + 0xcc;
          local_118 = param_2[200] | 0x46;
          local_104 = &local_60;
          local_10c = &local_80;
          local_120 = param_2;
          uStack_11c = param_3;
          local_110 = puVar12;
          FUN_10143908(&local_120,0x24);
          goto LAB_10096394;
        }
      }
      else if (((uVar9 - 1 & 0xfffffffd) == 0) && ((uVar9 == 3 || ((param_2[0xcd] & 7) != 0)))) {
        if (*puVar12 == extraout_s16) {
          local_d0 = local_d0 & 0xffffffff00000000;
          uVar9 = 0;
          local_8c = extraout_s16;
        }
        else {
          uVar9 = (uint)local_d0;
        }
        if (uVar9 == 0) {
          uVar8 = FUN_10142218(param_2,4,1);
          local_c0 = 0xffffffffffffffff;
          uStack_b8 = 0xffffffffffffffff;
          local_d0 = CONCAT44(local_d0._4_4_,uVar8);
        }
        local_d0._0_5_ = CONCAT14(0xe4,(uint)local_d0);
        uVar9 = 0;
        local_e0 = param_2 + 0x128;
        local_dc = (ulonglong *)puVar14;
        local_d8 = puVar15;
        do {
          local_f8 = 0;
          local_110 = (uint *)(1 << (ulonglong)(uVar9 & 0x1f) & 0xffU | 0x100);
          puStack_fc = &local_60;
          local_104 = &local_80;
          local_114 = (uint *)(&DAT_101871e0)[uVar9];
          local_118 = 0x80000046;
          local_120 = param_2;
          uStack_11c = param_3;
          local_10c = (uint *)&local_d0;
          local_108 = puVar12;
          local_100 = param_2 + 0x128;
          FUN_10143908(&local_120,0x2c);
          puVar15 = local_d8;
          puVar13 = local_dc;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        local_b0 = param_2[0x28];
        local_ac = 0xe4;
        local_a0 = 0x3e4ccccd;
        uStack_9c = 0xffffffff;
        uStack_98 = 0xffffffff;
        uStack_94 = 0xffffffff;
        local_108 = &local_b0;
        local_104 = (uint *)0x0;
        local_10c = (uint *)&local_d0;
        local_110 = (uint *)&local_d0;
        local_114 = (uint *)0x101;
        local_118 = 0x11;
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_10143908(&local_120,0x20);
        local_100 = &local_60;
        puStack_fc = (uint *)0x0;
        local_104 = local_e0;
        local_108 = &local_80;
        local_110 = (uint *)&local_d0;
        local_114 = (uint *)0x102;
        local_118 = 0x46;
        local_120 = param_2;
        uStack_11c = param_3;
        local_10c = puVar12;
        FUN_10143908(&local_120,0x28);
        local_100 = (uint *)&local_d0;
        puStack_fc = (uint *)0x0;
        local_104 = (uint *)0x100;
        local_108 = &local_b0;
        local_10c = (uint *)&local_d0;
        local_110 = (uint *)0x155;
        local_114 = param_2 + 0xcc;
        local_118 = 0x32;
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_10143908(&local_120,0x28);
LAB_10096394:
        pbVar6 = (byte *)((int)param_2 + ((int)puVar13 >> 3) + 0xac);
        *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)((uint)puVar13 & 7));
      }
      if (puVar15 != (uint *)0x0) {
        local_b0 = param_2[0x28];
        local_110 = param_2 + 0xcc;
        local_ac = 0xe4;
        uStack_9c = 0xffffffff;
        uStack_98 = 0xffffffff;
        local_a0 = 0x3f800000;
        uStack_94 = 0xffffffff;
        local_10c = &local_b0;
        local_108 = (uint *)0x0;
        local_114 = (uint *)0x108;
        local_118 = 0x36;
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_10143908(&local_120,0x1c);
      }
      goto LAB_100965b8;
    }
    uVar7 = (uint)local_d0;
    if (uVar9 != 2) {
      if (uVar9 != 3) {
        if (uVar9 == 0) {
          local_b0 = param_2[0x29];
          local_114 = param_2 + 0xcc;
          local_ac = 0xe4;
          local_a0 = 0;
          uStack_9c = 0;
          uStack_98 = 0;
          uStack_94 = 0x3f800000;
          local_110 = &local_b0;
          local_10c = (uint *)0x0;
          local_118 = 0x36;
          local_120 = param_2;
          uStack_11c = param_3;
          FUN_10143908(&local_120,0x18);
        }
        goto LAB_100965b8;
      }
      if (*pcVar1 == '\x02') {
        if (uVar7 == 0) {
          uVar7 = FUN_10142218(param_2,4,1);
          local_c0 = 0xffffffffffffffff;
          uStack_b8 = 0xffffffffffffffff;
          local_d0 = CONCAT44(local_d0._4_4_,uVar7);
        }
        local_d0._0_5_ = CONCAT14(0xb,(uint)local_d0);
        local_dc = (ulonglong *)(param_2 + 0xf8);
        if ((uint)*local_dc != uVar7) {
          uVar7 = FUN_10144028((char)*puVar12,0xb);
          local_110 = (uint *)(uVar7 & 0xff);
          local_10c = (uint *)0x0;
          local_114 = (uint *)&local_d0;
          local_118 = 0x36;
          local_120 = param_2;
          uStack_11c = param_3;
          FUN_10143908(&local_120,0x18);
        }
        uStack_7c = CONCAT31(uStack_7c._1_3_,0xe4);
        local_80 = param_2[0x28];
        uStack_68 = 0xffffffff;
        uStack_64 = 0xffffffff;
        local_70 = -1;
        uStack_6c = 0xffffffff;
        local_10c = &local_80;
        local_108 = (uint *)0x0;
        local_110 = (uint *)&local_d0;
        local_114 = (uint *)0x104;
        local_118 = 0x36;
        local_120 = param_2;
        uStack_11c = param_3;
        FUN_10143908(&local_120,0x1c);
        local_dc[1] = uStack_c8;
        *local_dc = local_d0;
        local_dc[3] = uStack_b8;
        local_dc[2] = local_c0;
      }
      goto LAB_10095f20;
    }
    puVar12 = param_2 + 0xcc;
    local_dc = (ulonglong *)puVar12;
    if ((bVar5) && ((*puVar12 & 0x3f00) != 0)) {
      uVar10 = (undefined1)param_2[0xcd];
      if (uVar7 == 0) {
        uVar8 = FUN_10142218(param_2,4,1);
        local_c0 = 0xffffffffffffffff;
        uStack_b8 = 0xffffffffffffffff;
        local_d0 = CONCAT44(local_d0._4_4_,uVar8);
      }
      local_d0._0_5_ = CONCAT14(uVar10,(uint)local_d0);
      puVar12 = (uint *)&local_d0;
    }
    local_80 = FUN_10142138(param_2,puVar14 + 4,1,puVar14 + 4);
    local_104 = param_2 + 0x110;
    local_100 = param_2 + 0x11c;
    uStack_68 = 0xffffffff;
    uStack_64 = 0xffffffff;
    local_70 = -1;
    uStack_6c = 0xffffffff;
    uStack_7c = CONCAT31(uStack_7c._1_3_,local_e0._0_1_);
    local_110 = param_2 + 0xf8;
    local_118 = param_2[200] | local_90;
    puStack_fc = (uint *)0x0;
    local_108 = local_d8;
    local_10c = &local_80;
    local_120 = param_2;
    uStack_11c = param_3;
    local_114 = puVar12;
    FUN_10143908(&local_120,0x28);
    if (bVar5) {
      local_ac = 0xe4;
      local_b0 = param_2[0x18];
      uStack_9c = 0xffffffff;
      uStack_98 = 0xffffffff;
      local_a0 = (uint)bVar2 * 0x20 + 0x2c0;
      local_5c = 0xe4;
      local_50 = (uint)bVar2 * 0x20 + 0x2d0;
      uStack_94 = 0xffffffff;
      uStack_4c = 0xffffffff;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      local_60 = local_b0;
      uVar9 = FUN_10144028(0xe4,(char)puVar12[1]);
      puVar14 = (uint *)(uVar9 & 0xff | 0x100);
      local_108 = &local_b0;
      local_104 = (uint *)0x0;
      local_118 = 1;
      local_120 = param_2;
      uStack_11c = param_3;
      local_114 = puVar12;
      local_110 = puVar14;
      local_10c = puVar12;
      FUN_10143908(&local_120,0x20);
      local_108 = &local_60;
      local_104 = (uint *)0x0;
      local_118 = 0x3c;
      local_114 = (uint *)local_dc;
      local_120 = param_2;
      uStack_11c = param_3;
      local_110 = puVar14;
      local_10c = puVar12;
      FUN_10143908(&local_120,0x20);
    }
  }
  else {
LAB_10095f20:
    if (uVar9 == 4) {
      uVar7 = (uint)local_e0 & 3;
      puVar14 = (uint *)(uVar7 | (uVar7 | (uVar7 | (int)local_e0 << 2) << 2) << 2);
    }
    else {
      puVar14 = local_e0;
      if (uVar9 == 7) {
        puVar14 = (uint *)((uint)local_e0 & 0xfffffff0 | ((uint)local_e0 & 3) << 2 |
                          (uint)local_e0 >> 2 & 3);
      }
    }
    local_ac = SUB41(puVar14,0);
    puVar14 = param_2 + 0xcc;
    local_dc = (ulonglong *)puVar14;
    if ((bVar5) && ((*puVar14 & 0x3f00) != 0)) {
      uVar10 = (undefined1)param_2[0xcd];
      if ((int)local_d0 == 0) {
        uVar8 = FUN_10142218(param_2,4,1);
        local_c0 = 0xffffffffffffffff;
        uStack_b8 = 0xffffffffffffffff;
        local_d0 = CONCAT44(local_d0._4_4_,uVar8);
      }
      local_d0._0_5_ = CONCAT14(uVar10,(uint)local_d0);
      puVar14 = (uint *)&local_d0;
    }
    iVar11 = 0x20;
    if (uVar9 != 3) {
      iVar11 = 0;
    }
    iVar11 = iVar11 + (uint)bVar2;
    uVar8 = 2;
    if (uVar9 != 3) {
      uVar8 = 0;
    }
    local_e0 = puVar14;
    local_b0 = FUN_10142138(param_2,iVar11,uVar8,iVar11);
    local_104 = param_2 + 0x110;
    local_100 = param_2 + 0x11c;
    local_110 = param_2 + 0xf8;
    uStack_98 = 0xffffffff;
    uStack_94 = 0xffffffff;
    local_a0 = -1;
    uStack_9c = 0xffffffff;
    local_118 = param_2[200] | local_90;
    puStack_fc = (uint *)0x0;
    local_108 = local_d8;
    local_10c = &local_b0;
    local_120 = param_2;
    uStack_11c = param_3;
    local_114 = puVar14;
    FUN_10143908(&local_120,0x28);
    if (bVar5) {
      uStack_7c = CONCAT31(uStack_7c._1_3_,0xe4);
      local_80 = param_2[0x18];
      uStack_6c = 0xffffffff;
      uStack_68 = 0xffffffff;
      local_70 = (uint)bVar2 * 0x20 + 0x2c0;
      local_5c = 0xe4;
      local_50 = (uint)bVar2 * 0x20 + 0x2d0;
      uStack_64 = 0xffffffff;
      uStack_4c = 0xffffffff;
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      local_60 = local_80;
      uVar9 = FUN_10144028(0xe4,(char)puVar14[1]);
      puVar12 = (uint *)(uVar9 & 0xff | 0x100);
      local_108 = &local_80;
      local_104 = (uint *)0x0;
      local_118 = 1;
      local_120 = param_2;
      uStack_11c = param_3;
      local_114 = puVar14;
      local_110 = puVar12;
      local_10c = puVar14;
      FUN_10143908(&local_120,0x20);
      local_108 = &local_60;
      local_104 = (uint *)0x0;
      local_118 = 0x3c;
      local_114 = (uint *)local_dc;
      local_120 = param_2;
      uStack_11c = param_3;
      local_110 = puVar12;
      local_10c = puVar14;
      FUN_10143908(&local_120,0x20);
    }
  }
  pbVar6 = (byte *)((int)param_2 + ((int)puVar13 >> 3) + 0xac);
  *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(bVar2 & 7));
LAB_100965b8:
  FUN_101422d8(param_2,(uint)local_d0);
  FUN_101422d8(param_2,local_8c);
  return;
}

