/*
 * FUN_10081fb8 at 10081fb8
 * undefined FUN_10081fb8(void)
 * Address ranges: 10081fb8-1008313b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10081fb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  undefined4 uVar16;
  uint *local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 *puStack_d4;
  undefined4 local_d0;
  uint *local_cc;
  undefined4 local_c8;
  uint *local_c4;
  undefined4 *local_c0;
  uint *local_bc;
  uint *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_90;
  undefined4 local_8c;
  uint *local_88;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  undefined4 *local_78;
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  code *local_68;
  uint *local_64;
  uint *local_60;
  undefined4 *local_5c;
  uint *local_58;
  uint local_54;
  int *local_50;
  
  local_50 = (int *)(param_3 + 0x19c);
  uVar3 = *(uint *)(*local_50 + 0x44) & 0x200000;
  local_54 = (uint)(uVar3 != 0);
  local_68 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_6c = param_1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  puVar7 = (undefined4 *)(*extraout_w11)(param_1,param_2,param_3,0,0xf);
  puVar8 = puVar7;
  local_5c = puVar7;
  if (uVar3 != 0) {
    puVar1 = (uint *)(param_3 + 0x18);
    puVar8 = (undefined4 *)FUN_1010a3b8(puVar1,4,1);
    local_88 = (uint *)(param_3 + 0xcc);
    local_e0 = puVar1;
    puStack_d4 = puVar8;
    local_b8 = puVar7;
    if ((*(uint *)(param_3 + 0x198) >> 0x10 & 1) == 0) {
      local_c4 = (uint *)0x5f8;
      local_cc = (uint *)*local_88;
      local_b4 = 0xe4;
      local_b0 = 0;
      local_bc = (uint *)0xe4;
      local_c8 = 0xe4;
      local_d0 = 0xf;
      local_d8 = 0x32;
      uStack_dc = param_2;
      local_c0 = (undefined4 *)((uint)puVar7 | 0x80000000);
      FUN_1010b750(&local_e0,0x34);
    }
    else {
      (*local_68)();
      local_c4 = (uint *)(*extraout_w11_00)(param_1,param_2,param_3,0xf,0xf);
      local_d8 = 0;
      local_c0 = (undefined4 *)0xe4;
      local_bc = (uint *)0x0;
      local_c8 = 0xe4;
      local_d0 = 0xf;
      uStack_dc = param_2;
      local_cc = (undefined4 *)((uint)puVar7 | 0x80000000);
      local_7c = local_c4;
      FUN_1010b750(&local_e0,0x28);
      local_b4 = 0xe4;
      local_b0 = 0;
      local_c4 = (uint *)0x5f8;
      local_bc = (uint *)0xe4;
      local_cc = (uint *)*local_88;
      local_c8 = 0xe4;
      local_d0 = 0xf;
      local_d8 = 0x32;
      local_e0 = puVar1;
      uStack_dc = param_2;
      puStack_d4 = puVar8;
      local_c0 = puVar8;
      FUN_1010b750(&local_e0,0x34);
      (*local_68)();
      (*extraout_w11_01)(param_1,param_3,local_7c);
    }
    puVar7 = local_5c;
    uVar15 = local_6c;
    if (local_5c != puVar8) {
      (*local_68)();
      (*extraout_w11_02)(uVar15,param_3,puVar7);
    }
  }
  local_80 = (uint *)(param_3 + 0x198);
  uVar3 = *local_80;
  if ((uVar3 >> 0xf & 1) == 0) {
    local_78 = (undefined4 *)0x0;
  }
  else {
    if ((uVar3 >> 0xb & 1) == 0) {
      iVar14 = 1;
      uVar16 = 0;
      uVar11 = 1;
      iVar13 = 2;
      uVar15 = 1;
    }
    else {
      iVar14 = 2;
      uVar11 = 3;
      uVar16 = 0x54;
      iVar13 = 3;
      uVar15 = 3;
    }
    if ((uVar3 >> 0xc & 1) != 0) {
      uVar11 = 7;
      uVar16 = 0xa4;
      uVar15 = 7;
      iVar14 = iVar13;
    }
    if ((uVar3 >> 0xd & 1) != 0) {
      iVar14 = iVar14 + 1;
      uVar11 = 0xf;
      uVar16 = 0xe4;
      uVar15 = 0xf;
    }
    local_88 = (uint *)(param_3 + 0x18);
    puVar7 = (undefined4 *)FUN_1010a3b8(local_88,iVar14,1);
    uVar5 = local_6c;
    local_78 = puVar7;
    (*local_68)();
    local_cc = (uint *)(*extraout_w11_03)(uVar5,param_2,param_3,2,uVar11 & 0xffffffff);
    local_b8 = (undefined4 *)0x0;
    local_c0 = (undefined4 *)&DAT_000000e4;
    local_bc = (uint *)0x2;
    local_c4 = *(uint **)(param_3 + 0xa8);
    local_e0 = local_88;
    local_d8 = 0x29;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_d0 = uVar15;
    local_c8 = uVar16;
    local_7c = local_cc;
    FUN_1010b750(&local_e0,0x2c);
    (*local_68)();
    (*extraout_w11_04)(uVar5,param_3,local_7c);
  }
  puVar1 = (uint *)(param_3 + 0x18);
  puStack_d4 = (undefined4 *)FUN_1010a3b8(puVar1,4,1);
  local_90 = 0x40000000;
  if (local_78 == (undefined4 *)0x0) {
    local_90 = 0;
  }
  local_88 = (uint *)&DAT_10000000;
  if (local_78 == (undefined4 *)0x0) {
    local_88 = (uint *)0x0;
  }
  local_84 = (uint *)0x0;
  local_e0 = puVar1;
  local_cc = puVar8;
  local_8c = puStack_d4;
  if ((*(uint *)(param_3 + 0x198) & 0xf800) == 0) {
    local_d8 = 0x11;
    puVar2 = (uint *)(param_3 + 0xc0);
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0xf0;
    local_c4 = (uint *)*puVar2;
    local_b8 = (uint *)0x0;
    local_d0 = 1;
    local_c8 = 0xe4;
    uStack_dc = param_2;
    FUN_1010b750(&local_e0,0x2c);
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0x100;
    local_c4 = (uint *)*puVar2;
    local_b8 = (uint *)0x0;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    puStack_d4 = (undefined4 *)local_8c;
    local_d0 = 2;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x2c);
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0x110;
    local_c4 = (uint *)*puVar2;
    local_b8 = (uint *)0x0;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    puStack_d4 = (undefined4 *)local_8c;
    local_d0 = 4;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x2c);
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0x120;
    local_c4 = (uint *)*puVar2;
    local_b8 = (uint *)0x0;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    puStack_d4 = (undefined4 *)local_8c;
    local_d0 = 8;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x2c);
  }
  else {
    puVar2 = (uint *)(param_3 + 0xd0);
    uVar3 = (uint)local_88 | (uint)local_78;
    local_d8 = 0x11;
    local_b0 = 0;
    local_b4 = 0;
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0x0;
    local_c4 = (uint *)(*puVar2 | local_90);
    local_d0 = 1;
    local_c8 = 0xe4;
    uStack_dc = param_2;
    local_b8 = (uint *)uVar3;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    local_b4 = 0;
    local_d8 = 0x11;
    puStack_d4 = (undefined4 *)local_8c;
    local_c4 = (uint *)(*puVar2 | local_90);
    local_c8 = 0xe4;
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0x10;
    local_d0 = 2;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_cc = puVar8;
    local_b8 = (uint *)uVar3;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    local_b4 = 0;
    local_d8 = 0x11;
    puStack_d4 = (undefined4 *)local_8c;
    local_c4 = (uint *)(*puVar2 | local_90);
    local_c8 = 0xe4;
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0x20;
    local_d0 = 4;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_cc = puVar8;
    local_b8 = (uint *)uVar3;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    local_b4 = 0;
    local_d8 = 0x11;
    puStack_d4 = (undefined4 *)local_8c;
    local_c4 = (uint *)(*puVar2 | local_90);
    local_c8 = 0xe4;
    local_c0 = (undefined4 *)0xe4;
    local_bc = (uint *)0x30;
    local_d0 = 8;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_cc = puVar8;
    local_b8 = (uint *)uVar3;
    FUN_1010b750(&local_e0,0x34);
  }
  uVar15 = local_6c;
  local_74 = 0;
  puVar7 = (undefined4 *)0x0;
  uVar3 = *local_80;
  bVar6 = (uVar3 & 0x800) != 0;
  bVar12 = 2;
  if ((bool)bVar6) {
    bVar12 = 3;
  }
  if ((uVar3 & 0x1000) != 0) {
    bVar6 = bVar12;
  }
  bVar6 = bVar6 | ((uVar3 & 0x2000) != 0) << 2;
  uVar11 = (ulonglong)bVar6;
  if (bVar6 == 0) {
    local_70 = 0;
  }
  else {
    (*local_68)();
    local_70 = (*extraout_w11_05)(uVar15,param_2,param_3,1,uVar11 & 0xffffffff);
  }
  if ((*local_80 >> 0xb & 1) != 0) {
    uVar11 = 1;
    uVar9 = FUN_1010a3b8(puVar1,1,1);
    local_74 = uVar9;
    puVar7 = (undefined4 *)FUN_1010a3b8(puVar1,4,uVar11 & 0xffffffff);
    uVar3 = local_70;
    puVar4 = local_78;
    local_c0 = (undefined4 *)0x0;
    local_bc = (uint *)0x0;
    local_84 = (uint *)0x40;
    if (local_78 != (undefined4 *)0x0) {
      local_84 = (uint *)0x0;
    }
    local_c8 = 0x1e4;
    local_c4 = (uint *)local_70;
    local_d0 = 0xf;
    local_cc = (uint *)local_8c;
    local_d8 = 0x38;
    puStack_d4 = (undefined4 *)local_8c;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_7c = local_84;
    FUN_1010b750(&local_e0,0x28);
    local_c4 = *(uint **)(param_3 + 0xa8);
    local_cc = (uint *)(uVar3 | 0x80000000);
    local_b8 = (uint *)0x0;
    local_d8 = 0;
    local_bc = (uint *)0x3f800000;
    local_c0 = (undefined4 *)0xe4;
    local_c8 = 0;
    local_d0 = 1;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = (undefined4 *)uVar9;
    FUN_1010b750(&local_e0,0x2c);
    local_64 = (uint *)(param_3 + 0xd0);
    local_b0 = 0;
    local_d0 = 1;
    local_b8 = (uint *)((uint)local_88 | (uint)puVar4);
    local_d8 = 0x11;
    local_b4 = 1;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_c0 = (undefined4 *)0xe4;
    local_bc = local_7c;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    local_60 = local_b8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    local_bc = (uint *)0x50;
    if (puVar4 != (undefined4 *)0x0) {
      local_bc = (uint *)0x10;
    }
    local_c0 = (undefined4 *)0xe4;
    local_b8 = local_60;
    local_b4 = 1;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_d0 = 2;
    local_d8 = 0x11;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    local_bc = (uint *)0x60;
    if (puVar4 != (undefined4 *)0x0) {
      local_bc = (uint *)0x20;
    }
    local_c0 = (undefined4 *)0xe4;
    local_d8 = 0x11;
    local_b8 = local_60;
    local_b4 = 1;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_d0 = 4;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    local_bc = (uint *)0x70;
    if (puVar4 != (undefined4 *)0x0) {
      local_bc = (uint *)0x30;
    }
    local_c0 = (undefined4 *)0xe4;
    local_b8 = local_60;
    local_b4 = 1;
    local_d8 = 0x11;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_d0 = 8;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_cc = puVar7;
    if ((*local_80 >> 0xc & 1) == 0) {
      local_c0 = (undefined4 *)0x0;
      local_bc = (uint *)local_8c;
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_74;
      local_d0 = 0xf;
      local_d8 = 0x32;
      puStack_d4 = (undefined4 *)local_8c;
      local_e0 = puVar1;
      uStack_dc = param_2;
      FUN_1010b750(&local_e0,0x30);
    }
    else {
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c0 = (undefined4 *)0x55;
      local_bc = (uint *)local_8c;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_70;
      local_d0 = 0xf;
      local_d8 = 0x32;
      puStack_d4 = (undefined4 *)local_8c;
      local_e0 = puVar1;
      uStack_dc = param_2;
      FUN_1010b750(&local_e0,0x30);
    }
  }
  puVar4 = local_78;
  if ((*local_80 >> 0xc & 1) != 0) {
    local_c0 = (undefined4 *)0x0;
    local_bc = (uint *)0x0;
    iVar14 = 0x40;
    if (local_78 != (undefined4 *)0x0) {
      iVar14 = 0;
    }
    local_d8 = 0;
    puStack_d4 = (undefined4 *)local_74;
    local_60 = local_84;
    local_84 = (uint *)(iVar14 + (int)local_84);
    local_cc = (uint *)(local_70 | 0x80000000);
    local_d0 = 1;
    local_c8 = 0x55;
    local_c4 = (uint *)local_74;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_58 = local_84;
    FUN_1010b750(&local_e0,0x28);
    local_64 = (uint *)(param_3 + 0xd0);
    local_b0 = 0;
    local_b8 = (uint *)((uint)local_88 | (uint)puVar4);
    local_d0 = 1;
    local_d8 = 0x11;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_b4 = 2;
    local_c0 = (undefined4 *)0xe4;
    local_bc = local_58;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    local_7c = local_b8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x50;
    if (puVar4 != (undefined4 *)0x0) {
      iVar14 = 0x10;
    }
    local_d8 = 0x11;
    local_bc = (uint *)(iVar14 + (int)local_60);
    local_c0 = (undefined4 *)0xe4;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 2;
    local_d0 = 2;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x60;
    if (puVar4 != (undefined4 *)0x0) {
      iVar14 = 0x20;
    }
    local_bc = (uint *)(iVar14 + (int)local_60);
    local_c4 = (uint *)(*local_64 | local_90);
    local_b8 = local_7c;
    local_b4 = 2;
    local_c0 = (undefined4 *)0xe4;
    local_d0 = 4;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x70;
    if (puVar4 != (undefined4 *)0x0) {
      iVar14 = 0x30;
    }
    local_bc = (uint *)(iVar14 + (int)local_60);
    local_d8 = 0x11;
    local_c0 = (undefined4 *)0xe4;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 2;
    local_d0 = 8;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    if ((*local_80 >> 0xd & 1) == 0) {
      local_c0 = (undefined4 *)0x0;
      local_bc = (uint *)local_8c;
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_74;
      local_d0 = 0xf;
      local_d8 = 0x32;
      puStack_d4 = (undefined4 *)local_8c;
      local_e0 = puVar1;
      uStack_dc = param_2;
      local_cc = puVar7;
      FUN_1010b750(&local_e0,0x30);
    }
    else {
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c0 = (undefined4 *)0xaa;
      local_bc = (uint *)local_8c;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_70;
      local_d0 = 0xf;
      local_d8 = 0x32;
      puStack_d4 = (undefined4 *)local_8c;
      local_e0 = puVar1;
      uStack_dc = param_2;
      local_cc = puVar7;
      FUN_1010b750(&local_e0,0x30);
    }
  }
  if ((*local_80 >> 0xd & 1) != 0) {
    local_c0 = (undefined4 *)0x0;
    local_bc = (uint *)0x0;
    local_cc = (uint *)(local_70 | 0x80000000);
    local_c8 = 0xaa;
    local_c4 = (uint *)local_74;
    local_d0 = 1;
    local_d8 = 0;
    puStack_d4 = (undefined4 *)local_74;
    local_e0 = puVar1;
    uStack_dc = param_2;
    FUN_1010b750(&local_e0,0x28);
    puVar4 = local_78;
    local_b0 = 0;
    local_d8 = 0x11;
    local_b8 = (uint *)((uint)local_88 | (uint)local_78);
    iVar14 = 0x40;
    if (local_78 != (undefined4 *)0x0) {
      iVar14 = 0;
    }
    local_bc = (uint *)(iVar14 + (int)local_84);
    local_c0 = (undefined4 *)0xe4;
    local_c4 = (uint *)(*(uint *)(param_3 + 0xd0) | local_90);
    local_c8 = 0xe4;
    local_b4 = 3;
    local_d0 = 1;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    local_88 = (uint *)(param_3 + 0xd0);
    local_7c = local_b8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x50;
    if (puVar4 != (undefined4 *)0x0) {
      iVar14 = 0x10;
    }
    local_d8 = 0x11;
    local_bc = (uint *)(iVar14 + (int)local_84);
    local_c0 = (undefined4 *)0xe4;
    local_c4 = (uint *)(*local_88 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 3;
    local_d0 = 2;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x60;
    if (puVar4 != (undefined4 *)0x0) {
      iVar14 = 0x20;
    }
    local_d8 = 0x11;
    local_bc = (uint *)(iVar14 + (int)local_84);
    local_c0 = (undefined4 *)0xe4;
    local_c4 = (uint *)(*local_88 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 3;
    local_d0 = 4;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x70;
    if (puVar4 != (undefined4 *)0x0) {
      iVar14 = 0x30;
    }
    local_bc = (uint *)(iVar14 + (int)local_84);
    local_d8 = 0x11;
    local_c0 = (undefined4 *)0xe4;
    local_c4 = (uint *)(*local_88 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 3;
    local_d0 = 8;
    local_e0 = puVar1;
    uStack_dc = param_2;
    puStack_d4 = puVar7;
    local_cc = puVar8;
    FUN_1010b750(&local_e0,0x34);
    local_b8 = (uint *)0x1e4;
    local_b4 = 0;
    local_c8 = 0x1e4;
    local_c4 = (uint *)local_74;
    local_d0 = 0xf;
    local_d8 = 0x32;
    puStack_d4 = (undefined4 *)local_8c;
    local_c0 = (undefined4 *)0x0;
    local_bc = (uint *)local_8c;
    local_e0 = puVar1;
    uStack_dc = param_2;
    local_cc = puVar7;
    FUN_1010b750(&local_e0,0x30);
  }
  puVar4 = local_5c;
  uVar15 = local_6c;
  if (local_5c == puVar8) {
    (*local_68)();
    (*extraout_w11_06)(uVar15,param_3,puVar4);
  }
  else {
    FUN_1010a478(puVar1,puVar8);
  }
  *(undefined4 *)(param_3 + 0x14c) = local_8c;
  FUN_1010a478(puVar1,puVar7);
  if ((*(char *)(param_3 + 0x1a6) != '\0') || (*(char *)(param_3 + 0x1a8) != '\0')) {
    if ((*local_80 >> 2 & 1) == 0) {
      local_88 = (uint *)0x0;
    }
    else {
      local_88 = (uint *)FUN_10086c80(local_6c,param_2,param_3);
    }
    uVar15 = local_6c;
    puVar2 = local_88;
    local_84 = (uint *)FUN_100819e0(local_6c,param_2,param_3,local_88,local_54);
    if (local_84 != puVar2) {
      FUN_10086de0(uVar15,param_3,8);
    }
    local_58 = (uint *)(uint)*(byte *)(param_3 + 0x1a8);
    uVar15 = 3;
    if (local_58 != (uint *)0x0) {
      uVar15 = 4;
    }
    uVar11 = FUN_1010a3b8(puVar1,uVar15,1);
    local_8c = (undefined4)uVar11;
    local_90 = 0x4000;
    if ((*local_80 & 0xf800) == 0) {
      local_e0 = *(uint **)(param_3 + 0xc0);
      uVar10 = FUN_10081c40(uVar11,param_2,param_3,uVar11 & 0xffffffff,local_84,0x130,0,0);
    }
    else {
      local_e0 = *(uint **)(param_3 + 0xd0);
      uVar10 = FUN_10081c40(uVar11,param_2,param_3,uVar11 & 0xffffffff,local_84,0x4000,local_78,0);
    }
    puVar8 = (undefined4 *)(param_3 + 0xd0);
    local_5c = puVar8;
    if ((*local_80 >> 0xb & 1) != 0) {
      puVar7 = (undefined4 *)FUN_1010a3b8(puVar1,3,1);
      uVar3 = local_70;
      puVar4 = local_78;
      uVar15 = local_8c;
      local_c0 = (undefined4 *)0x0;
      local_bc = (uint *)0x0;
      local_90 = 0x4040;
      if (local_78 != (undefined4 *)0x0) {
        local_90 = 0x4000;
      }
      local_c8 = 0x1a4;
      local_c4 = (uint *)local_70;
      local_d0 = 7;
      local_cc = (uint *)local_8c;
      local_d8 = 0x38;
      puStack_d4 = (undefined4 *)local_8c;
      local_e0 = puVar1;
      uStack_dc = param_2;
      local_54 = local_90;
      uVar10 = FUN_1010b750(&local_e0,0x28);
      local_e0 = (uint *)*puVar8;
      FUN_10081c40(uVar10,param_2,param_3,puVar7,local_84,local_54,puVar4,1);
      local_cc = puVar7;
      if ((*local_80 >> 0xc & 1) == 0) {
        local_c0 = (undefined4 *)0x0;
        local_bc = (uint *)uVar15;
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c8 = 0x1a4;
        local_c4 = (uint *)local_74;
        local_d0 = 7;
        local_d8 = 0x32;
        puStack_d4 = (undefined4 *)uVar15;
        local_e0 = puVar1;
        uStack_dc = param_2;
        uVar10 = FUN_1010b750(&local_e0,0x30);
      }
      else {
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c8 = 0x1a4;
        local_c4 = (uint *)uVar3;
        local_d0 = 7;
        local_d8 = 0x32;
        puStack_d4 = (undefined4 *)uVar15;
        local_c0 = (undefined4 *)0x55;
        local_bc = (uint *)uVar15;
        local_e0 = puVar1;
        uStack_dc = param_2;
        uVar10 = FUN_1010b750(&local_e0,0x30);
      }
    }
    if ((*local_80 >> 0xc & 1) != 0) {
      iVar14 = 0x40;
      if (local_78 != (undefined4 *)0x0) {
        iVar14 = 0;
      }
      local_90 = iVar14 + local_90;
      local_e0 = (uint *)*local_5c;
      FUN_10081c40(uVar10,param_2,param_3,puVar7,local_84,local_90,local_78,2);
      if ((*local_80 >> 0xd & 1) == 0) {
        local_c0 = (undefined4 *)0x0;
        local_bc = (uint *)local_8c;
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c8 = 0x1a4;
        local_c4 = (uint *)local_74;
        local_d0 = 7;
        local_d8 = 0x32;
        puStack_d4 = (undefined4 *)local_8c;
        local_e0 = puVar1;
        uStack_dc = param_2;
        local_cc = puVar7;
        uVar10 = FUN_1010b750(&local_e0,0x30);
      }
      else {
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c0 = (undefined4 *)0xaa;
        local_bc = (uint *)local_8c;
        local_c8 = 0x1a4;
        local_c4 = (uint *)local_70;
        local_d0 = 7;
        local_d8 = 0x32;
        puStack_d4 = (undefined4 *)local_8c;
        local_e0 = puVar1;
        uStack_dc = param_2;
        local_cc = puVar7;
        uVar10 = FUN_1010b750(&local_e0,0x30);
      }
    }
    if ((*local_80 >> 0xd & 1) != 0) {
      iVar14 = 0x40;
      if (local_78 != (undefined4 *)0x0) {
        iVar14 = 0;
      }
      local_e0 = (uint *)*local_5c;
      FUN_10081c40(uVar10,param_2,param_3,puVar7,local_84,iVar14 + local_90,local_78,3);
      local_b8 = (uint *)0x1a4;
      local_b4 = 0;
      local_c8 = 0x1a4;
      local_c4 = (uint *)local_74;
      local_d0 = 7;
      local_d8 = 0x32;
      puStack_d4 = (undefined4 *)local_8c;
      local_c0 = (undefined4 *)0x0;
      local_bc = (uint *)local_8c;
      local_e0 = puVar1;
      uStack_dc = param_2;
      local_cc = puVar7;
      FUN_1010b750(&local_e0,0x30);
    }
    if (local_84 == local_88) {
      FUN_10086de0(local_6c,param_3,8);
    }
    else {
      FUN_1010a478(puVar1,local_84);
    }
    *(undefined4 *)(param_3 + 0x150) = local_8c;
    if (local_58 != (uint *)0x0) {
      local_cc = *(uint **)(param_3 + 0xa8);
      local_c0 = (undefined4 *)0x0;
      local_c4 = (uint *)0x3f800000;
      local_c8 = 0xe4;
      local_d0 = 8;
      local_d8 = 0x36;
      puStack_d4 = (undefined4 *)local_8c;
      local_e0 = puVar1;
      uStack_dc = param_2;
      FUN_1010b750(&local_e0,0x24);
    }
    FUN_1010a478(puVar1,puVar7);
  }
  uVar15 = local_6c;
  (*local_68)();
  (*extraout_w11_07)(uVar15,param_3,local_70);
  FUN_1010a478(puVar1,local_78);
  uVar10 = FUN_1010a478(puVar1,local_74);
  if (((*(uint *)(*local_50 + 0x44) >> 0x17 & 1) != 0) && (*(int *)(param_3 + 0x150) != 0)) {
    FUN_10081de8(uVar10,param_2,param_3,*(int *)(param_3 + 0x150));
  }
  return;
}

