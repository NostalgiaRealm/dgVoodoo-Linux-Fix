/*
 * FUN_100a68f8 at 100a68f8
 * undefined FUN_100a68f8(void)
 * Address ranges: 100a68f8-100a8117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a68f8(uint *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  bool bVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong extraout_x1;
  undefined4 *puVar21;
  undefined4 *puVar22;
  ulonglong uVar23;
  uint *local_110;
  undefined4 *puStack_10c;
  undefined4 *local_108;
  uint *local_104;
  uint local_100;
  uint *local_fc;
  uint *local_f8;
  uint *local_f4;
  uint *local_f0;
  uint *local_ec;
  uint *local_e8;
  uint *local_e4;
  uint *local_e0;
  uint *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 *local_b0;
  uint *local_ac;
  uint *local_a8;
  int *local_a4;
  uint local_a0;
  uint *local_9c;
  uint *local_98;
  int *local_94;
  uint *local_90;
  uint *local_8c;
  uint *local_88;
  uint *local_84;
  uint *local_80;
  undefined4 *local_7c;
  uint *local_78;
  uint *local_74;
  uint local_70;
  uint *local_6c;
  uint *local_68;
  undefined4 *local_64;
  int *local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  
  local_60 = param_3 + 0x68;
  if (((*(uint *)(*local_60 + 0x44) >> 0x14 & 1) == 0) || (*(char *)((int)param_3 + 0x1b2) == '\0'))
  {
    local_54 = 0;
  }
  else {
    local_54 = 1;
  }
  puVar2 = param_3 + 6;
  local_6c = puVar2;
  local_98 = (uint *)FUN_10142218(puVar2,3,1);
  local_ac = (uint *)0x0;
  local_68 = local_98;
  FUN_100a64e8(param_1,param_2,param_3);
  local_64 = param_3 + 0x5e;
  local_f0 = (uint *)*local_64;
  local_ec = (uint *)0x12345678;
  local_f4 = (uint *)0xff;
  local_f8 = (uint *)param_3[0x5d];
  local_fc._0_1_ = 8;
  local_100 = 2;
  local_104 = (uint *)0x36;
  local_110 = param_1;
  puStack_10c = param_3;
  local_108 = param_2;
  FUN_100a3000(&local_110,0x28);
  local_44 = param_3 + 0x30;
  local_a0 = 0;
  puVar22 = param_3 + 0x5c;
  puVar3 = param_3 + 0x5b;
  puVar4 = param_3 + 0x5a;
  puVar21 = param_3 + 0x59;
  if (*(char *)((int)param_3 + 0x1b2) == '\0') {
    local_a4 = local_44;
    if (*(char *)(param_3 + 0x19) == '\0') {
      local_d8 = *puVar22;
      local_d4 = 0x12345678;
      local_e0 = (uint *)*puVar3;
      local_dc = (uint *)&DAT_000000a4;
      local_e4 = (uint *)*puVar4;
      local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
      local_ec = (uint *)*puVar21;
      local_e8 = (uint *)&DAT_000000a4;
      local_f0 = (uint *)&DAT_000000a0;
      local_f8 = (uint *)*local_44;
      local_f4 = (uint *)&DAT_000000a4;
      local_100 = 2;
      local_104 = (uint *)0x2032;
      local_110 = param_1;
      puStack_10c = param_3;
      local_108 = param_2;
      FUN_100a3000(&local_110,0x40);
    }
    else {
      puVar12 = (uint *)FUN_10142218(puVar2,3,1);
      local_dc = (uint *)*puVar22;
      local_d8 = 0;
      local_e4 = (uint *)*puVar3;
      local_e0 = (uint *)0x1a4;
      local_e8 = (uint *)*puVar4;
      local_f0 = (uint *)*puVar21;
      local_ec = (uint *)0x1a4;
      local_f8 = (uint *)0x1a4;
      local_f4 = (uint *)0xa0;
      local_fc = (uint *)*local_a4;
      local_100 = 7;
      local_108 = (undefined4 *)0x2032;
      local_110 = puVar2;
      puStack_10c = param_2;
      local_104 = puVar12;
      FUN_10143768(&local_110,0x3c);
      local_100 = 2;
      local_f0 = (uint *)0x12345678;
      local_104 = (uint *)0x36;
      local_f4 = (uint *)&DAT_000000a4;
      local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
      local_110 = param_1;
      puStack_10c = param_3;
      local_108 = param_2;
      local_f8 = puVar12;
      FUN_100a3000(&local_110,0x24);
      FUN_101422d8(puVar2,puVar12);
    }
  }
  else {
    local_a4 = local_60;
    local_94 = local_60;
    local_48 = local_64;
    local_dc = (uint *)*puVar22;
    local_d8 = 0;
    local_e4 = (uint *)*puVar3;
    local_e0 = (uint *)&DAT_000000a4;
    local_e8 = (uint *)*puVar4;
    local_f0 = (uint *)*puVar21;
    local_ec = (uint *)&DAT_000000a4;
    local_f8 = (uint *)&DAT_000000a4;
    local_f4 = (uint *)&DAT_000000a0;
    local_fc = (uint *)*local_44;
    local_100 = 7;
    local_108 = (undefined4 *)0x32;
    local_104 = local_68;
    local_110 = puVar2;
    puStack_10c = param_2;
    local_4c = param_3 + 0x5d;
    FUN_10143768(&local_110,0x3c);
    local_5c = 7;
    uVar16 = *(uint *)(*local_a4 + 0x28) & 0xe00000;
    while (uVar16 == 0) {
      iVar7 = local_5c * 3;
      local_5c = local_5c - 1;
      uVar16 = *(uint *)(*local_a4 + 0x28) >> (ulonglong)(iVar7 - 3U & 0x1f) & 7;
    }
    if (((uint)param_3[0x67] >> 2 & 1) == 0) {
      local_64 = (undefined4 *)0x0;
    }
    else {
      local_64 = (undefined4 *)FUN_100a85c0(param_1,param_2,param_3);
    }
    puVar2 = local_6c;
    local_78 = param_3 + 0x31;
    local_70 = 0;
    local_50 = local_94;
    puVar12 = local_ac;
    local_b0 = param_3;
    local_84 = param_1;
    local_68 = local_78;
    do {
      local_a4 = (int *)(local_70 * 3);
      if ((*(uint *)(*local_50 + 0x28) >> (ulonglong)((uint)local_a4 & 0x1f) & 7) != 0) {
        uVar16 = local_70;
        uVar10 = FUN_10142218(puVar2,1,1);
        local_f0 = (uint *)0x0;
        local_f4 = (uint *)(uVar16 * 4 + 0xc00);
        local_110 = puVar2;
        puVar17 = (uint *)((uint)local_f4 >> 2 & 3);
        local_80 = local_b0 + 0x33;
        local_f8 = (uint *)(uint)(byte)puVar17[0x4061cd5];
        local_fc = (uint *)*local_80;
        local_100 = 1;
        local_108 = (undefined4 *)0x36;
        puStack_10c = param_2;
        local_104 = (uint *)uVar10;
        local_88 = puVar17;
        FUN_10143768(&local_110,0x24);
        puVar15 = (uint *)(uVar10 | 0x10000000);
        local_a8 = (uint *)(*(uint *)(*local_94 + 0x24) >> (ulonglong)((uint)local_a4 & 0x1f) & 7);
        local_8c = puVar15;
        local_74 = puVar15;
        if (local_a8 == (uint *)0x3) {
          puVar11 = (uint *)FUN_10142218(puVar2,3,1);
          local_e8 = (uint *)0x0;
          local_110 = puVar2;
          local_fc = (uint *)(*local_68 | 0x40000000);
          local_f4 = (uint *)0x6c0;
          local_f8 = (uint *)0x1a4;
          local_100 = 7;
          local_108 = (undefined4 *)0x36;
          puStack_10c = param_2;
          local_104 = puVar11;
          local_f0 = puVar15;
          local_ec = puVar17;
          uVar19 = FUN_10143768(&local_110,0x2c);
LAB_100a6fd4:
          local_9c = (uint *)0x0;
          local_90 = (uint *)0x0;
        }
        else {
          puVar11 = (uint *)FUN_10142218(puVar2,3,1);
          local_e0 = (uint *)0x0;
          local_108 = (undefined4 *)0x0;
          local_110 = puVar2;
          local_f4 = (uint *)(*local_68 | 0xc0000000);
          local_ec = (uint *)0x6b0;
          local_f0 = (uint *)0x1a4;
          local_f8 = (uint *)0x1a4;
          local_fc = (uint *)local_b0[0x53];
          local_100 = 7;
          puStack_10c = param_2;
          local_104 = puVar11;
          local_e8 = puVar15;
          local_e4 = puVar17;
          uVar19 = FUN_10143768(&local_110,0x34);
          if (local_a8 == (uint *)&DAT_00000004) goto LAB_100a6fd4;
          puVar17 = (uint *)FUN_10142218(puVar2,1,1);
          local_100 = 1;
          local_ec = (uint *)0xa4;
          local_f8 = (uint *)0xa4;
          local_f4 = (uint *)0xffffffff;
          local_108 = (undefined4 *)0x10;
          local_e8 = (uint *)0xffffffff;
          local_e4 = (uint *)0x0;
          local_110 = puVar2;
          puStack_10c = param_2;
          local_104 = puVar17;
          local_fc = puVar11;
          local_f0 = puVar11;
          local_90 = puVar17;
          FUN_10143768(&local_110,0x30);
          local_108 = (undefined4 *)0x4b;
          local_f8 = (uint *)0x0;
          local_f4 = (uint *)0x0;
          local_100 = 1;
          local_110 = puVar2;
          puStack_10c = param_2;
          local_104 = puVar17;
          local_fc = puVar17;
          FUN_10143768(&local_110,0x20);
          local_104 = (uint *)FUN_10142218(puVar2,3,0);
          local_c8 = 0;
          uStack_c4 = 0;
          local_d0 = 0;
          uStack_cc = 0;
          local_d4 = 0x3f800000;
          local_f4 = (uint *)local_b0[0x2b];
          local_e4 = (uint *)0x0;
          local_e0 = (uint *)0x0;
          local_f0 = (uint *)0x1e4;
          local_ec = (uint *)0x0;
          local_e8 = (uint *)0x3f800000;
          local_110 = puVar2;
          local_d8 = 0x1e4;
          local_100 = 3;
          local_108 = (undefined4 *)0x32;
          local_f8 = (uint *)0x0;
          puStack_10c = param_2;
          local_fc = puVar17;
          local_dc = local_f4;
          local_ac = local_104;
          FUN_10143768(&local_110,0x50);
          local_100 = 4;
          local_f0 = (uint *)0x0;
          local_ec = (uint *)0x0;
          local_f8 = (uint *)0x0;
          local_110 = puVar2;
          local_108 = (undefined4 *)0x38;
          local_104 = local_ac;
          puStack_10c = param_2;
          local_fc = puVar17;
          local_f4 = puVar17;
          FUN_10143768(&local_110,0x28);
          puVar17 = (uint *)FUN_10142218(puVar2,1,1);
          local_e4 = local_88;
          local_e0 = (uint *)0x0;
          local_f4 = (uint *)(*local_78 | 0x40000000);
          local_ec = (uint *)0x6d4;
          local_f0 = (uint *)0xa4;
          local_f8 = (uint *)0xa4;
          local_110 = puVar2;
          local_108 = (undefined4 *)0x10;
          local_100 = 1;
          local_fc = local_ac;
          puStack_10c = param_2;
          local_104 = puVar17;
          local_e8 = puVar15;
          local_9c = puVar17;
          FUN_10143768(&local_110,0x34);
          if (*puVar2 == 0x10040) {
            local_e8 = (uint *)0x0;
            local_ec = (uint *)0x0;
            local_f4 = (uint *)0x3f800000;
            local_110 = puVar2;
            local_f8 = (uint *)0xe4;
            local_fc = (uint *)local_b0[0x2a];
            local_100 = 1;
            local_108 = (undefined4 *)0xe;
            puStack_10c = param_2;
            local_104 = puVar17;
            local_f0 = puVar17;
            FUN_10143768(&local_110,0x2c);
          }
          else {
            local_f8 = (uint *)0x0;
            local_f4 = (uint *)0x0;
            local_108 = (undefined4 *)0x81;
            local_100 = 1;
            local_110 = puVar2;
            puStack_10c = param_2;
            local_104 = puVar17;
            local_fc = puVar17;
            FUN_10143768(&local_110,0x20);
          }
          puVar15 = local_9c;
          local_e8 = (uint *)0x0;
          local_f8 = (uint *)0xe4;
          local_f4 = (uint *)0x42000000;
          puVar22 = local_b0 + 0x2a;
          local_110 = puVar2;
          local_fc = (uint *)*puVar22;
          local_f0 = local_9c;
          local_ec = (uint *)0x0;
          local_100 = 1;
          local_108 = (undefined4 *)0x33;
          local_104 = local_9c;
          puStack_10c = param_2;
          FUN_10143768(&local_110,0x2c);
          local_fc = (uint *)*puVar22;
          local_e8 = (uint *)0x0;
          local_f0 = puVar15;
          local_ec = (uint *)0x0;
          local_f8 = (uint *)0xe4;
          local_f4 = (uint *)0x0;
          local_100 = 1;
          local_108 = (undefined4 *)0x34;
          local_104 = puVar15;
          local_110 = puVar2;
          puStack_10c = param_2;
          uVar19 = FUN_10143768(&local_110,0x2c);
          if (local_90 != (uint *)0x0) {
            if ((puVar12 == (uint *)0x0) && ((*(uint *)(*local_94 + 0x44) >> 0x14 & 1) != 0)) {
              puVar12 = (uint *)FUN_10142218(puVar2,3,1);
              local_110 = puVar2;
              local_f0 = (uint *)&DAT_000000a4;
              local_ec = (uint *)0x0;
              local_f8 = (uint *)0xa4;
              local_100 = 7;
              local_108 = (undefined4 *)0x57;
              puStack_10c = param_2;
              local_104 = puVar12;
              local_fc = puVar12;
              local_f4 = puVar12;
              FUN_10143768(&local_110,0x28);
            }
            uVar16 = FUN_10142218(puVar2,1,0);
            local_e4 = (uint *)0x0;
            local_e0 = (uint *)0x0;
            local_110 = puVar2;
            local_ec = local_88;
            local_e8 = local_90;
            local_fc = (uint *)(*local_80 | 0x40000000);
            local_100 = 1;
            local_f4 = (uint *)0x68c;
            local_f0 = local_8c;
            local_f8 = (uint *)0xe4;
            local_108 = (undefined4 *)0x1d;
            puStack_10c = param_2;
            local_104 = (uint *)uVar16;
            FUN_10143768(&local_110,0x34);
            local_100 = uVar16 | 0x10000000;
            local_fc = (uint *)0x1;
            local_104 = (uint *)0xffffffff;
            local_108 = (undefined4 *)0x4001f;
            local_f8 = (uint *)0x0;
            local_110 = puVar2;
            puStack_10c = param_2;
            uVar19 = FUN_10143768(&local_110,0x1c);
          }
        }
        uVar23 = ZEXT48(local_b0);
        local_a4 = (int *)(uint)*(byte *)(local_b0 + 0x6a);
        local_58 = (uint)local_a4 & 4;
        if ((*(byte *)(local_b0 + 0x6a) & 4) == 0) {
          puVar15 = (uint *)0x0;
LAB_100a7080:
          FUN_100a35c0(uVar19,param_2,local_b0,puVar11);
        }
        else {
          bVar1 = true;
          uVar20 = FUN_10142218(puVar2,3,1);
          puVar15 = (uint *)uVar20;
          uVar19 = FUN_100a8128(uVar20,uVar23 & 0xffffffff,param_2);
          if ((local_a8 != (uint *)0x2) && ((*(uint *)(*local_94 + 0x44) >> 0x14 & 1) == 0)) {
            uVar19 = FUN_101422d8(puVar2,puVar11);
            puVar11 = (uint *)0x0;
            bVar1 = false;
          }
          uVar19 = FUN_100a35c0(uVar19,param_2,local_b0,uVar20 & 0xffffffff);
          if (bVar1) goto LAB_100a7080;
        }
        FUN_101422d8(puVar2,local_90);
        local_ac = (uint *)0x0;
        if (local_a8 == (uint *)0x2) {
          uVar23 = 1;
          puVar13 = (uint *)FUN_10142218(puVar2,1,1);
          local_a8 = (uint *)FUN_10142218(puVar2,extraout_x1 & 0xffffffff,uVar23 & 0xffffffff);
          puVar14 = local_88;
          puVar17 = local_8c;
          local_e0 = (uint *)0x0;
          local_110 = puVar2;
          local_e8 = local_8c;
          local_e4 = local_88;
          local_f4 = (uint *)(*local_78 | 0x40000000);
          local_f8 = (uint *)0xa4;
          local_f0 = (uint *)0xa4;
          local_ec = (uint *)0x6c0;
          local_100 = 1;
          local_108 = (undefined4 *)0x10;
          puStack_10c = param_2;
          local_104 = puVar13;
          local_fc = puVar11;
          FUN_10143768(&local_110,0x34);
          local_e0 = (uint *)0x0;
          local_e4 = (uint *)0xa4;
          local_f0 = puVar17;
          local_ec = puVar14;
          local_110 = puVar2;
          local_fc = (uint *)(*local_78 | 0x40000000);
          local_f8 = (uint *)0xa4;
          local_f4 = (uint *)0x6ac;
          local_100 = 1;
          local_108 = (undefined4 *)0x1d;
          local_104 = local_a8;
          puStack_10c = param_2;
          local_e8 = puVar13;
          FUN_10143768(&local_110,0x34);
          local_e0 = (uint *)0x0;
          local_e8 = puVar17;
          local_e4 = puVar14;
          local_108 = (undefined4 *)0x0;
          local_110 = puVar2;
          local_f4 = (uint *)(*local_80 | 0xc0000000);
          local_f8 = (uint *)0x0;
          local_f0 = (uint *)0x0;
          local_ec = (uint *)0x6bc;
          local_100 = 1;
          puStack_10c = param_2;
          local_104 = puVar13;
          local_fc = puVar13;
          FUN_10143768(&local_110,0x34);
          local_e0 = (uint *)0x0;
          local_e8 = puVar17;
          local_e4 = puVar14;
          local_110 = puVar2;
          local_f4 = (uint *)(*local_80 | 0x40000000);
          local_f8 = (uint *)0x0;
          local_f0 = (uint *)0x0;
          local_ec = (uint *)0x6d0;
          local_100 = 1;
          local_108 = (undefined4 *)0x200e;
          puStack_10c = param_2;
          local_104 = puVar13;
          local_fc = puVar13;
          uVar19 = FUN_10143768(&local_110,0x34);
          puVar22 = local_b0;
          local_110 = puVar13;
          local_ac = puVar13;
          FUN_100a67b0(uVar19,param_2,local_b0,puVar13,*local_80 | 0x40000000,0x69c,puVar17,puVar14)
          ;
          local_e8 = (uint *)&DAT_000000e4;
          local_ec = (uint *)puVar22[0x2a];
          local_e0 = (uint *)0x0;
          local_f8 = (uint *)0x0;
          local_e4 = (uint *)&DAT_3f800000;
          local_110 = puVar2;
          local_f0 = (uint *)0x0;
          local_100 = 1;
          local_fc = local_a8;
          local_108 = (undefined4 *)0x37;
          puStack_10c = param_2;
          local_104 = puVar13;
          local_f4 = puVar13;
          FUN_10143768(&local_110,0x34);
          FUN_101422d8(puVar2,local_a8);
        }
        local_60 = local_b0 + 0x2a;
        local_7c = (undefined4 *)*local_4c;
        uVar18 = *local_48;
        uVar16 = *(uint *)(*local_94 + 0x44) & 0x800000;
        puVar22 = local_b0;
        uVar10 = FUN_10142218(puVar2,1,1);
        local_108 = (undefined4 *)0x2010;
        if (uVar16 == 0) {
          local_108 = (undefined4 *)0x10;
        }
        local_f4 = local_64;
        if (local_58 == 0) {
          local_f4 = (undefined4 *)puVar22[0x54];
        }
        local_110 = puVar2;
        local_fc = puVar11;
        if (((uint)local_a4 & 4) != 0) {
          local_fc = puVar15;
        }
        local_fc = (uint *)((uint)local_fc | 0x80000000);
        local_f8 = (uint *)0xa4;
        local_100 = 1;
        local_f0 = (uint *)0xa4;
        local_ec = (uint *)0x0;
        puStack_10c = param_2;
        local_104 = (uint *)uVar10;
        FUN_10143768(&local_110,0x28);
        if (uVar16 == 0) {
          local_e8 = (uint *)0x0;
          local_f0 = (uint *)0x0;
          local_ec = (uint *)0x0;
          local_110 = puVar2;
          local_f4 = (uint *)*local_60;
          local_f8 = (uint *)0x0;
          local_100 = 1;
          local_108 = (undefined4 *)0x34;
          puStack_10c = param_2;
          local_104 = (uint *)uVar10;
          local_fc = (uint *)uVar10;
          FUN_10143768(&local_110,0x2c);
        }
        if ((*(uint *)(local_b0[0x68] + 0x44) >> 0x14 & 1) == 0) {
          FUN_101422d8(puVar2,puVar11);
          puVar11 = (uint *)0x0;
        }
        FUN_101422d8(puVar2,puVar15);
        puVar14 = (uint *)FUN_10142218(puVar2,3,1);
        local_ec = (uint *)0x0;
        local_e8 = (uint *)0x0;
        local_110 = puVar2;
        local_fc = local_7c;
        local_f8 = (uint *)0x1a4;
        local_100 = 7;
        local_108 = (undefined4 *)0x38;
        puStack_10c = param_2;
        local_104 = puVar14;
        local_f4 = (uint *)uVar18;
        local_f0 = (uint *)uVar10;
        FUN_10143768(&local_110,0x2c);
        FUN_101422d8(puVar2,uVar10);
        puVar17 = local_88;
        puVar15 = local_8c;
        puVar22 = local_b0;
        local_e0 = (uint *)0x0;
        local_110 = puVar2;
        local_e8 = local_8c;
        local_e4 = local_88;
        local_f4 = (uint *)(local_b0[0x31] | 0x40000000);
        local_f8 = (uint *)0x1a4;
        local_f0 = (uint *)0x1a4;
        local_ec = (uint *)0x680;
        local_100 = 7;
        local_108 = (undefined4 *)0x38;
        puStack_10c = param_2;
        local_104 = puVar14;
        local_fc = puVar14;
        FUN_10143768(&local_110,0x34);
        local_d4 = 0;
        local_d8 = 0x1a4;
        local_e4 = puVar15;
        local_e0 = puVar17;
        local_110 = puVar2;
        local_f0 = (uint *)(puVar22[0x31] | 0x40000000);
        local_ec = (uint *)0x1a4;
        local_e8 = (uint *)0x6a0;
        local_f4 = (uint *)puVar22[0x5a];
        local_fc = (uint *)puVar22[0x59];
        local_f8 = (uint *)0x1a4;
        local_100 = 7;
        local_108 = (undefined4 *)0x32;
        puStack_10c = param_2;
        local_104 = puVar14;
        local_dc = puVar14;
        FUN_10143768(&local_110,0x40);
        if (local_ac != (uint *)0x0) {
          local_f0 = (uint *)0x0;
          local_ec = (uint *)0x0;
          local_100 = 7;
          local_f8 = (uint *)0x1a4;
          local_f4 = local_ac;
          local_108 = (undefined4 *)0x38;
          local_110 = puVar2;
          puStack_10c = param_2;
          local_104 = puVar14;
          local_fc = puVar14;
          FUN_10143768(&local_110,0x28);
        }
        if ((*(uint *)(local_b0[0x68] + 0x44) >> 0x14 & 1) == 0) {
          FUN_101422d8(puVar2,local_8c);
          local_74 = (uint *)0x0;
        }
        puVar15 = local_98;
        bVar8 = local_70 != local_5c;
        bVar9 = local_90 != (uint *)0x0;
        bVar1 = bVar8 || bVar9;
        if (bVar1) {
          local_7c = (undefined4 *)0x0;
          local_a8 = (undefined4 *)0x32;
          local_a4 = (undefined4 *)0x38;
          local_8c = (uint *)0x0;
        }
        else {
          local_7c = (undefined4 *)0x2000;
          local_a8 = (undefined4 *)0x2032;
          local_a4 = (undefined4 *)0x2038;
          local_8c = (uint *)0x2;
        }
        if (local_9c == (uint *)0x0) {
          if ((!bVar8 && !bVar9) && (*(char *)(local_b0 + 0x19) == '\0')) {
            local_e8 = (uint *)0x12345678;
            local_f4 = (uint *)0x1a4;
            local_f0 = local_98;
            local_ec = (uint *)0x1a4;
            local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
            local_100 = 2;
            local_104 = (uint *)0x2000;
            local_110 = local_84;
            puStack_10c = local_b0;
            local_108 = param_2;
            local_f8 = puVar14;
            FUN_100a3000(&local_110,0x2c);
            goto LAB_100a7648;
          }
          local_110 = puVar2;
          local_a0 = (!bVar8 && !bVar9) | local_a0;
          local_f0 = (uint *)0x1a4;
          local_ec = (uint *)0x0;
          local_f8 = (uint *)0x1a4;
          local_f4 = local_98;
          local_100 = 7;
          local_108 = local_7c;
          local_104 = local_98;
          puStack_10c = param_2;
          local_fc = puVar14;
          FUN_10143768(&local_110,0x28);
        }
        else if ((bVar1) || (*(char *)(local_b0 + 0x19) != '\0')) {
          local_f8 = (uint *)0x0;
          local_110 = puVar2;
          local_a0 = (!bVar8 && !bVar9) | local_a0;
          local_e8 = (uint *)0x1a4;
          local_e4 = (uint *)0x0;
          local_f0 = (uint *)0x1a4;
          local_ec = local_98;
          local_100 = 7;
          local_fc = local_9c;
          local_108 = local_a8;
          local_104 = local_98;
          puStack_10c = param_2;
          local_f4 = puVar14;
          FUN_10143768(&local_110,0x30);
        }
        else {
          local_e0 = (uint *)0x12345678;
          local_ec = (uint *)0x1a4;
          local_f8 = local_9c;
          local_f4 = (uint *)0x0;
          local_e8 = local_98;
          local_e4 = (uint *)0x1a4;
          local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
          local_100 = 2;
          local_104 = (uint *)0x2032;
          local_110 = local_84;
          puStack_10c = local_b0;
          local_108 = param_2;
          local_f0 = puVar14;
          FUN_100a3000(&local_110,0x34);
LAB_100a7648:
          FUN_101422d8(puVar2,puVar15);
          local_98 = (uint *)0x0;
        }
        FUN_101422d8(puVar2,puVar14);
        puVar15 = puVar12;
        if ((*(uint *)(*local_94 + 0x44) >> 0x14 & 1) != 0) {
          puVar15 = (uint *)FUN_10142218(puVar2,3,1);
          puVar22 = local_44;
          local_f4 = (uint *)0x1f0;
          local_f0 = (uint *)0x0;
          local_110 = puVar2;
          local_fc = (uint *)*local_44;
          local_f8 = (uint *)0xff;
          local_100 = 1;
          local_108 = (undefined4 *)0x36;
          puStack_10c = param_2;
          local_104 = puVar15;
          FUN_10143768(&local_110,0x24);
          local_f4 = (uint *)0x200;
          local_f0 = (uint *)0x0;
          local_fc = (uint *)*puVar22;
          local_110 = puVar2;
          local_f8 = (uint *)0xff;
          local_100 = 2;
          local_108 = (undefined4 *)0x36;
          puStack_10c = param_2;
          local_104 = puVar15;
          FUN_10143768(&local_110,0x24);
          local_f4 = (uint *)0x210;
          local_f0 = (uint *)0x0;
          local_fc = (uint *)*puVar22;
          local_110 = puVar2;
          local_f8 = (uint *)0xff;
          local_100 = 4;
          local_108 = (undefined4 *)0x36;
          puStack_10c = param_2;
          local_104 = puVar15;
          FUN_10143768(&local_110,0x24);
          if ((*(uint *)(*local_94 + 0x44) >> 0x1d & 1) == 0) {
            uVar16 = FUN_10142218(puVar2,3,1);
            local_110 = puVar2;
            local_f4 = (uint *)0x1f0;
            local_f0 = (uint *)0x0;
            local_f8 = (uint *)0xaa;
            local_fc = (uint *)*puVar22;
            local_100 = 1;
            local_108 = (undefined4 *)0x36;
            puStack_10c = param_2;
            local_104 = (uint *)uVar16;
            FUN_10143768(&local_110,0x24);
            local_f4 = (uint *)0x200;
            local_f0 = (uint *)0x0;
            local_f8 = (uint *)0xaa;
            local_fc = (uint *)*puVar22;
            local_110 = puVar2;
            local_100 = 2;
            local_108 = (undefined4 *)0x36;
            puStack_10c = param_2;
            local_104 = (uint *)uVar16;
            FUN_10143768(&local_110,0x24);
            local_f4 = (uint *)0x210;
            local_f0 = (uint *)0x0;
            local_f8 = (uint *)0xaa;
            local_fc = (uint *)*puVar22;
            local_110 = puVar2;
            local_100 = 4;
            local_108 = (undefined4 *)0x36;
            puStack_10c = param_2;
            local_104 = (uint *)uVar16;
            FUN_10143768(&local_110,0x24);
            local_f0 = (uint *)0x1a4;
            local_ec = (uint *)0x0;
            local_fc = (uint *)(uVar16 | 0x80000000);
            local_f8 = (uint *)0x1a4;
            local_100 = 7;
            local_108 = (undefined4 *)0x0;
            local_110 = puVar2;
            puStack_10c = param_2;
            local_104 = (uint *)uVar16;
            local_f4 = puVar15;
            FUN_10143768(&local_110,0x28);
          }
          else {
            uVar16 = local_b0[0x53];
          }
          local_108 = (undefined4 *)0x0;
          local_f4 = (uint *)(uVar16 | 0x80000000);
          local_f0 = (uint *)0x1a4;
          local_ec = (uint *)0x0;
          local_f8 = (uint *)0x1a4;
          local_100 = 7;
          local_110 = puVar2;
          puStack_10c = param_2;
          local_104 = puVar15;
          local_fc = puVar15;
          uVar19 = FUN_10143768(&local_110,0x28);
          puVar22 = local_b0;
          FUN_100a35c0(uVar19,param_2,local_b0,puVar15);
          if (uVar16 != puVar22[0x53]) {
            FUN_101422d8(puVar2,uVar16);
          }
          local_108 = (undefined4 *)0x0;
          local_f4 = (uint *)((uint)puVar11 | 0x80000000);
          local_f0 = (uint *)0x1a4;
          local_ec = (uint *)0x0;
          local_f8 = (uint *)0x1a4;
          local_100 = 7;
          local_110 = puVar2;
          puStack_10c = param_2;
          local_104 = puVar15;
          local_fc = puVar15;
          FUN_10143768(&local_110,0x28);
          uVar19 = FUN_101422d8(puVar2,puVar11);
          puVar11 = (uint *)0x0;
          if (local_58 == 0) {
            FUN_100a35c0(uVar19,param_2,local_b0,puVar15);
          }
          else {
            uVar23 = FUN_10142218(puVar2,3,1);
            puVar22 = local_b0;
            uVar19 = FUN_100a8128(uVar23,local_b0,param_2);
            FUN_100a35c0(uVar19,param_2,puVar22,uVar23 & 0xffffffff);
            FUN_101422d8(puVar2,uVar23 & 0xffffffff);
          }
          FUN_101422d8(puVar2,puVar15);
          if (((*(uint *)(*local_94 + 0x44) >> 0x17 & 1) == 0) &&
             ((*(uint *)(*local_94 + 0x28) >> 0x1e & 1) == 0)) {
            bVar6 = false;
            uVar18 = 0x10;
          }
          else {
            bVar6 = true;
            uVar18 = 0x2010;
          }
          puVar17 = (uint *)FUN_10142218(puVar2,1,1);
          local_f4 = local_64;
          if (local_58 == 0) {
            local_f4 = (undefined4 *)local_b0[0x54];
          }
          local_ec = (uint *)0x0;
          local_f8 = (uint *)0xa4;
          local_100 = 1;
          local_f0 = (uint *)0xa4;
          local_110 = puVar2;
          puStack_10c = param_2;
          local_108 = (undefined4 *)uVar18;
          local_104 = puVar17;
          local_fc = puVar15;
          uVar19 = FUN_10143768(&local_110,0x28);
          if (!bVar6) {
            local_e8 = (uint *)0x0;
            local_f0 = (uint *)0x0;
            local_ec = (uint *)0x0;
            local_100 = 1;
            local_f4 = (uint *)*local_60;
            local_110 = puVar2;
            local_f8 = (uint *)0x0;
            local_108 = (undefined4 *)0x34;
            puStack_10c = param_2;
            local_104 = puVar17;
            local_fc = puVar17;
            uVar19 = FUN_10143768(&local_110,0x2c);
          }
          puVar22 = local_b0;
          local_110 = puVar17;
          FUN_100a67b0(uVar19,param_2,local_b0,puVar17,*local_80,0x67c,0xffffffff,0xffffffff);
          FUN_101422d8(puVar2,puVar17);
          puVar14 = (uint *)FUN_10142218(puVar2,3,1);
          local_ec = (uint *)0x0;
          local_e8 = (uint *)0x0;
          local_f4 = (uint *)puVar22[0x60];
          local_110 = puVar2;
          local_f8 = (uint *)0x1a4;
          local_fc = (uint *)puVar22[0x5f];
          local_100 = 7;
          local_108 = (undefined4 *)0x38;
          puStack_10c = param_2;
          local_104 = puVar14;
          local_f0 = puVar17;
          FUN_10143768(&local_110,0x2c);
          puVar15 = local_74;
          local_110 = puVar2;
          local_e4 = local_88;
          local_e0 = (uint *)0x0;
          local_f4 = (uint *)(*local_78 | 0x40000000);
          local_ec = (uint *)0x690;
          local_e8 = local_74;
          local_f0 = (uint *)0x1a4;
          local_f8 = (uint *)&DAT_000000a4;
          local_100 = 7;
          local_108 = (undefined4 *)0x38;
          puStack_10c = param_2;
          local_104 = puVar14;
          local_fc = puVar14;
          FUN_10143768(&local_110,0x34);
          FUN_101422d8(puVar2,puVar15);
          puVar15 = local_ac;
          local_74 = (uint *)0x0;
          if (local_ac != (uint *)0x0) {
            local_f0 = (uint *)0x0;
            local_ec = (uint *)0x0;
            local_f8 = (uint *)0x1a4;
            local_f4 = local_ac;
            local_100 = 7;
            local_108 = (undefined4 *)0x38;
            local_110 = puVar2;
            puStack_10c = param_2;
            local_104 = puVar14;
            local_fc = puVar14;
            FUN_10143768(&local_110,0x28);
            FUN_101422d8(puVar2,puVar15);
            local_ac = (uint *)0x0;
          }
          puVar15 = puVar14;
          if (local_9c == (uint *)0x0) {
            if (puVar12 == (uint *)0x0) goto LAB_100a7d5c;
            if ((!bVar8 && !bVar9) && (*(char *)(local_b0 + 0x19) == '\0')) {
              local_e8 = (uint *)0x12345678;
              local_ec = (uint *)0x1a4;
              local_f4 = (uint *)0x1a4;
              local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
              local_100 = 3;
              local_104 = (uint *)0x2000;
              local_110 = local_84;
              puStack_10c = local_b0;
              local_108 = param_2;
              local_f8 = puVar14;
              local_f0 = puVar12;
              FUN_100a3000(&local_110,0x2c);
              goto LAB_100a7be4;
            }
            local_110 = puVar2;
            local_a0 = (uint)local_8c | local_a0;
            local_f0 = (uint *)0x1a4;
            local_ec = (uint *)0x0;
            local_f8 = (uint *)0x1a4;
            local_100 = 7;
            local_108 = local_7c;
            puStack_10c = param_2;
            local_104 = puVar12;
            local_fc = puVar14;
            local_f4 = puVar12;
            FUN_10143768(&local_110,0x28);
          }
          else if ((bVar1) || (*(char *)(local_b0 + 0x19) != '\0')) {
            local_a0 = (uint)local_8c | local_a0;
            local_f4 = puVar14;
            if (puVar12 == (uint *)0x0) {
              local_f0 = (uint *)0x1a4;
              local_ec = (uint *)0x0;
              local_100 = 7;
              local_fc = local_9c;
              local_f8 = (uint *)0x0;
              local_110 = puVar2;
              local_108 = local_a4;
              puStack_10c = param_2;
              local_104 = puVar14;
              FUN_10143768(&local_110,0x28);
              goto LAB_100a7d5c;
            }
            local_e8 = (uint *)0x1a4;
            local_e4 = (uint *)0x0;
            local_f0 = (uint *)0x1a4;
            local_100 = 7;
            local_fc = local_9c;
            local_f8 = (uint *)0x0;
            local_110 = puVar2;
            local_108 = local_a8;
            puStack_10c = param_2;
            local_104 = puVar12;
            local_ec = puVar12;
            FUN_10143768(&local_110,0x30);
          }
          else {
            local_f0 = puVar14;
            if (puVar12 == (uint *)0x0) {
              local_e8 = (uint *)0x12345678;
              local_ec = (uint *)0x1a4;
              local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
              local_100 = 3;
              local_104 = (uint *)0x2038;
              local_f8 = local_9c;
              local_f4 = (uint *)0x0;
              local_110 = local_84;
              puStack_10c = local_b0;
              local_108 = param_2;
              FUN_100a3000(&local_110,0x2c);
            }
            else {
              local_e0 = (uint *)0x12345678;
              local_e4 = (uint *)0x1a4;
              local_ec = (uint *)0x1a4;
              local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
              local_100 = 3;
              local_104 = (uint *)0x2032;
              local_f8 = local_9c;
              local_f4 = (uint *)0x0;
              local_110 = local_84;
              puStack_10c = local_b0;
              local_108 = param_2;
              local_e8 = puVar12;
              FUN_100a3000(&local_110,0x34);
LAB_100a7be4:
              FUN_101422d8(puVar2,puVar12);
              puVar12 = (uint *)0x0;
            }
          }
          puVar15 = puVar12;
          if (puVar12 != puVar14) {
            FUN_101422d8(puVar2,puVar14);
          }
        }
LAB_100a7d5c:
        FUN_101422d8(puVar2,local_9c);
        FUN_101422d8(puVar2,puVar11);
        FUN_101422d8(puVar2,local_ac);
        FUN_101422d8(puVar2,local_74);
        puVar12 = puVar15;
        if (local_90 != (uint *)0x0) {
          local_110 = puVar2;
          local_108 = (undefined4 *)0x15;
          local_104 = (uint *)0x0;
          puStack_10c = param_2;
          FUN_10143768(&local_110,0x10);
        }
      }
      param_1 = local_84;
      param_3 = local_b0;
      local_70 = local_70 + 1;
    } while (local_70 < 8);
    local_ac = puVar12;
    FUN_100a8720(local_84,local_b0,4);
    puVar2 = local_98;
    if (local_98 != (uint *)0x0) {
      uVar16 = ~(local_a0 << 0xd) & 0x2000;
      if ((uVar16 == 0) || (*(char *)(param_3 + 0x19) == '\0')) {
        local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
        local_104 = (uint *)(uVar16 | 0x36);
        local_110 = param_1;
        puStack_10c = param_3;
        local_f0 = (uint *)0x12345678;
        local_f8 = local_98;
        local_f4 = (uint *)&DAT_000000a4;
        local_100 = 2;
        local_108 = param_2;
        FUN_100a3000(&local_110,0x24);
      }
      else {
        local_100 = 7;
        local_fc = local_98;
        local_f8 = (uint *)0x1a4;
        local_f4 = (uint *)0x0;
        local_108 = (undefined4 *)0x2036;
        local_104 = local_98;
        local_110 = local_6c;
        puStack_10c = param_2;
        FUN_10143768(&local_110,0x20);
        local_f0 = (uint *)0x12345678;
        local_100 = 2;
        local_104 = (uint *)0x36;
        local_f8 = puVar2;
        local_f4 = (uint *)&DAT_000000a4;
        local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
        local_110 = param_1;
        puStack_10c = param_3;
        local_108 = param_2;
        FUN_100a3000(&local_110,0x24);
      }
    }
  }
  puVar2 = local_ac;
  if (local_54 == 0) {
    local_ec = (uint *)0x0;
    local_e8 = (uint *)0x0;
    uVar5 = 0xf;
    if (*(char *)(param_3 + 0x6c) == '\0') {
      uVar5 = 7;
    }
    local_fc = (uint *)CONCAT31(local_fc._1_3_,uVar5);
    local_e0 = (uint *)0x12345678;
    local_e4 = (uint *)&DAT_3f800000;
    local_f4 = (uint *)&DAT_000000e4;
    local_f0 = (uint *)0x0;
    local_f8 = (uint *)param_3[0x2b];
    local_100 = 3;
    local_104 = (uint *)0x36;
    local_110 = param_1;
    puStack_10c = param_3;
    local_108 = param_2;
    FUN_100a3000(&local_110,0x34);
  }
  else if (local_ac != (uint *)0x0) {
    uVar16 = ~(local_a0 << 0xc) & 0x2000;
    if ((uVar16 == 0) || (*(char *)(param_3 + 0x19) == '\0')) {
      local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
      local_104 = (uint *)(uVar16 | 0x36);
      local_f0 = (uint *)0x12345678;
      local_f8 = local_ac;
      local_f4 = (uint *)&DAT_000000a4;
      local_100 = 3;
      local_110 = param_1;
      puStack_10c = param_3;
      local_108 = param_2;
      FUN_100a3000(&local_110,0x24);
    }
    else {
      local_100 = 7;
      local_fc = local_ac;
      local_f8 = (uint *)0x1a4;
      local_f4 = (uint *)0x0;
      local_108 = (undefined4 *)0x2036;
      local_104 = local_ac;
      local_110 = local_6c;
      puStack_10c = param_2;
      FUN_10143768(&local_110,0x20);
      local_f0 = (uint *)0x12345678;
      local_100 = 3;
      local_104 = (uint *)0x36;
      local_f8 = puVar2;
      local_f4 = (uint *)&DAT_000000a4;
      local_fc = (uint *)CONCAT31(local_fc._1_3_,7);
      local_110 = param_1;
      puStack_10c = param_3;
      local_108 = param_2;
      FUN_100a3000(&local_110,0x24);
    }
  }
  uVar18 = FUN_101422d8(local_6c,local_ac);
  FUN_101422d8(uVar18,local_98);
  return;
}

