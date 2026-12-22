/*
 * FUN_100a3790 at 100a3790
 * undefined FUN_100a3790(void)
 * Address ranges: 100a3790-100a4987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a3790(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  ulonglong uVar12;
  byte bVar13;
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
  int local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  int *piStack_d4;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  uint *local_c4;
  int *local_c0;
  uint *local_bc;
  uint *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_90;
  undefined4 local_8c;
  uint *local_88;
  uint *local_84;
  uint *local_80;
  uint *local_7c;
  int *local_78;
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  code *local_68;
  uint *local_64;
  uint *local_60;
  int *local_5c;
  uint *local_58;
  uint local_54;
  int *local_50;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_50 = (int *)(param_3 + 0x1a0);
  uVar2 = *(uint *)(*local_50 + 0x44) & 0x200000;
  local_68 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_54 = (uint)(uVar2 != 0);
  local_6c = param_1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  piVar7 = (int *)(*extraout_w11)(param_1,param_2,param_3,0,0xf);
  piVar8 = piVar7;
  local_5c = piVar7;
  if (uVar2 != 0) {
    iVar11 = param_3 + 0x18;
    piVar8 = (int *)FUN_10142218(iVar11,4,1);
    local_84 = (uint *)(param_3 + 0xcc);
    local_e0 = iVar11;
    piStack_d4 = piVar8;
    local_b8 = (uint *)piVar7;
    if ((*(uint *)(param_3 + 0x19c) >> 0x10 & 1) == 0) {
      local_c4 = (uint *)0x5f8;
      local_cc = (int *)*local_84;
      local_b4 = 0xe4;
      local_b0 = 0;
      local_bc = (uint *)0xe4;
      local_c8 = 0xe4;
      local_d0 = 0xf;
      local_d8 = 0x32;
      uStack_dc = param_2;
      local_c0 = (int *)((uint)piVar7 | 0x80000000);
      FUN_10143768(&local_e0,0x34);
    }
    else {
      (*pcVar3)();
      local_c4 = (uint *)(*extraout_w11_00)(param_1,param_2,param_3,0xf,0xf);
      local_d8 = 0;
      local_c0 = (int *)0xe4;
      local_bc = (uint *)0x0;
      local_c8 = 0xe4;
      local_d0 = 0xf;
      uStack_dc = param_2;
      local_cc = (int *)((uint)piVar7 | 0x80000000);
      local_7c = local_c4;
      FUN_10143768(&local_e0,0x28);
      local_b4 = 0xe4;
      local_b0 = 0;
      local_c4 = (uint *)0x5f8;
      local_bc = (uint *)0xe4;
      local_cc = (int *)*local_84;
      local_c8 = 0xe4;
      local_d0 = 0xf;
      local_d8 = 0x32;
      local_e0 = iVar11;
      uStack_dc = param_2;
      piStack_d4 = piVar8;
      local_c0 = piVar8;
      FUN_10143768(&local_e0,0x34);
      (*local_68)();
      (*extraout_w11_01)(param_1,param_3,local_7c);
    }
    piVar7 = local_5c;
    uVar15 = local_6c;
    if (local_5c != piVar8) {
      (*local_68)();
      (*extraout_w11_02)(uVar15,param_3,piVar7);
    }
  }
  local_80 = (uint *)(param_3 + 0x19c);
  uVar2 = *local_80;
  if ((uVar2 >> 0xf & 1) == 0) {
    local_78 = (int *)0x0;
  }
  else {
    if ((uVar2 >> 0xb & 1) == 0) {
      iVar11 = 1;
      uVar16 = 0;
      uVar12 = 1;
      iVar14 = 2;
      uVar15 = 1;
    }
    else {
      iVar11 = 2;
      uVar12 = 3;
      uVar16 = 0x54;
      iVar14 = 3;
      uVar15 = 3;
    }
    if ((uVar2 >> 0xc & 1) != 0) {
      uVar12 = 7;
      uVar16 = 0xa4;
      uVar15 = 7;
      iVar11 = iVar14;
    }
    if ((uVar2 >> 0xd & 1) != 0) {
      iVar11 = iVar11 + 1;
      uVar12 = 0xf;
      uVar16 = 0xe4;
      uVar15 = 0xf;
    }
    local_88 = (uint *)(param_3 + 0x18);
    piVar7 = (int *)FUN_10142218(local_88,iVar11,1);
    uVar5 = local_6c;
    local_78 = piVar7;
    (*local_68)();
    local_cc = (int *)(*extraout_w11_03)(uVar5,param_2,param_3,2,uVar12 & 0xffffffff);
    local_b0 = 0;
    local_ac = 0;
    local_c0 = (int *)0x1e4;
    local_bc = (uint *)0x0;
    local_c4 = *(uint **)(param_3 + 0xac);
    local_b8 = (uint *)0x0;
    local_b4 = 0;
    local_e0 = (int)local_88;
    local_d8 = 0x24;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_d0 = uVar15;
    local_c8 = uVar16;
    local_84 = (uint *)local_cc;
    FUN_10143768(&local_e0,0x38);
    local_b4 = 0xff;
    local_b0 = 0xff;
    local_bc = (uint *)0xff;
    local_b8 = (uint *)0xff;
    local_c0 = (int *)0x1e4;
    local_c4 = *(uint **)(param_3 + 0xac);
    local_ac = 0;
    local_e0 = (int)local_88;
    local_d8 = 0x25;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_d0 = uVar15;
    local_cc = piVar7;
    local_c8 = uVar16;
    FUN_10143768(&local_e0,0x38);
    local_b8 = (uint *)0x0;
    local_c0 = (int *)&DAT_000000e4;
    local_bc = (uint *)0x2;
    local_c4 = *(uint **)(param_3 + 0xa8);
    local_e0 = (int)local_88;
    local_d8 = 0x29;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_d0 = uVar15;
    local_cc = piVar7;
    local_c8 = uVar16;
    FUN_10143768(&local_e0,0x2c);
    (*local_68)();
    (*extraout_w11_04)(uVar5,param_3,local_84);
  }
  iVar11 = param_3 + 0x18;
  piStack_d4 = (int *)FUN_10142218(iVar11,4,1);
  local_90 = 0x40000000;
  if (local_78 == (int *)0x0) {
    local_90 = 0;
  }
  local_84 = (uint *)&DAT_10000000;
  if (local_78 == (int *)0x0) {
    local_84 = (uint *)0x0;
  }
  local_88 = (uint *)0x0;
  local_e0 = iVar11;
  local_cc = piVar8;
  local_8c = piStack_d4;
  if ((*(uint *)(param_3 + 0x19c) & 0xf800) == 0) {
    local_d8 = 0x11;
    puVar1 = (uint *)(param_3 + 0xc0);
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0xf0;
    local_c4 = (uint *)*puVar1;
    local_b8 = (uint *)0x0;
    local_d0 = 1;
    local_c8 = 0xe4;
    uStack_dc = param_2;
    FUN_10143768(&local_e0,0x2c);
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0x100;
    local_c4 = (uint *)*puVar1;
    local_b8 = (uint *)0x0;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    piStack_d4 = (int *)local_8c;
    local_d0 = 2;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x2c);
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0x110;
    local_c4 = (uint *)*puVar1;
    local_b8 = (uint *)0x0;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    piStack_d4 = (int *)local_8c;
    local_d0 = 4;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x2c);
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0x120;
    local_c4 = (uint *)*puVar1;
    local_b8 = (uint *)0x0;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    piStack_d4 = (int *)local_8c;
    local_d0 = 8;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x2c);
  }
  else {
    puVar1 = (uint *)(param_3 + 0xd0);
    uVar2 = (uint)local_84 | (uint)local_78;
    local_d8 = 0x11;
    local_b0 = 0;
    local_b4 = 0;
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0x0;
    local_c4 = (uint *)(*puVar1 | local_90);
    local_d0 = 1;
    local_c8 = 0xe4;
    uStack_dc = param_2;
    local_b8 = (uint *)uVar2;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    local_b4 = 0;
    local_d8 = 0x11;
    piStack_d4 = (int *)local_8c;
    local_c4 = (uint *)(*puVar1 | local_90);
    local_c8 = 0xe4;
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0x10;
    local_d0 = 2;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_cc = piVar8;
    local_b8 = (uint *)uVar2;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    local_b4 = 0;
    local_d8 = 0x11;
    piStack_d4 = (int *)local_8c;
    local_c4 = (uint *)(*puVar1 | local_90);
    local_c8 = 0xe4;
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0x20;
    local_d0 = 4;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_cc = piVar8;
    local_b8 = (uint *)uVar2;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    local_b4 = 0;
    local_d8 = 0x11;
    piStack_d4 = (int *)local_8c;
    local_c4 = (uint *)(*puVar1 | local_90);
    local_c8 = 0xe4;
    local_c0 = (int *)0xe4;
    local_bc = (uint *)0x30;
    local_d0 = 8;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_cc = piVar8;
    local_b8 = (uint *)uVar2;
    FUN_10143768(&local_e0,0x34);
  }
  uVar15 = local_6c;
  local_74 = 0;
  piVar7 = (int *)0x0;
  uVar2 = *local_80;
  bVar6 = (uVar2 & 0x800) != 0;
  bVar13 = 2;
  if ((bool)bVar6) {
    bVar13 = 3;
  }
  if ((uVar2 & 0x1000) != 0) {
    bVar6 = bVar13;
  }
  bVar6 = bVar6 | ((uVar2 & 0x2000) != 0) << 2;
  uVar12 = (ulonglong)bVar6;
  if (bVar6 == 0) {
    local_70 = 0;
  }
  else {
    (*local_68)();
    local_70 = (*extraout_w11_05)(uVar15,param_2,param_3,1,uVar12 & 0xffffffff);
  }
  if ((*local_80 >> 0xb & 1) != 0) {
    uVar12 = 1;
    uVar9 = FUN_10142218(iVar11,1,1);
    local_74 = uVar9;
    piVar7 = (int *)FUN_10142218(iVar11,4,uVar12 & 0xffffffff);
    uVar2 = local_70;
    piVar4 = local_78;
    local_c0 = (int *)0x0;
    local_bc = (uint *)0x0;
    local_88 = (uint *)&DAT_00000040;
    if (local_78 != (int *)0x0) {
      local_88 = (uint *)0x0;
    }
    local_c8 = 0x1e4;
    local_c4 = (uint *)local_70;
    local_d0 = 0xf;
    local_cc = (int *)local_8c;
    local_d8 = 0x38;
    piStack_d4 = (int *)local_8c;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_7c = local_88;
    FUN_10143768(&local_e0,0x28);
    local_c4 = *(uint **)(param_3 + 0xa8);
    local_cc = (int *)(uVar2 | 0x80000000);
    local_b8 = (uint *)0x0;
    local_d8 = 0;
    local_bc = (uint *)0x3f800000;
    local_c0 = (int *)0xe4;
    local_c8 = 0;
    local_d0 = 1;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = (int *)uVar9;
    FUN_10143768(&local_e0,0x2c);
    local_64 = (uint *)(param_3 + 0xd0);
    local_b0 = 0;
    local_d0 = 1;
    local_b8 = (uint *)((uint)local_84 | (uint)piVar4);
    local_d8 = 0x11;
    local_b4 = 1;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_c0 = (int *)0xe4;
    local_bc = local_7c;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    local_60 = local_b8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    local_bc = (uint *)0x50;
    if (piVar4 != (int *)0x0) {
      local_bc = (uint *)0x10;
    }
    local_c0 = (int *)0xe4;
    local_b8 = local_60;
    local_b4 = 1;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_d0 = 2;
    local_d8 = 0x11;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    local_bc = (uint *)0x60;
    if (piVar4 != (int *)0x0) {
      local_bc = (uint *)0x20;
    }
    local_c0 = (int *)0xe4;
    local_d8 = 0x11;
    local_b8 = local_60;
    local_b4 = 1;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_d0 = 4;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    local_bc = (uint *)0x70;
    if (piVar4 != (int *)0x0) {
      local_bc = (uint *)0x30;
    }
    local_c0 = (int *)0xe4;
    local_b8 = local_60;
    local_b4 = 1;
    local_d8 = 0x11;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_d0 = 8;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_cc = piVar7;
    if ((*local_80 >> 0xc & 1) == 0) {
      local_c0 = (int *)0x0;
      local_bc = (uint *)local_8c;
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_74;
      local_d0 = 0xf;
      local_d8 = 0x32;
      piStack_d4 = (int *)local_8c;
      local_e0 = iVar11;
      uStack_dc = param_2;
      FUN_10143768(&local_e0,0x30);
    }
    else {
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c0 = (int *)0x55;
      local_bc = (uint *)local_8c;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_70;
      local_d0 = 0xf;
      local_d8 = 0x32;
      piStack_d4 = (int *)local_8c;
      local_e0 = iVar11;
      uStack_dc = param_2;
      FUN_10143768(&local_e0,0x30);
    }
  }
  piVar4 = local_78;
  if ((*local_80 >> 0xc & 1) != 0) {
    local_c0 = (int *)0x0;
    local_bc = (uint *)0x0;
    iVar14 = 0x40;
    if (local_78 != (int *)0x0) {
      iVar14 = 0;
    }
    local_d8 = 0;
    piStack_d4 = (int *)local_74;
    local_60 = local_88;
    local_88 = (uint *)(iVar14 + (int)local_88);
    local_cc = (int *)(local_70 | 0x80000000);
    local_d0 = 1;
    local_c8 = 0x55;
    local_c4 = (uint *)local_74;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_58 = local_88;
    FUN_10143768(&local_e0,0x28);
    local_64 = (uint *)(param_3 + 0xd0);
    local_b0 = 0;
    local_b8 = (uint *)((uint)local_84 | (uint)piVar4);
    local_d0 = 1;
    local_d8 = 0x11;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_b4 = 2;
    local_c0 = (int *)0xe4;
    local_bc = local_58;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    local_7c = local_b8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x50;
    if (piVar4 != (int *)0x0) {
      iVar14 = 0x10;
    }
    local_d8 = 0x11;
    local_bc = (uint *)(iVar14 + (int)local_60);
    local_c0 = (int *)0xe4;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 2;
    local_d0 = 2;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x60;
    if (piVar4 != (int *)0x0) {
      iVar14 = 0x20;
    }
    local_bc = (uint *)(iVar14 + (int)local_60);
    local_c4 = (uint *)(*local_64 | local_90);
    local_b8 = local_7c;
    local_b4 = 2;
    local_c0 = (int *)0xe4;
    local_d0 = 4;
    local_c8 = 0xe4;
    local_d8 = 0x11;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x70;
    if (piVar4 != (int *)0x0) {
      iVar14 = 0x30;
    }
    local_bc = (uint *)(iVar14 + (int)local_60);
    local_d8 = 0x11;
    local_c0 = (int *)0xe4;
    local_c4 = (uint *)(*local_64 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 2;
    local_d0 = 8;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    if ((*local_80 >> 0xd & 1) == 0) {
      local_c0 = (int *)0x0;
      local_bc = (uint *)local_8c;
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_74;
      local_d0 = 0xf;
      local_d8 = 0x32;
      piStack_d4 = (int *)local_8c;
      local_e0 = iVar11;
      uStack_dc = param_2;
      local_cc = piVar7;
      FUN_10143768(&local_e0,0x30);
    }
    else {
      local_b8 = (uint *)0x1e4;
      local_b4 = 0;
      local_c0 = (int *)0xaa;
      local_bc = (uint *)local_8c;
      local_c8 = 0x1e4;
      local_c4 = (uint *)local_70;
      local_d0 = 0xf;
      local_d8 = 0x32;
      piStack_d4 = (int *)local_8c;
      local_e0 = iVar11;
      uStack_dc = param_2;
      local_cc = piVar7;
      FUN_10143768(&local_e0,0x30);
    }
  }
  if ((*local_80 >> 0xd & 1) != 0) {
    local_c0 = (int *)0x0;
    local_bc = (uint *)0x0;
    local_cc = (int *)(local_70 | 0x80000000);
    local_c8 = 0xaa;
    local_c4 = (uint *)local_74;
    local_d0 = 1;
    local_d8 = 0;
    piStack_d4 = (int *)local_74;
    local_e0 = iVar11;
    uStack_dc = param_2;
    FUN_10143768(&local_e0,0x28);
    piVar4 = local_78;
    local_b0 = 0;
    local_d8 = 0x11;
    local_b8 = (uint *)((uint)local_84 | (uint)local_78);
    iVar14 = 0x40;
    if (local_78 != (int *)0x0) {
      iVar14 = 0;
    }
    local_bc = (uint *)(iVar14 + (int)local_88);
    local_c0 = (int *)0xe4;
    local_c4 = (uint *)(*(uint *)(param_3 + 0xd0) | local_90);
    local_c8 = 0xe4;
    local_b4 = 3;
    local_d0 = 1;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    local_84 = (uint *)(param_3 + 0xd0);
    local_7c = local_b8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x50;
    if (piVar4 != (int *)0x0) {
      iVar14 = 0x10;
    }
    local_d8 = 0x11;
    local_bc = (uint *)(iVar14 + (int)local_88);
    local_c0 = (int *)0xe4;
    local_c4 = (uint *)(*local_84 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 3;
    local_d0 = 2;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x60;
    if (piVar4 != (int *)0x0) {
      iVar14 = 0x20;
    }
    local_d8 = 0x11;
    local_bc = (uint *)(iVar14 + (int)local_88);
    local_c0 = (int *)0xe4;
    local_c4 = (uint *)(*local_84 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 3;
    local_d0 = 4;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_b0 = 0;
    iVar14 = 0x70;
    if (piVar4 != (int *)0x0) {
      iVar14 = 0x30;
    }
    local_bc = (uint *)(iVar14 + (int)local_88);
    local_d8 = 0x11;
    local_c0 = (int *)0xe4;
    local_c4 = (uint *)(*local_84 | local_90);
    local_c8 = 0xe4;
    local_b8 = local_7c;
    local_b4 = 3;
    local_d0 = 8;
    local_e0 = iVar11;
    uStack_dc = param_2;
    piStack_d4 = piVar7;
    local_cc = piVar8;
    FUN_10143768(&local_e0,0x34);
    local_b8 = (uint *)0x1e4;
    local_b4 = 0;
    local_c8 = 0x1e4;
    local_c4 = (uint *)local_74;
    local_d0 = 0xf;
    local_d8 = 0x32;
    piStack_d4 = (int *)local_8c;
    local_c0 = (int *)0x0;
    local_bc = (uint *)local_8c;
    local_e0 = iVar11;
    uStack_dc = param_2;
    local_cc = piVar7;
    FUN_10143768(&local_e0,0x30);
  }
  piVar4 = local_5c;
  uVar15 = local_6c;
  if (local_5c == piVar8) {
    (*local_68)();
    (*extraout_w11_06)(uVar15,param_3,piVar4);
  }
  else {
    FUN_101422d8(iVar11,piVar8);
  }
  *(undefined4 *)(param_3 + 0x14c) = local_8c;
  FUN_101422d8(iVar11,piVar7);
  if ((*(char *)(param_3 + 0x1aa) != '\0') || (*(char *)(param_3 + 0x1ac) != '\0')) {
    if ((*local_80 >> 2 & 1) == 0) {
      local_84 = (uint *)0x0;
    }
    else {
      local_84 = (uint *)FUN_100a85c0(local_6c,param_2,param_3);
    }
    uVar15 = local_6c;
    puVar1 = local_84;
    local_88 = (uint *)FUN_100a31b8(local_6c,param_2,param_3,local_84,local_54);
    if (local_88 != puVar1) {
      FUN_100a8720(uVar15,param_3,8);
    }
    local_58 = (uint *)(uint)*(byte *)(param_3 + 0x1ac);
    uVar15 = 3;
    if (local_58 != (uint *)0x0) {
      uVar15 = 4;
    }
    uVar12 = FUN_10142218(iVar11,uVar15,1);
    local_8c = (undefined4)uVar12;
    local_90 = 0x4000;
    if ((*local_80 & 0xf800) == 0) {
      local_e0 = *(int *)(param_3 + 0xc0);
      uVar10 = FUN_100a3418(uVar12,param_2,param_3,uVar12 & 0xffffffff,local_88,0x130,0,0);
    }
    else {
      local_e0 = *(int *)(param_3 + 0xd0);
      uVar10 = FUN_100a3418(uVar12,param_2,param_3,uVar12 & 0xffffffff,local_88,0x4000,local_78,0);
    }
    piVar8 = (int *)(param_3 + 0xd0);
    local_5c = piVar8;
    if ((*local_80 >> 0xb & 1) != 0) {
      piVar7 = (int *)FUN_10142218(iVar11,3,1);
      uVar2 = local_70;
      piVar4 = local_78;
      uVar15 = local_8c;
      local_c0 = (int *)0x0;
      local_bc = (uint *)0x0;
      local_90 = 0x4040;
      if (local_78 != (int *)0x0) {
        local_90 = 0x4000;
      }
      local_c8 = 0x1a4;
      local_c4 = (uint *)local_70;
      local_d0 = 7;
      local_cc = (int *)local_8c;
      local_d8 = 0x38;
      piStack_d4 = (int *)local_8c;
      local_e0 = iVar11;
      uStack_dc = param_2;
      local_54 = local_90;
      uVar10 = FUN_10143768(&local_e0,0x28);
      local_e0 = *piVar8;
      FUN_100a3418(uVar10,param_2,param_3,piVar7,local_88,local_54,piVar4,1);
      local_cc = piVar7;
      if ((*local_80 >> 0xc & 1) == 0) {
        local_c0 = (int *)0x0;
        local_bc = (uint *)uVar15;
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c8 = 0x1a4;
        local_c4 = (uint *)local_74;
        local_d0 = 7;
        local_d8 = 0x32;
        piStack_d4 = (int *)uVar15;
        local_e0 = iVar11;
        uStack_dc = param_2;
        uVar10 = FUN_10143768(&local_e0,0x30);
      }
      else {
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c8 = 0x1a4;
        local_c4 = (uint *)uVar2;
        local_d0 = 7;
        local_d8 = 0x32;
        piStack_d4 = (int *)uVar15;
        local_c0 = (int *)0x55;
        local_bc = (uint *)uVar15;
        local_e0 = iVar11;
        uStack_dc = param_2;
        uVar10 = FUN_10143768(&local_e0,0x30);
      }
    }
    if ((*local_80 >> 0xc & 1) != 0) {
      iVar14 = 0x40;
      if (local_78 != (int *)0x0) {
        iVar14 = 0;
      }
      local_90 = iVar14 + local_90;
      local_e0 = *local_5c;
      FUN_100a3418(uVar10,param_2,param_3,piVar7,local_88,local_90,local_78,2);
      if ((*local_80 >> 0xd & 1) == 0) {
        local_c0 = (int *)0x0;
        local_bc = (uint *)local_8c;
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c8 = 0x1a4;
        local_c4 = (uint *)local_74;
        local_d0 = 7;
        local_d8 = 0x32;
        piStack_d4 = (int *)local_8c;
        local_e0 = iVar11;
        uStack_dc = param_2;
        local_cc = piVar7;
        uVar10 = FUN_10143768(&local_e0,0x30);
      }
      else {
        local_b8 = (uint *)0x1a4;
        local_b4 = 0;
        local_c0 = (int *)0xaa;
        local_bc = (uint *)local_8c;
        local_c8 = 0x1a4;
        local_c4 = (uint *)local_70;
        local_d0 = 7;
        local_d8 = 0x32;
        piStack_d4 = (int *)local_8c;
        local_e0 = iVar11;
        uStack_dc = param_2;
        local_cc = piVar7;
        uVar10 = FUN_10143768(&local_e0,0x30);
      }
    }
    if ((*local_80 >> 0xd & 1) != 0) {
      iVar14 = 0x40;
      if (local_78 != (int *)0x0) {
        iVar14 = 0;
      }
      local_e0 = *local_5c;
      FUN_100a3418(uVar10,param_2,param_3,piVar7,local_88,iVar14 + local_90,local_78,3);
      local_b8 = (uint *)0x1a4;
      local_b4 = 0;
      local_c8 = 0x1a4;
      local_c4 = (uint *)local_74;
      local_d0 = 7;
      local_d8 = 0x32;
      piStack_d4 = (int *)local_8c;
      local_c0 = (int *)0x0;
      local_bc = (uint *)local_8c;
      local_e0 = iVar11;
      uStack_dc = param_2;
      local_cc = piVar7;
      FUN_10143768(&local_e0,0x30);
    }
    if (local_88 == local_84) {
      FUN_100a8720(local_6c,param_3,8);
    }
    else {
      FUN_101422d8(iVar11,local_88);
    }
    *(undefined4 *)(param_3 + 0x150) = local_8c;
    if (local_58 != (uint *)0x0) {
      local_cc = *(int **)(param_3 + 0xa8);
      local_c0 = (int *)0x0;
      local_c4 = (uint *)0x3f800000;
      local_c8 = 0xe4;
      local_d0 = 8;
      local_d8 = 0x36;
      piStack_d4 = (int *)local_8c;
      local_e0 = iVar11;
      uStack_dc = param_2;
      FUN_10143768(&local_e0,0x24);
    }
    FUN_101422d8(iVar11,piVar7);
  }
  uVar15 = local_6c;
  (*local_68)();
  (*extraout_w11_07)(uVar15,param_3,local_70);
  FUN_101422d8(iVar11,local_78);
  uVar10 = FUN_101422d8(iVar11,local_74);
  if (((*(uint *)(*local_50 + 0x44) >> 0x17 & 1) != 0) && (*(int *)(param_3 + 0x150) != 0)) {
    FUN_100a35c0(uVar10,param_2,param_3,*(int *)(param_3 + 0x150));
  }
  return;
}

