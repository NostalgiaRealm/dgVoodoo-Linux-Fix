/*
 * FUN_1004c928 at 1004c928
 * undefined FUN_1004c928(void)
 * Address ranges: 1004c928-1004e597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c928(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint uVar14;
  uint *puVar15;
  undefined8 uVar16;
  ulonglong extraout_x1;
  undefined4 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint *puVar20;
  undefined1 auVar21 [16];
  uint *local_130;
  uint *puStack_12c;
  uint *local_128;
  uint *local_124;
  uint local_120;
  uint *local_11c;
  uint *local_118;
  uint *local_114;
  uint *local_110;
  uint *local_10c;
  uint *local_108;
  uint *local_104;
  uint *local_100;
  uint *local_fc;
  uint local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  uint *local_d0;
  uint *local_cc;
  uint *local_c8;
  uint *local_c4;
  uint local_c0;
  uint *local_bc;
  uint *local_b8;
  uint *local_b4;
  uint *local_b0;
  uint *local_ac;
  uint *local_a8;
  uint *local_a4;
  uint *local_a0;
  uint *local_9c;
  uint *local_98;
  uint *local_94;
  uint *local_90;
  uint *local_8c;
  uint *local_88;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  uint *local_78;
  uint local_74;
  uint *local_70;
  uint *local_6c;
  uint local_68;
  int local_64;
  uint *local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  
  local_68 = param_4 & 0xff;
  local_88 = param_3 + 0x60;
  if (((*(uint *)(*local_88 + 0x44) >> 0x14 & 1) == 0) || (*(char *)((int)param_3 + 0x192) == '\0'))
  {
    local_64 = 0;
  }
  else {
    local_64 = 1;
  }
  puVar1 = param_3 + 4;
  local_7c = puVar1;
  local_a8 = (uint *)FUN_1007e930(puVar1,3,1);
  local_cc = (uint *)0x0;
  local_a0 = local_a8;
  FUN_1004c510(param_1,param_2,param_3);
  local_78 = param_3 + 0x56;
  local_b4 = param_3 + 0x55;
  local_110 = (uint *)*local_78;
  local_118 = (uint *)*local_b4;
  local_10c = (uint *)0x12345678;
  local_114 = (uint *)0xff;
  local_11c._0_1_ = 8;
  local_120 = 2;
  local_124 = (uint *)0x36;
  local_130 = param_1;
  puStack_12c = param_3;
  local_128 = param_2;
  FUN_1004a798(&local_130,0x28);
  puVar10 = local_88;
  puVar9 = param_3 + 0x2c;
  puVar15 = param_3 + 0x54;
  local_c0 = 0;
  puVar8 = param_3 + 0x53;
  puVar12 = param_3 + 0x52;
  puVar20 = param_3 + 0x51;
  local_4c = puVar9;
  if (*(char *)((int)param_3 + 0x192) == '\0') {
    if ((char)param_3[0x17] == '\0') {
      local_f8 = *puVar15;
      local_f4 = 0x12345678;
      local_100 = (uint *)*puVar8;
      local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
      local_fc = (uint *)0xa4;
      local_104 = (uint *)*puVar12;
      local_10c = (uint *)*puVar20;
      local_108 = (uint *)0xa4;
      local_110 = (uint *)0xa0;
      local_118 = (uint *)*puVar9;
      local_114 = (uint *)0xa4;
      local_120 = 2;
      local_124 = (uint *)0x2032;
      local_130 = param_1;
      puStack_12c = param_3;
      local_128 = param_2;
      FUN_1004a798(&local_130,0x40);
    }
    else {
      puVar10 = (uint *)FUN_1007e930(puVar1,3,1);
      local_fc = (uint *)*puVar15;
      local_f8 = 0;
      local_104 = (uint *)*puVar8;
      local_100 = (uint *)0x1a4;
      local_108 = (uint *)*puVar12;
      local_110 = (uint *)*puVar20;
      local_10c = (uint *)0x1a4;
      local_118 = (uint *)0x1a4;
      local_114 = (uint *)0xa0;
      local_11c = (uint *)*puVar9;
      local_120 = 7;
      local_128 = (uint *)0x2032;
      local_130 = puVar1;
      puStack_12c = param_2;
      local_124 = puVar10;
      FUN_1007fc50(&local_130,0x3c);
      local_114 = (uint *)0xa4;
      local_120 = 2;
      local_110 = (uint *)0x12345678;
      local_124 = (uint *)0x36;
      local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
      local_130 = param_1;
      puStack_12c = param_3;
      local_128 = param_2;
      local_118 = puVar10;
      FUN_1004a798(&local_130,0x24);
      FUN_1007ea50(puVar1,puVar10);
    }
  }
  else {
    local_5c = local_b4;
    local_58 = local_78;
    local_fc = (uint *)*puVar15;
    local_c4 = local_88;
    local_f8 = 0;
    local_104 = (uint *)*puVar8;
    local_100 = (uint *)0xa4;
    local_108 = (uint *)*puVar12;
    local_110 = (uint *)*puVar20;
    local_10c = (uint *)0xa4;
    local_118 = (uint *)0xa4;
    local_114 = (uint *)0xa0;
    local_11c = (uint *)*puVar9;
    local_120 = 7;
    local_128 = (uint *)0x32;
    local_124 = local_a0;
    local_130 = puVar1;
    puStack_12c = param_2;
    local_54 = puVar12;
    local_50 = puVar20;
    FUN_1007fc50(&local_130,0x3c);
    local_6c = (uint *)&DAT_00000007;
    uVar14 = *(uint *)(*puVar10 + 0x28) & 0xe00000;
    while (uVar14 == 0) {
      iVar4 = (int)local_6c * 3;
      local_6c = (uint *)((int)local_6c + -1);
      uVar14 = *(uint *)(*puVar10 + 0x28) >> (ulonglong)(iVar4 - 3U & 0x1f) & 7;
    }
    if ((param_3[0x5f] >> 2 & 1) == 0) {
      local_78 = (uint *)0x0;
    }
    else {
      local_78 = (uint *)FUN_1004e6e0(param_1,param_2,param_3);
    }
    puVar1 = local_7c;
    local_98 = param_3 + 0x2d;
    local_a4 = (uint *)0x0;
    local_60 = local_c4;
    local_d0 = param_3;
    local_90 = param_1;
    local_70 = local_98;
    do {
      uVar14 = (int)local_a4 * 3;
      local_b4 = local_a4;
      if ((*(uint *)(*local_60 + 0x28) >> (ulonglong)(uVar14 & 0x1f) & 7) != 0) {
        uVar7 = FUN_1007e930(puVar1,1,1);
        local_110 = (uint *)0x0;
        local_130 = puVar1;
        local_114 = (uint *)((int)local_b4 * 4 + 0xe70);
        puVar15 = (uint *)((uint)local_114 >> 2 & 3);
        local_94 = local_d0 + 0x2f;
        local_118 = (uint *)(uint)(byte)puVar15[0x4029b0e];
        local_11c = (uint *)*local_94;
        local_128 = (uint *)0x36;
        local_120 = 1;
        puStack_12c = param_2;
        local_124 = (uint *)uVar7;
        local_84 = puVar15;
        FUN_1007fc50(&local_130,0x24);
        puVar9 = (uint *)(uVar7 | 0x10000000);
        local_8c = (uint *)(*(uint *)(*local_c4 + 0x24) >> (ulonglong)(uVar14 & 0x1f) & 7);
        local_c8 = puVar9;
        local_80 = puVar9;
        if (local_8c == (uint *)0x3) {
          puVar8 = (uint *)FUN_1007e930(puVar1,3,1);
          local_108 = (uint *)0x0;
          local_128 = (uint *)0x36;
          local_130 = puVar1;
          local_11c = (uint *)(*local_70 | 0x40000000);
          local_114 = (uint *)0x6b0;
          local_118 = (uint *)0x1a4;
          local_120 = 7;
          puStack_12c = param_2;
          local_124 = puVar8;
          local_110 = puVar9;
          local_10c = puVar15;
          uVar16 = FUN_1007fc50(&local_130,0x2c);
LAB_1004d318:
          local_bc = (uint *)0x0;
          local_b0 = (uint *)0x0;
          local_ac = (uint *)0x0;
        }
        else {
          if (local_8c == (uint *)0x4) {
            puVar8 = (uint *)FUN_1007e930(puVar1,3,1);
            local_108 = (uint *)0x0;
            local_128 = (uint *)0x36;
            local_130 = puVar1;
            local_11c = (uint *)(*local_70 | 0x40000000);
            local_114 = (uint *)0x6a0;
            local_118 = (uint *)0x1a4;
            local_120 = 7;
            puStack_12c = param_2;
            local_124 = puVar8;
            local_110 = puVar9;
            local_10c = puVar15;
            uVar16 = FUN_1007fc50(&local_130,0x2c);
            goto LAB_1004d318;
          }
          puVar12 = (uint *)FUN_1007e930(puVar1,3,1);
          local_100 = (uint *)0x0;
          local_128 = (uint *)0x0;
          local_130 = puVar1;
          local_114 = (uint *)(*local_70 | 0xc0000000);
          local_10c = (uint *)0x6a0;
          local_110 = (uint *)0x1a4;
          local_118 = (uint *)0x1a4;
          local_11c = (uint *)local_d0[0x4c];
          local_120 = 7;
          puStack_12c = param_2;
          local_124 = puVar12;
          local_108 = puVar9;
          local_104 = puVar15;
          local_a0 = puVar12;
          FUN_1007fc50(&local_130,0x34);
          puVar8 = (uint *)FUN_1007e930(puVar1,1,1);
          local_120 = 1;
          local_10c = (uint *)0xa4;
          local_118 = (uint *)0xa4;
          local_114 = (uint *)0xffffffff;
          local_128 = (uint *)0x10;
          local_108 = (uint *)0xffffffff;
          local_104 = (uint *)0x0;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = puVar8;
          local_11c = puVar12;
          local_110 = puVar12;
          local_ac = puVar8;
          FUN_1007fc50(&local_130,0x30);
          local_128 = (uint *)0x4b;
          local_118 = (uint *)0x0;
          local_114 = (uint *)0x0;
          local_120 = 1;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = puVar8;
          local_11c = puVar8;
          FUN_1007fc50(&local_130,0x20);
          local_bc = (uint *)0x0;
          if (local_68 != 0) {
            if ((*(uint *)(*local_c4 + 0x24) >> (ulonglong)((uint)(local_b4 + 6) & 0x1f) & 1) == 0)
            {
              uVar18 = 1;
              auVar21 = FUN_1007e930(puVar1,1,1);
              puVar20 = auVar21._0_4_;
              local_b8 = (uint *)FUN_1007e930(puVar1,auVar21._8_8_ & 0xffffffff,uVar18 & 0xffffffff)
              ;
              local_bc = (uint *)FUN_1007e930(puVar1,1,1);
              puVar12 = local_94;
              local_108 = (uint *)((uint)puVar8 | 0x80000000);
              local_104 = (uint *)0x0;
              local_100 = (uint *)0x0;
              local_118 = (uint *)0x0;
              local_114 = (uint *)0x67c;
              local_128 = (uint *)0x0;
              local_130 = puVar1;
              local_11c = (uint *)(*local_94 | 0x40000000);
              local_120 = 1;
              puStack_12c = param_2;
              local_124 = puVar20;
              local_110 = puVar9;
              local_10c = puVar15;
              FUN_1007fc50(&local_130,0x34);
              local_100 = (uint *)0x0;
              local_110 = (uint *)0x0;
              local_10c = (uint *)0x67c;
              local_114 = (uint *)(*puVar12 | 0x40000000);
              local_120 = 1;
              local_118 = (uint *)0x0;
              local_128 = (uint *)0xe;
              local_130 = puVar1;
              puStack_12c = param_2;
              local_124 = puVar20;
              local_11c = puVar20;
              local_108 = puVar9;
              local_104 = puVar15;
              FUN_1007fc50(&local_130,0x34);
              local_108 = (uint *)0x0;
              local_120 = 1;
              local_130 = puVar1;
              puVar9 = local_d0 + 0x28;
              local_110 = (uint *)0xe4;
              local_10c = (uint *)0x7f800000;
              local_114 = (uint *)*puVar9;
              local_118 = (uint *)0x0;
              local_128 = (uint *)0x27;
              local_124 = local_b8;
              puStack_12c = param_2;
              local_11c = puVar20;
              FUN_1007fc50(&local_130,0x2c);
              local_114 = (uint *)*puVar9;
              local_108 = (uint *)0x0;
              local_110 = (uint *)0xe4;
              local_10c = (uint *)0x0;
              local_120 = 1;
              local_118 = (uint *)0x0;
              local_128 = (uint *)0x1d;
              local_124 = local_bc;
              local_130 = puVar1;
              puStack_12c = param_2;
              local_11c = puVar20;
              FUN_1007fc50(&local_130,0x2c);
              local_110 = (uint *)0x0;
              local_10c = (uint *)0x0;
              local_130 = puVar1;
              local_118 = (uint *)0x0;
              local_114 = local_bc;
              local_120 = 1;
              local_11c = local_b8;
              local_128 = (uint *)0x1;
              local_124 = local_b8;
              puStack_12c = param_2;
              FUN_1007fc50(&local_130,0x28);
              local_120 = 1;
              local_110 = (uint *)0x0;
              local_10c = (uint *)0x0;
              local_128 = (uint *)0x1;
              local_118 = (uint *)0x0;
              local_114 = local_b8;
              local_130 = puVar1;
              puStack_12c = param_2;
              local_124 = puVar20;
              local_11c = puVar20;
              FUN_1007fc50(&local_130,0x28);
              FUN_1007ea50(puVar1,local_b8);
              FUN_1007ea50(puVar1,local_bc);
              FUN_1007ea50(puVar1,auVar21._0_8_ & 0xffffffff);
              local_bc = (uint *)0x0;
              puVar8 = puVar20;
            }
            else {
              puVar9 = puVar8;
              if ((*(uint *)(*local_c4 + 0x44) >> 0x14 & 1) == 0) {
                FUN_1007ea50(puVar1,puVar8);
                local_bc = (uint *)0x0;
                puVar9 = local_bc;
              }
              local_bc = puVar9;
              local_ac = (uint *)0x0;
            }
          }
          puVar15 = (uint *)FUN_1007e930(puVar1,3,0);
          puVar9 = local_d0;
          local_e8 = 0;
          uStack_e4 = 0;
          local_f0 = 0;
          uStack_ec = 0;
          local_f4 = 0x3f800000;
          local_104 = (uint *)0x0;
          local_100 = (uint *)0x0;
          local_114 = (uint *)local_d0[0x29];
          local_108 = (uint *)0x3f800000;
          local_110 = (uint *)0x1e4;
          local_10c = (uint *)0x0;
          local_130 = puVar1;
          local_f8 = 0x1e4;
          local_120 = 3;
          local_128 = (uint *)0x32;
          local_118 = (uint *)0x0;
          puStack_12c = param_2;
          local_124 = puVar15;
          local_11c = puVar8;
          local_fc = local_114;
          FUN_1007fc50(&local_130,0x50);
          local_120 = 4;
          local_128 = (uint *)0x38;
          local_110 = (uint *)0x0;
          local_10c = (uint *)0x0;
          local_118 = (uint *)0x0;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = puVar15;
          local_11c = puVar8;
          local_114 = puVar8;
          FUN_1007fc50(&local_130,0x28);
          puVar8 = (uint *)FUN_1007e930(puVar1,1,1);
          local_130 = puVar1;
          local_104 = local_84;
          local_100 = (uint *)0x0;
          local_114 = (uint *)(*local_98 | 0x40000000);
          local_10c = (uint *)0x6c4;
          local_108 = local_c8;
          local_110 = (uint *)0xa4;
          local_118 = (uint *)0xa4;
          local_128 = (uint *)0x10;
          local_120 = 1;
          puStack_12c = param_2;
          local_124 = puVar8;
          local_11c = puVar15;
          local_b0 = puVar8;
          uVar16 = FUN_1007fc50(&local_130,0x34);
          if ((*(uint *)(*local_c4 + 0x24) >> (ulonglong)((uint)(local_a4 + 6) & 0x1f) & 1) == 0) {
            if (local_68 == 0) {
              if (*puVar1 == 0x10040) {
                local_108 = (uint *)0x0;
                local_118 = (uint *)0xe4;
                local_11c = (uint *)puVar9[0x28];
                local_10c = (uint *)0x0;
                local_114 = (uint *)0x3f800000;
                local_130 = puVar1;
                local_120 = 1;
                local_128 = (uint *)0xe;
                puStack_12c = param_2;
                local_124 = puVar8;
                local_110 = puVar8;
                FUN_1007fc50(&local_130,0x2c);
              }
              else {
                local_118 = (uint *)0x0;
                local_114 = (uint *)0x0;
                local_128 = (uint *)0x81;
                local_120 = 1;
                local_130 = puVar1;
                puStack_12c = param_2;
                local_124 = puVar8;
                local_11c = puVar8;
                FUN_1007fc50(&local_130,0x20);
              }
              puVar15 = local_b0;
              local_108 = (uint *)0x0;
              local_118 = (uint *)0xe4;
              local_114 = (uint *)0x42000000;
              puVar9 = local_d0 + 0x28;
              local_130 = puVar1;
              local_11c = (uint *)*puVar9;
              local_110 = local_b0;
              local_10c = (uint *)0x0;
              local_120 = 1;
              local_128 = (uint *)0x33;
              local_124 = local_b0;
              puStack_12c = param_2;
              FUN_1007fc50(&local_130,0x2c);
              local_11c = (uint *)*puVar9;
              local_108 = (uint *)0x0;
              local_110 = puVar15;
              local_10c = (uint *)0x0;
              local_118 = (uint *)0xe4;
              local_114 = (uint *)0x0;
              local_120 = 1;
              local_128 = (uint *)0x34;
              local_124 = puVar15;
              local_130 = puVar1;
              puStack_12c = param_2;
              uVar16 = FUN_1007fc50(&local_130,0x2c);
            }
          }
          else {
            puVar9 = puVar9 + 0x28;
            local_114 = (uint *)*puVar9;
            local_108 = (uint *)0x0;
            local_110 = (uint *)0xe4;
            local_10c = (uint *)0x3f800000;
            local_120 = 1;
            local_118 = (uint *)0x0;
            local_128 = (uint *)0x34;
            local_130 = puVar1;
            puStack_12c = param_2;
            local_124 = puVar8;
            local_11c = puVar8;
            FUN_1007fc50(&local_130,0x2c);
            if (*puVar1 == 0x10040) {
              local_11c = (uint *)*puVar9;
              local_108 = (uint *)0x0;
              local_10c = (uint *)0x0;
              local_114 = (uint *)0x3f800000;
              local_120 = 1;
              local_128 = (uint *)0xe;
              local_118 = (uint *)0xe4;
              local_130 = puVar1;
              puStack_12c = param_2;
              local_124 = puVar8;
              local_110 = puVar8;
              uVar16 = FUN_1007fc50(&local_130,0x2c);
            }
            else {
              local_118 = (uint *)0x0;
              local_114 = (uint *)0x0;
              local_128 = (uint *)0x81;
              local_120 = 1;
              local_130 = puVar1;
              puStack_12c = param_2;
              local_124 = puVar8;
              local_11c = puVar8;
              uVar16 = FUN_1007fc50(&local_130,0x20);
            }
          }
          puVar8 = local_a0;
          if (local_ac != (uint *)0x0) {
            puVar9 = local_cc;
            if ((local_cc == (uint *)0x0) && ((*(uint *)(*local_c4 + 0x44) >> 0x14 & 1) != 0)) {
              puVar9 = (uint *)FUN_1007e930(puVar1,3,1);
              local_130 = puVar1;
              local_110 = (uint *)0xa4;
              local_10c = (uint *)0x0;
              local_118 = (uint *)0xa4;
              local_120 = 7;
              local_128 = (uint *)0x57;
              puStack_12c = param_2;
              local_124 = puVar9;
              local_11c = puVar9;
              local_114 = puVar9;
              FUN_1007fc50(&local_130,0x28);
            }
            uVar14 = FUN_1007e930(puVar1,1,0);
            local_104 = (uint *)0x0;
            local_100 = (uint *)0x0;
            local_130 = puVar1;
            local_10c = local_84;
            local_108 = local_ac;
            local_11c = (uint *)(*local_94 | 0x40000000);
            local_120 = 1;
            local_114 = (uint *)0x67c;
            local_110 = local_c8;
            local_118 = (uint *)0xe4;
            local_128 = (uint *)0x1d;
            puStack_12c = param_2;
            local_124 = (uint *)uVar14;
            FUN_1007fc50(&local_130,0x34);
            local_120 = uVar14 | 0x10000000;
            local_11c = (uint *)0x1;
            local_124 = (uint *)0xffffffff;
            local_128 = (uint *)0x4001f;
            local_118 = (uint *)0x0;
            local_130 = puVar1;
            puStack_12c = param_2;
            uVar16 = FUN_1007fc50(&local_130,0x1c);
            local_cc = puVar9;
            puVar8 = local_a0;
          }
        }
        uVar18 = ZEXT48(local_d0);
        local_b4 = (uint *)(uint)(byte)local_d0[0x62];
        local_74 = (uint)local_b4 & 4;
        if (((byte)local_d0[0x62] & 4) == 0) {
          local_9c = (uint *)0x0;
LAB_1004d3c8:
          FUN_1004aad8(uVar16,param_2,local_d0,puVar8);
        }
        else {
          bVar5 = true;
          puVar9 = (uint *)FUN_1007e930(puVar1,3,1);
          uVar16 = FUN_1004e5a8(puVar9,uVar18 & 0xffffffff,param_2,local_a4,puVar9,puVar8);
          if ((local_8c != (uint *)0x2) && ((*(uint *)(*local_c4 + 0x44) >> 0x14 & 1) == 0)) {
            uVar16 = FUN_1007ea50(puVar1,puVar8);
            puVar8 = (uint *)0x0;
            bVar5 = false;
          }
          uVar16 = FUN_1004aad8(uVar16,param_2,local_d0,puVar9);
          local_9c = puVar9;
          if (bVar5) goto LAB_1004d3c8;
        }
        FUN_1007ea50(puVar1,local_ac);
        local_b8 = (uint *)0x0;
        if (local_8c == (uint *)0x2) {
          uVar18 = 1;
          puVar10 = (uint *)FUN_1007e930(puVar1,1,1);
          puVar9 = (uint *)FUN_1007e930(puVar1,extraout_x1 & 0xffffffff,uVar18 & 0xffffffff);
          puVar20 = local_84;
          puVar15 = local_c8;
          local_100 = (uint *)0x0;
          local_120 = 1;
          local_130 = puVar1;
          local_108 = local_c8;
          local_104 = local_84;
          local_114 = (uint *)(*local_98 | 0x40000000);
          local_118 = (uint *)0xa4;
          local_110 = (uint *)0xa4;
          local_10c = (uint *)0x6b0;
          local_128 = (uint *)0x10;
          puStack_12c = param_2;
          local_124 = puVar10;
          local_11c = puVar8;
          local_88 = puVar9;
          FUN_1007fc50(&local_130,0x34);
          local_100 = (uint *)0x0;
          local_104 = (uint *)0xa4;
          local_110 = puVar15;
          local_10c = puVar20;
          local_130 = puVar1;
          local_11c = (uint *)(*local_98 | 0x40000000);
          local_120 = 1;
          local_118 = (uint *)0xa4;
          local_114 = (uint *)0x69c;
          local_128 = (uint *)0x1d;
          puStack_12c = param_2;
          local_124 = puVar9;
          local_108 = puVar10;
          FUN_1007fc50(&local_130,0x34);
          puVar12 = local_94;
          local_100 = (uint *)0x0;
          local_108 = puVar15;
          local_104 = puVar20;
          local_120 = 1;
          local_128 = (uint *)0x0;
          local_130 = puVar1;
          local_114 = (uint *)(*local_94 | 0xc0000000);
          local_118 = (uint *)0x0;
          local_110 = (uint *)0x0;
          local_10c = (uint *)0x6ac;
          puStack_12c = param_2;
          local_124 = puVar10;
          local_11c = puVar10;
          FUN_1007fc50(&local_130,0x34);
          local_100 = (uint *)0x0;
          local_108 = puVar15;
          local_104 = puVar20;
          local_120 = 1;
          local_114 = (uint *)(*puVar12 | 0x40000000);
          local_130 = puVar1;
          local_118 = (uint *)0x0;
          local_110 = (uint *)0x0;
          local_10c = (uint *)0x6c0;
          local_128 = (uint *)0x200e;
          puStack_12c = param_2;
          local_124 = puVar10;
          local_11c = puVar10;
          uVar16 = FUN_1007fc50(&local_130,0x34);
          puVar9 = local_d0;
          local_120 = CONCAT31(local_120._1_3_,1);
          local_130 = puVar10;
          local_b8 = puVar10;
          FUN_1004c7d8(uVar16,param_2,local_d0,puVar10,*puVar12 | 0x40000000,0x68c,puVar15,puVar20);
          puVar15 = local_88;
          local_108 = (uint *)0xe4;
          local_10c = (uint *)puVar9[0x28];
          local_100 = (uint *)0x0;
          local_118 = (uint *)0x0;
          local_104 = (uint *)0x3f800000;
          local_120 = 1;
          local_11c = local_88;
          local_110 = (uint *)0x0;
          local_128 = (uint *)0x37;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = puVar10;
          local_114 = puVar10;
          FUN_1007fc50(&local_130,0x34);
          FUN_1007ea50(puVar1,puVar15);
        }
        local_8c = local_d0 + 0x28;
        uVar14 = *local_5c;
        uVar7 = *local_58;
        if ((*(uint *)(*local_c4 + 0x24) >> (ulonglong)((uint)(local_a4 + 6) & 0x1f) & 1) != 0) {
          uVar7 = 0x630;
          uVar14 = *local_98;
        }
        uVar2 = *(uint *)(*local_c4 + 0x44) & 0x800000;
        uVar11 = FUN_1007e930(puVar1,1,1);
        local_128 = (uint *)0x2010;
        if (uVar2 == 0) {
          local_128 = (uint *)0x10;
        }
        local_114 = local_78;
        if (local_74 == 0) {
          local_114 = (uint *)local_d0[0x4d];
        }
        local_130 = puVar1;
        local_11c = puVar8;
        if (((uint)local_b4 & 4) != 0) {
          local_11c = local_9c;
        }
        local_11c = (uint *)((uint)local_11c | 0x80000000);
        local_120 = 1;
        local_110 = (uint *)0xa4;
        local_10c = (uint *)0x0;
        local_118 = (uint *)0xa4;
        puStack_12c = param_2;
        local_124 = (uint *)uVar11;
        FUN_1007fc50(&local_130,0x28);
        if (uVar2 == 0) {
          local_108 = (uint *)0x0;
          local_110 = (uint *)0x0;
          local_10c = (uint *)0x0;
          local_120 = 1;
          local_114 = (uint *)*local_8c;
          local_130 = puVar1;
          local_118 = (uint *)0x0;
          local_128 = (uint *)0x34;
          puStack_12c = param_2;
          local_124 = (uint *)uVar11;
          local_11c = (uint *)uVar11;
          FUN_1007fc50(&local_130,0x2c);
        }
        if ((*(uint *)(local_d0[0x60] + 0x44) >> 0x14 & 1) == 0) {
          FUN_1007ea50(puVar1,puVar8);
          puVar8 = (uint *)0x0;
        }
        FUN_1007ea50(puVar1,local_9c);
        puVar12 = (uint *)FUN_1007e930(puVar1,3,1);
        local_108 = (uint *)0x0;
        local_120 = 7;
        local_10c = (uint *)0x0;
        local_128 = (uint *)0x38;
        local_118 = (uint *)0x1a4;
        local_130 = puVar1;
        puStack_12c = param_2;
        local_124 = puVar12;
        local_11c = (uint *)uVar14;
        local_114 = (uint *)uVar7;
        local_110 = (uint *)uVar11;
        FUN_1007fc50(&local_130,0x2c);
        FUN_1007ea50(puVar1,uVar11);
        puVar15 = local_84;
        puVar9 = local_c8;
        local_100 = (uint *)0x0;
        local_130 = puVar1;
        local_108 = local_c8;
        local_104 = local_84;
        local_114 = (uint *)(local_d0[0x2d] | 0x40000000);
        local_118 = (uint *)0x1a4;
        local_110 = (uint *)0x1a4;
        local_10c = (uint *)0x670;
        local_120 = 7;
        local_128 = (uint *)0x38;
        puStack_12c = param_2;
        local_124 = puVar12;
        local_11c = puVar12;
        FUN_1007fc50(&local_130,0x34);
        local_f4 = 0;
        local_f8 = 0x1a4;
        local_104 = puVar9;
        local_100 = puVar15;
        local_130 = puVar1;
        local_110 = (uint *)(*local_98 | 0x40000000);
        local_10c = (uint *)0x1a4;
        local_108 = (uint *)0x690;
        local_114 = (uint *)*local_54;
        local_11c = (uint *)*local_50;
        local_118 = (uint *)0x1a4;
        local_120 = 7;
        local_128 = (uint *)0x32;
        puStack_12c = param_2;
        local_124 = puVar12;
        local_fc = puVar12;
        FUN_1007fc50(&local_130,0x40);
        if (local_b8 != (uint *)0x0) {
          local_110 = (uint *)0x0;
          local_10c = (uint *)0x0;
          local_120 = 7;
          local_128 = (uint *)0x38;
          local_118 = (uint *)0x1a4;
          local_114 = local_b8;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = puVar12;
          local_11c = puVar12;
          FUN_1007fc50(&local_130,0x28);
        }
        if ((*(uint *)(*local_c4 + 0x44) >> 0x14 & 1) == 0) {
          FUN_1007ea50(puVar1,local_c8);
          local_80 = (uint *)0x0;
        }
        puVar9 = local_a8;
        bVar5 = local_a4 != local_6c;
        bVar6 = local_ac != (uint *)0x0;
        if (bVar5 || bVar6) {
          local_a0 = (uint *)0x0;
          local_9c = (uint *)0x32;
          local_88 = (uint *)0x38;
          local_b4 = (uint *)0x0;
        }
        else {
          local_b4 = (uint *)0x2000;
          local_a0 = (uint *)0x2;
          local_9c = (uint *)0x2032;
          local_88 = (uint *)0x2038;
        }
        local_c8 = (uint *)(uint)(!bVar5 && !bVar6);
        if (local_b0 == (uint *)0x0) {
          if ((local_c8 != (uint *)0x0) && ((char)local_d0[0x17] == '\0')) {
            local_108 = (uint *)0x12345678;
            local_114 = (uint *)0x1a4;
            local_110 = local_a8;
            local_10c = (uint *)0x1a4;
            local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
            local_120 = 2;
            local_124 = (uint *)0x2000;
            local_130 = local_90;
            puStack_12c = local_d0;
            local_128 = param_2;
            local_118 = puVar12;
            FUN_1004a798(&local_130,0x2c);
            goto LAB_1004d9a4;
          }
          local_130 = puVar1;
          local_c0 = (!bVar5 && !bVar6) | local_c0;
          local_110 = (uint *)0x1a4;
          local_10c = (uint *)0x0;
          local_118 = (uint *)0x1a4;
          local_114 = local_a8;
          local_120 = 7;
          local_128 = local_b4;
          local_124 = local_a8;
          puStack_12c = param_2;
          local_11c = puVar12;
          FUN_1007fc50(&local_130,0x28);
        }
        else if ((local_c8 == (uint *)0x0) || ((char)local_d0[0x17] != '\0')) {
          local_118 = (uint *)0x0;
          local_130 = puVar1;
          local_c0 = (!bVar5 && !bVar6) | local_c0;
          local_108 = (uint *)0x1a4;
          local_104 = (uint *)0x0;
          local_110 = (uint *)0x1a4;
          local_10c = local_a8;
          local_120 = 7;
          local_11c = local_b0;
          local_128 = local_9c;
          local_124 = local_a8;
          puStack_12c = param_2;
          local_114 = puVar12;
          FUN_1007fc50(&local_130,0x30);
        }
        else {
          local_100 = (uint *)0x12345678;
          local_10c = (uint *)0x1a4;
          local_118 = local_b0;
          local_114 = (uint *)0x0;
          local_108 = local_a8;
          local_104 = (uint *)0x1a4;
          local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
          local_120 = 2;
          local_124 = (uint *)0x2032;
          local_130 = local_90;
          puStack_12c = local_d0;
          local_128 = param_2;
          local_110 = puVar12;
          FUN_1004a798(&local_130,0x34);
LAB_1004d9a4:
          FUN_1007ea50(puVar1,puVar9);
          local_a8 = (uint *)0x0;
        }
        FUN_1007ea50(puVar1,puVar12);
        puVar9 = local_c4;
        puVar15 = local_cc;
        if ((*(uint *)(*local_c4 + 0x44) >> 0x14 & 1) != 0) {
          uVar13 = FUN_1007e930(puVar1,3,1);
          puVar15 = local_4c;
          local_114 = (uint *)0x1f0;
          local_110 = (uint *)0x0;
          local_130 = puVar1;
          local_11c = (uint *)*local_4c;
          local_128 = (uint *)0x36;
          local_118 = (uint *)0xff;
          local_120 = 1;
          puStack_12c = param_2;
          local_124 = (uint *)uVar13;
          FUN_1007fc50(&local_130,0x24);
          local_114 = (uint *)0x200;
          local_110 = (uint *)0x0;
          local_11c = (uint *)*puVar15;
          local_128 = (uint *)0x36;
          local_130 = puVar1;
          local_118 = (uint *)0xff;
          local_120 = 2;
          puStack_12c = param_2;
          local_124 = (uint *)uVar13;
          FUN_1007fc50(&local_130,0x24);
          local_114 = (uint *)0x210;
          local_110 = (uint *)0x0;
          local_11c = (uint *)*puVar15;
          local_128 = (uint *)0x36;
          local_130 = puVar1;
          local_118 = (uint *)0xff;
          local_120 = 4;
          puStack_12c = param_2;
          local_124 = (uint *)uVar13;
          FUN_1007fc50(&local_130,0x24);
          if ((*(uint *)(*puVar9 + 0x44) >> 0x1d & 1) == 0) {
            uVar14 = FUN_1007e930(puVar1,3,1);
            local_130 = puVar1;
            local_114 = (uint *)0x1f0;
            local_110 = (uint *)0x0;
            local_11c = (uint *)*puVar15;
            local_128 = (uint *)0x36;
            local_118 = (uint *)0xaa;
            local_120 = 1;
            puStack_12c = param_2;
            local_124 = (uint *)uVar14;
            FUN_1007fc50(&local_130,0x24);
            local_114 = (uint *)0x200;
            local_110 = (uint *)0x0;
            local_11c = (uint *)*puVar15;
            local_128 = (uint *)0x36;
            local_130 = puVar1;
            local_118 = (uint *)0xaa;
            local_120 = 2;
            puStack_12c = param_2;
            local_124 = (uint *)uVar14;
            FUN_1007fc50(&local_130,0x24);
            local_114 = (uint *)0x210;
            local_110 = (uint *)0x0;
            local_11c = (uint *)*puVar15;
            local_128 = (uint *)0x36;
            local_130 = puVar1;
            local_118 = (uint *)0xaa;
            local_120 = 4;
            puStack_12c = param_2;
            local_124 = (uint *)uVar14;
            FUN_1007fc50(&local_130,0x24);
            local_110 = (uint *)0x1a4;
            local_10c = (uint *)0x0;
            local_11c = (uint *)(uVar14 | 0x80000000);
            local_118 = (uint *)0x1a4;
            local_120 = 7;
            local_128 = (uint *)0x0;
            local_130 = puVar1;
            puStack_12c = param_2;
            local_124 = (uint *)uVar14;
            local_114 = (uint *)uVar13;
            FUN_1007fc50(&local_130,0x28);
          }
          else {
            uVar14 = local_d0[0x4c];
          }
          local_128 = (uint *)0x0;
          local_114 = (uint *)(uVar14 | 0x80000000);
          local_110 = (uint *)0x1a4;
          local_10c = (uint *)0x0;
          local_118 = (uint *)0x1a4;
          local_120 = 7;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = (uint *)uVar13;
          local_11c = (uint *)uVar13;
          uVar16 = FUN_1007fc50(&local_130,0x28);
          puVar9 = local_d0;
          FUN_1004aad8(uVar16,param_2,local_d0,uVar13);
          if (uVar14 != puVar9[0x4c]) {
            FUN_1007ea50(puVar1,uVar14);
          }
          local_128 = (uint *)0x0;
          local_114 = (uint *)((uint)puVar8 | 0x80000000);
          local_110 = (uint *)0x1a4;
          local_10c = (uint *)0x0;
          local_118 = (uint *)0x1a4;
          local_120 = 7;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = (uint *)uVar13;
          local_11c = (uint *)uVar13;
          FUN_1007fc50(&local_130,0x28);
          uVar16 = FUN_1007ea50(puVar1,puVar8);
          puVar8 = (uint *)0x0;
          if (local_74 == 0) {
            FUN_1004aad8(uVar16,param_2,local_d0,uVar13);
          }
          else {
            uVar18 = FUN_1007e930(puVar1,3,1);
            puVar9 = local_d0;
            uVar19 = uVar18 & 0xffffffff;
            uVar16 = FUN_1004e5a8(uVar18,local_d0,param_2,local_a4,uVar19,uVar13);
            FUN_1004aad8(uVar16,param_2,puVar9,uVar19);
            FUN_1007ea50(puVar1,uVar19);
          }
          FUN_1007ea50(puVar1,uVar13);
          if (((*(uint *)(*local_c4 + 0x44) >> 0x17 & 1) == 0) &&
             ((*(uint *)(*local_c4 + 0x28) >> 0x1e & 1) == 0)) {
            bVar5 = false;
            uVar17 = 0x10;
          }
          else {
            bVar5 = true;
            uVar17 = 0x2010;
          }
          puVar9 = (uint *)FUN_1007e930(puVar1,1,1);
          local_114 = local_78;
          if (local_74 == 0) {
            local_114 = (uint *)local_d0[0x4d];
          }
          local_10c = (uint *)0x0;
          local_118 = (uint *)0xa4;
          local_120 = 1;
          local_110 = (uint *)0xa4;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_128 = (uint *)uVar17;
          local_124 = puVar9;
          local_11c = (uint *)uVar13;
          FUN_1007fc50(&local_130,0x28);
          puVar15 = (uint *)FUN_1007e930(puVar1,1,0);
          local_118 = (uint *)0x0;
          local_114 = (uint *)0x38;
          local_108 = (uint *)0x0;
          local_10c = (uint *)0x0;
          local_11c = (uint *)*local_94;
          local_130 = puVar1;
          local_120 = 1;
          local_128 = (uint *)0x31;
          puStack_12c = param_2;
          local_124 = puVar15;
          local_110 = puVar9;
          FUN_1007fc50(&local_130,0x2c);
          local_120 = 1;
          local_128 = (uint *)0x1;
          local_110 = (uint *)0x0;
          local_10c = (uint *)0x0;
          local_118 = (uint *)0x0;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = puVar9;
          local_11c = puVar9;
          local_114 = puVar15;
          uVar16 = FUN_1007fc50(&local_130,0x28);
          if (!bVar5) {
            local_108 = (uint *)0x0;
            local_110 = (uint *)0x0;
            local_10c = (uint *)0x0;
            local_120 = 1;
            local_114 = (uint *)*local_8c;
            local_130 = puVar1;
            local_118 = (uint *)0x0;
            local_128 = (uint *)0x34;
            puStack_12c = param_2;
            local_124 = puVar9;
            local_11c = puVar9;
            uVar16 = FUN_1007fc50(&local_130,0x2c);
          }
          local_120 = local_120 & 0xffffff00;
          local_130 = puVar9;
          FUN_1004c7d8(uVar16,param_2,local_d0,puVar9,*local_94,0x66c,0xffffffff,0xffffffff);
          puVar15 = local_bc;
          if (local_bc != (uint *)0x0) {
            local_110 = (uint *)0x0;
            local_10c = (uint *)0x0;
            local_120 = 1;
            local_128 = (uint *)0xe;
            local_118 = (uint *)0x0;
            local_114 = local_bc;
            local_130 = puVar1;
            puStack_12c = param_2;
            local_124 = puVar9;
            local_11c = puVar9;
            FUN_1007fc50(&local_130,0x28);
            FUN_1007ea50(puVar1,puVar15);
          }
          FUN_1007ea50(puVar1,puVar9);
          puVar12 = (uint *)FUN_1007e930(puVar1,3,1);
          local_10c = (uint *)0x0;
          local_108 = (uint *)0x0;
          local_128 = (uint *)0x38;
          local_130 = puVar1;
          local_114 = (uint *)local_d0[0x58];
          local_118 = (uint *)0x1a4;
          local_11c = (uint *)local_d0[0x57];
          local_120 = 7;
          puStack_12c = param_2;
          local_124 = puVar12;
          local_110 = puVar9;
          FUN_1007fc50(&local_130,0x2c);
          puVar9 = local_80;
          local_128 = (uint *)0x38;
          local_130 = puVar1;
          local_104 = local_84;
          local_100 = (uint *)0x0;
          local_114 = (uint *)(*local_98 | 0x40000000);
          local_10c = (uint *)0x680;
          local_108 = local_80;
          local_110 = (uint *)0x1a4;
          local_118 = (uint *)0xa4;
          local_120 = 7;
          puStack_12c = param_2;
          local_124 = puVar12;
          local_11c = puVar12;
          FUN_1007fc50(&local_130,0x34);
          FUN_1007ea50(puVar1,puVar9);
          puVar9 = local_b8;
          local_80 = (uint *)0x0;
          if (local_b8 != (uint *)0x0) {
            local_110 = (uint *)0x0;
            local_10c = (uint *)0x0;
            local_118 = (uint *)0x1a4;
            local_114 = local_b8;
            local_120 = 7;
            local_128 = (uint *)0x38;
            local_130 = puVar1;
            puStack_12c = param_2;
            local_124 = puVar12;
            local_11c = puVar12;
            FUN_1007fc50(&local_130,0x28);
            FUN_1007ea50(puVar1,puVar9);
            local_b8 = (uint *)0x0;
          }
          puVar9 = (uint *)FUN_1007e930(puVar1,1,0);
          local_108 = (uint *)0x0;
          local_104 = (uint *)0x0;
          local_130 = puVar1;
          local_110 = (uint *)*local_8c;
          local_10c = (uint *)0x0;
          local_114 = (uint *)0x66c;
          local_11c = (uint *)*local_94;
          local_118 = (uint *)0x0;
          local_120 = 1;
          local_128 = (uint *)0x27;
          puStack_12c = param_2;
          local_124 = puVar9;
          FUN_1007fc50(&local_130,0x30);
          local_120 = 7;
          local_128 = (uint *)0x1;
          local_110 = (uint *)0x1a4;
          local_10c = (uint *)0x0;
          local_118 = (uint *)0x0;
          local_130 = puVar1;
          puStack_12c = param_2;
          local_124 = puVar12;
          local_11c = puVar9;
          local_114 = puVar12;
          FUN_1007fc50(&local_130,0x28);
          puVar9 = local_cc;
          if (local_b0 == (uint *)0x0) {
            puVar15 = puVar12;
            if (local_cc == (uint *)0x0) goto LAB_1004e1d4;
            if ((local_c8 != (uint *)0x0) && ((char)local_d0[0x17] == '\0')) {
              local_110 = local_cc;
              local_10c = (uint *)0x1a4;
              local_108 = (uint *)0x12345678;
              local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
              local_120 = 3;
              local_124 = (uint *)0x2000;
              local_114 = (uint *)0x1a4;
              local_130 = local_90;
              puStack_12c = local_d0;
              local_128 = param_2;
              local_118 = puVar12;
              FUN_1004a798(&local_130,0x2c);
              goto LAB_1004e04c;
            }
            local_130 = puVar1;
            local_c0 = (uint)local_a0 | local_c0;
            local_110 = (uint *)0x1a4;
            local_10c = (uint *)0x0;
            local_118 = (uint *)0x1a4;
            local_114 = local_cc;
            local_120 = 7;
            local_128 = local_b4;
            local_124 = local_cc;
            puStack_12c = param_2;
            local_11c = puVar12;
            FUN_1007fc50(&local_130,0x28);
          }
          else if ((local_c8 == (uint *)0x0) || ((char)local_d0[0x17] != '\0')) {
            local_c0 = (uint)local_a0 | local_c0;
            if (local_cc == (uint *)0x0) {
              local_110 = (uint *)0x1a4;
              local_10c = (uint *)0x0;
              local_120 = 7;
              local_11c = local_b0;
              local_118 = (uint *)0x0;
              local_130 = puVar1;
              local_128 = local_88;
              puStack_12c = param_2;
              local_124 = puVar12;
              local_114 = puVar12;
              local_cc = puVar12;
              FUN_1007fc50(&local_130,0x28);
              puVar15 = local_cc;
              goto LAB_1004e1d4;
            }
            local_108 = (uint *)0x1a4;
            local_104 = (uint *)0x0;
            local_110 = (uint *)0x1a4;
            local_10c = local_cc;
            local_120 = 7;
            local_11c = local_b0;
            local_118 = (uint *)0x0;
            local_130 = puVar1;
            local_128 = local_9c;
            local_124 = local_cc;
            puStack_12c = param_2;
            local_114 = puVar12;
            FUN_1007fc50(&local_130,0x30);
          }
          else {
            local_110 = puVar12;
            if (local_cc == (uint *)0x0) {
              local_108 = (uint *)0x12345678;
              local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
              local_120 = 3;
              local_124 = (uint *)0x2038;
              local_10c = (uint *)0x1a4;
              local_118 = local_b0;
              local_114 = (uint *)0x0;
              local_130 = local_90;
              puStack_12c = local_d0;
              local_128 = param_2;
              FUN_1004a798(&local_130,0x2c);
            }
            else {
              local_100 = (uint *)0x12345678;
              local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
              local_120 = 3;
              local_124 = (uint *)0x2032;
              local_108 = local_cc;
              local_104 = (uint *)0x1a4;
              local_10c = (uint *)0x1a4;
              local_118 = local_b0;
              local_114 = (uint *)0x0;
              local_130 = local_90;
              puStack_12c = local_d0;
              local_128 = param_2;
              FUN_1004a798(&local_130,0x34);
LAB_1004e04c:
              FUN_1007ea50(puVar1,puVar9);
              local_cc = (uint *)0x0;
            }
          }
          puVar15 = local_cc;
          if (local_cc != puVar12) {
            FUN_1007ea50(puVar1,puVar12);
            puVar15 = local_cc;
          }
        }
LAB_1004e1d4:
        local_cc = puVar15;
        FUN_1007ea50(puVar1,local_b0);
        FUN_1007ea50(puVar1,puVar8);
        FUN_1007ea50(puVar1,local_b8);
        FUN_1007ea50(puVar1,local_80);
        if (local_ac != (uint *)0x0) {
          local_130 = puVar1;
          local_128 = (uint *)0x15;
          local_124 = (uint *)0x0;
          puStack_12c = param_2;
          FUN_1007fc50(&local_130,0x10);
        }
      }
      param_1 = local_90;
      param_3 = local_d0;
      local_a4 = (uint *)((int)local_a4 + 1);
    } while (local_a4 < &DAT_00000008);
    FUN_1004e840(local_90,local_d0,4);
    puVar1 = local_a8;
    if (local_a8 != (uint *)0x0) {
      uVar14 = ~(local_c0 << 0xd) & 0x2000;
      if ((uVar14 == 0) || ((char)param_3[0x17] == '\0')) {
        local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
        local_124 = (uint *)(uVar14 | 0x36);
        local_130 = param_1;
        puStack_12c = param_3;
        local_110 = (uint *)0x12345678;
        local_114 = (uint *)0xa4;
        local_118 = local_a8;
        local_120 = 2;
        local_128 = param_2;
        FUN_1004a798(&local_130,0x24);
      }
      else {
        local_120 = 7;
        local_11c = local_a8;
        local_118 = (uint *)0x1a4;
        local_114 = (uint *)0x0;
        local_128 = (uint *)0x2036;
        local_124 = local_a8;
        local_130 = local_7c;
        puStack_12c = param_2;
        FUN_1007fc50(&local_130,0x20);
        local_110 = (uint *)0x12345678;
        local_118 = puVar1;
        local_114 = (uint *)0xa4;
        local_120 = 2;
        local_124 = (uint *)0x36;
        local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
        local_130 = param_1;
        puStack_12c = param_3;
        local_128 = param_2;
        FUN_1004a798(&local_130,0x24);
      }
    }
  }
  puVar1 = local_cc;
  if (local_64 == 0) {
    local_10c = (uint *)0x0;
    local_108 = (uint *)0x0;
    uVar3 = 0xf;
    if ((char)param_3[100] == '\0') {
      uVar3 = 7;
    }
    local_11c = (uint *)CONCAT31(local_11c._1_3_,uVar3);
    local_100 = (uint *)0x12345678;
    local_104 = (uint *)0x3f800000;
    local_114 = (uint *)0xe4;
    local_110 = (uint *)0x0;
    local_118 = (uint *)param_3[0x29];
    local_120 = 3;
    local_124 = (uint *)0x36;
    local_130 = param_1;
    puStack_12c = param_3;
    local_128 = param_2;
    FUN_1004a798(&local_130,0x34);
  }
  else if (local_cc != (uint *)0x0) {
    uVar14 = ~(local_c0 << 0xc) & 0x2000;
    if ((uVar14 == 0) || ((char)param_3[0x17] == '\0')) {
      local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
      local_124 = (uint *)(uVar14 | 0x36);
      local_110 = (uint *)0x12345678;
      local_114 = (uint *)0xa4;
      local_118 = local_cc;
      local_120 = 3;
      local_130 = param_1;
      puStack_12c = param_3;
      local_128 = param_2;
      FUN_1004a798(&local_130,0x24);
    }
    else {
      local_120 = 7;
      local_11c = local_cc;
      local_118 = (uint *)0x1a4;
      local_114 = (uint *)0x0;
      local_128 = (uint *)0x2036;
      local_124 = local_cc;
      local_130 = local_7c;
      puStack_12c = param_2;
      FUN_1007fc50(&local_130,0x20);
      local_110 = (uint *)0x12345678;
      local_118 = puVar1;
      local_114 = (uint *)0xa4;
      local_120 = 3;
      local_124 = (uint *)0x36;
      local_11c = (uint *)CONCAT31(local_11c._1_3_,7);
      local_130 = param_1;
      puStack_12c = param_3;
      local_128 = param_2;
      FUN_1004a798(&local_130,0x24);
    }
  }
  uVar13 = FUN_1007ea50(local_7c,local_cc);
  FUN_1007ea50(uVar13,local_a8);
  return;
}

