/*
 * FUN_1004aca8 at 1004aca8
 * undefined FUN_1004aca8(void)
 * Address ranges: 1004aca8-1004b8e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004aca8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  byte bVar11;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  int *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  code *local_50;
  
  local_50 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_54 = param_1;
  uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar6 = (*extraout_w11)(uVar6,param_2,param_3,0,0xf);
  iVar1 = param_3 + 0x10;
  local_68 = uVar6;
  uVar7 = FUN_1007e930(iVar1,4,1);
  local_70 = (uint *)(param_3 + 0x17c);
  local_6c = (undefined4 *)0x0;
  local_c0 = iVar1;
  uStack_bc = param_2;
  uStack_b4 = uVar7;
  local_ac = uVar6;
  if ((*local_70 & 0x7800) == 0) {
    local_98 = 0;
    puVar2 = (uint *)(param_3 + 0xb0);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0xf0;
    local_a4 = *puVar2;
    local_b0 = 1;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    FUN_1007fc50(&local_c0,0x2c);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x100;
    local_a4 = *puVar2;
    local_98 = 0;
    local_b0 = 2;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    local_ac = uVar6;
    FUN_1007fc50(&local_c0,0x2c);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x110;
    local_a4 = *puVar2;
    local_98 = 0;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    local_b0 = 4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    local_ac = uVar6;
    FUN_1007fc50(&local_c0,0x2c);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x120;
    local_a4 = *puVar2;
    local_98 = 0;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    local_b0 = 8;
    local_ac = local_68;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    FUN_1007fc50(&local_c0,0x2c);
  }
  else {
    puVar2 = (uint *)(param_3 + 0xc0);
    local_90 = 0;
    local_a4 = *puVar2;
    local_98 = 0;
    local_94 = 0;
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x0;
    local_b0 = 1;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    FUN_1007fc50(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x10;
    local_a4 = *puVar2;
    local_90 = 0;
    local_98 = 0;
    local_94 = 0;
    local_b0 = 2;
    local_a8 = 0xe4;
    local_b8 = 0x11;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    local_ac = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x20;
    local_a4 = *puVar2;
    local_90 = 0;
    local_98 = 0;
    local_94 = 0;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    local_b0 = 4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    local_ac = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x30;
    local_a4 = *puVar2;
    local_90 = 0;
    local_98 = 0;
    local_94 = 0;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    local_b0 = 8;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    local_ac = uVar6;
    FUN_1007fc50(&local_c0,0x34);
  }
  local_60 = 0;
  uVar6 = 0;
  uVar4 = *local_70;
  bVar5 = (uVar4 & 0x800) != 0;
  bVar11 = 2;
  if ((bool)bVar5) {
    bVar11 = 3;
  }
  if ((uVar4 & 0x1000) != 0) {
    bVar5 = bVar11;
  }
  bVar5 = bVar5 | ((uVar4 & 0x2000) != 0) << 2;
  uVar10 = (ulonglong)bVar5;
  if (bVar5 == 0) {
    local_64 = 0;
  }
  else {
    uVar8 = (*local_50)();
    local_64 = (*extraout_w11_00)(uVar8,param_2,param_3,1,uVar10 & 0xffffffff);
  }
  if ((*local_70 >> 0xb & 1) != 0) {
    uVar10 = 1;
    local_60 = FUN_1007e930(iVar1,1,1);
    uVar6 = FUN_1007e930(iVar1,4,uVar10 & 0xffffffff);
    local_6c = (undefined4 *)0x40;
    local_a0 = 0;
    local_9c = (undefined4 *)0x0;
    local_a8 = 0x1e4;
    local_a4 = local_64;
    local_b0 = 0xf;
    local_b8 = 0x38;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    local_ac = uVar7;
    FUN_1007fc50(&local_c0,0x28);
    local_98 = 0;
    local_a4 = *(undefined4 *)(param_3 + 0xa0);
    local_ac = local_64 | 0x80000000;
    local_b8 = 0;
    uStack_b4 = local_60;
    local_a8 = 0;
    local_b0 = 1;
    local_9c = (undefined4 *)0x3f800000;
    local_a0 = 0xe4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    FUN_1007fc50(&local_c0,0x2c);
    uVar8 = local_68;
    local_58 = (undefined4 *)(param_3 + 0xc0);
    local_a4 = *local_58;
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x40;
    local_90 = 0;
    local_98 = 0;
    local_94 = 1;
    local_a8 = 0xe4;
    local_b0 = 1;
    local_ac = local_68;
    local_b8 = 0x11;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x50;
    local_90 = 0;
    local_98 = 0;
    local_94 = 1;
    local_b0 = 2;
    local_ac = uVar8;
    local_a4 = *local_58;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x60;
    local_90 = 0;
    local_98 = 0;
    local_94 = 1;
    local_a4 = *local_58;
    local_a8 = 0xe4;
    local_b0 = 4;
    local_ac = uVar8;
    local_b8 = 0x11;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_90 = 0;
    local_a0 = 0xe4;
    local_9c = (undefined4 *)0x70;
    local_98 = 0;
    local_94 = 1;
    local_b8 = 0x11;
    local_a4 = *local_58;
    local_a8 = 0xe4;
    local_b0 = 8;
    local_ac = uVar8;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_ac = uVar6;
    if ((*local_70 >> 0xc & 1) == 0) {
      local_a0 = 0;
      local_98 = 0x1e4;
      local_94 = 0;
      local_a8 = 0x1e4;
      local_a4 = local_60;
      local_b0 = 0xf;
      local_b8 = 0x32;
      local_c0 = iVar1;
      uStack_bc = param_2;
      uStack_b4 = uVar7;
      local_9c = (undefined4 *)uVar7;
      FUN_1007fc50(&local_c0,0x30);
    }
    else {
      local_98 = 0x1e4;
      local_94 = 0;
      local_a0 = 0x55;
      local_a8 = 0x1e4;
      local_a4 = local_64;
      local_b0 = 0xf;
      local_b8 = 0x32;
      local_c0 = iVar1;
      uStack_bc = param_2;
      uStack_b4 = uVar7;
      local_9c = (undefined4 *)uVar7;
      FUN_1007fc50(&local_c0,0x30);
    }
  }
  if ((*local_70 >> 0xc & 1) != 0) {
    local_a0 = 0;
    local_9c = (undefined4 *)0x0;
    puVar3 = local_6c + 0x10;
    local_58 = local_6c;
    local_a8 = 0x55;
    local_a4 = local_60;
    local_ac = local_64 | 0x80000000;
    local_b8 = 0;
    uStack_b4 = local_60;
    local_b0 = 1;
    local_c0 = iVar1;
    uStack_bc = param_2;
    local_6c = puVar3;
    FUN_1007fc50(&local_c0,0x28);
    uVar8 = local_68;
    local_5c = (int *)(param_3 + 0xc0);
    local_a4 = *local_5c;
    local_98 = 0;
    local_94 = 2;
    local_90 = 0;
    local_a0 = 0xe4;
    local_a8 = 0xe4;
    local_b0 = 1;
    local_ac = local_68;
    local_b8 = 0x11;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    local_9c = puVar3;
    FUN_1007fc50(&local_c0,0x34);
    local_90 = 0;
    local_98 = 0;
    local_94 = 2;
    local_b0 = 2;
    local_ac = uVar8;
    local_9c = local_58 + 0x14;
    local_b8 = 0x11;
    local_a0 = 0xe4;
    local_a4 = *local_5c;
    local_a8 = 0xe4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_90 = 0;
    local_98 = 0;
    local_94 = 2;
    local_b8 = 0x11;
    local_9c = local_58 + 0x18;
    local_a0 = 0xe4;
    local_a4 = *local_5c;
    local_a8 = 0xe4;
    local_b0 = 4;
    local_ac = uVar8;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_90 = 0;
    local_98 = 0;
    local_94 = 2;
    local_b8 = 0x11;
    local_9c = local_58 + 0x1c;
    local_a0 = 0xe4;
    local_a4 = *local_5c;
    local_a8 = 0xe4;
    local_b0 = 8;
    local_ac = uVar8;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    if ((*local_70 >> 0xd & 1) == 0) {
      local_a0 = 0;
      local_98 = 0x1e4;
      local_94 = 0;
      local_a8 = 0x1e4;
      local_a4 = local_60;
      local_b0 = 0xf;
      local_b8 = 0x32;
      local_c0 = iVar1;
      uStack_bc = param_2;
      uStack_b4 = uVar7;
      local_ac = uVar6;
      local_9c = (undefined4 *)uVar7;
      FUN_1007fc50(&local_c0,0x30);
    }
    else {
      local_98 = 0x1e4;
      local_94 = 0;
      local_a0 = 0xaa;
      local_a8 = 0x1e4;
      local_a4 = local_64;
      local_b0 = 0xf;
      local_b8 = 0x32;
      local_c0 = iVar1;
      uStack_bc = param_2;
      uStack_b4 = uVar7;
      local_ac = uVar6;
      local_9c = (undefined4 *)uVar7;
      FUN_1007fc50(&local_c0,0x30);
    }
  }
  if ((*local_70 >> 0xd & 1) != 0) {
    local_a0 = 0;
    local_9c = (undefined4 *)0x0;
    local_a8 = 0xaa;
    local_a4 = local_60;
    local_ac = local_64 | 0x80000000;
    local_b8 = 0;
    uStack_b4 = local_60;
    local_b0 = 1;
    local_c0 = iVar1;
    uStack_bc = param_2;
    FUN_1007fc50(&local_c0,0x28);
    uVar8 = local_68;
    local_5c = (int *)(param_3 + 0xc0);
    local_90 = 0;
    local_98 = 0;
    local_94 = 3;
    local_9c = local_6c + 0x10;
    local_b0 = 1;
    local_ac = local_68;
    local_a0 = 0xe4;
    local_a4 = *local_5c;
    local_b8 = 0x11;
    local_a8 = 0xe4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_90 = 0;
    local_98 = 0;
    local_94 = 3;
    local_b0 = 2;
    local_ac = uVar8;
    local_9c = local_6c + 0x14;
    local_b8 = 0x11;
    local_a0 = 0xe4;
    local_a4 = *local_5c;
    local_a8 = 0xe4;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_90 = 0;
    local_98 = 0;
    local_94 = 3;
    local_b8 = 0x11;
    local_9c = local_6c + 0x18;
    local_a0 = 0xe4;
    local_a4 = *local_5c;
    local_a8 = 0xe4;
    local_b0 = 4;
    local_ac = uVar8;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_90 = 0;
    local_98 = 0;
    local_94 = 3;
    local_b8 = 0x11;
    local_9c = local_6c + 0x1c;
    local_a0 = 0xe4;
    local_a4 = *local_5c;
    local_a8 = 0xe4;
    local_b0 = 8;
    local_ac = uVar8;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar6;
    FUN_1007fc50(&local_c0,0x34);
    local_98 = 0x1e4;
    local_94 = 0;
    local_a0 = 0;
    local_a8 = 0x1e4;
    local_a4 = local_60;
    local_b0 = 0xf;
    local_b8 = 0x32;
    local_c0 = iVar1;
    uStack_bc = param_2;
    uStack_b4 = uVar7;
    local_ac = uVar6;
    local_9c = (undefined4 *)uVar7;
    FUN_1007fc50(&local_c0,0x30);
  }
  uVar8 = (*local_50)();
  (*extraout_w11_01)(uVar8,param_3,local_68);
  *(undefined4 *)(param_3 + 0x130) = uVar7;
  FUN_1007ea50(iVar1,uVar6);
  if ((*(char *)(param_3 + 0x18a) != '\0') || (*(char *)(param_3 + 0x18c) != '\0')) {
    if ((*local_70 >> 2 & 1) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_1004e6e0(local_54,param_2,param_3);
    }
    local_58 = (undefined4 *)(uint)*(byte *)(param_3 + 0x18c);
    uVar8 = 3;
    if (local_58 != (undefined4 *)0x0) {
      uVar8 = 4;
    }
    uVar10 = FUN_1007e930(iVar1,uVar8,1);
    local_68 = (undefined4)uVar10;
    local_6c = (undefined4 *)0x200;
    if ((*local_70 & 0x7800) == 0) {
      local_c0 = *(int *)(param_3 + 0xb0);
      uVar9 = FUN_1004a950(uVar10,param_2,param_3,uVar10 & 0xffffffff,uVar7,0x130);
    }
    else {
      local_c0 = *(int *)(param_3 + 0xc0);
      uVar9 = FUN_1004a950(uVar10,param_2,param_3,uVar10 & 0xffffffff,uVar7,0x200);
    }
    local_5c = (int *)(param_3 + 0xc0);
    if ((*local_70 >> 0xb & 1) != 0) {
      uVar6 = FUN_1007e930(iVar1,3,1);
      uVar8 = local_68;
      local_6c = (undefined4 *)0x240;
      local_a0 = 0;
      local_9c = (undefined4 *)0x0;
      local_a8 = 0x1a4;
      local_a4 = local_64;
      local_b0 = 7;
      local_ac = local_68;
      local_b8 = 0x38;
      uStack_b4 = local_68;
      local_c0 = iVar1;
      uStack_bc = param_2;
      uVar9 = FUN_1007fc50(&local_c0,0x28);
      local_c0 = *local_5c;
      FUN_1004a950(uVar9,param_2,param_3,uVar6,uVar7,0x240);
      local_ac = uVar6;
      if ((*local_70 >> 0xc & 1) == 0) {
        local_98 = 0x1a4;
        local_94 = 0;
        local_a0 = 0;
        local_9c = (undefined4 *)uVar8;
        local_b0 = 7;
        local_b8 = 0x32;
        uStack_b4 = uVar8;
        local_a8 = 0x1a4;
        local_a4 = local_60;
        local_c0 = iVar1;
        uStack_bc = param_2;
        uVar9 = FUN_1007fc50(&local_c0,0x30);
      }
      else {
        local_98 = 0x1a4;
        local_94 = 0;
        local_a0 = 0x55;
        local_9c = (undefined4 *)uVar8;
        local_b0 = 7;
        local_a8 = 0x1a4;
        local_a4 = local_64;
        local_b8 = 0x32;
        uStack_b4 = uVar8;
        local_c0 = iVar1;
        uStack_bc = param_2;
        uVar9 = FUN_1007fc50(&local_c0,0x30);
      }
    }
    if ((*local_70 >> 0xc & 1) != 0) {
      local_c0 = *local_5c;
      local_6c = local_6c + 0x10;
      FUN_1004a950(uVar9,param_2,param_3,uVar6,uVar7,local_6c);
      if ((*local_70 >> 0xd & 1) == 0) {
        local_98 = 0x1a4;
        local_94 = 0;
        local_a0 = 0;
        local_9c = (undefined4 *)local_68;
        local_b0 = 7;
        local_b8 = 0x32;
        uStack_b4 = local_68;
        local_a8 = 0x1a4;
        local_a4 = local_60;
        local_c0 = iVar1;
        uStack_bc = param_2;
        local_ac = uVar6;
        uVar9 = FUN_1007fc50(&local_c0,0x30);
      }
      else {
        local_98 = 0x1a4;
        local_94 = 0;
        local_a0 = 0xaa;
        local_9c = (undefined4 *)local_68;
        local_b0 = 7;
        local_a8 = 0x1a4;
        local_a4 = local_64;
        local_b8 = 0x32;
        uStack_b4 = local_68;
        local_c0 = iVar1;
        uStack_bc = param_2;
        local_ac = uVar6;
        uVar9 = FUN_1007fc50(&local_c0,0x30);
      }
    }
    if ((*local_70 >> 0xd & 1) != 0) {
      local_c0 = *local_5c;
      FUN_1004a950(uVar9,param_2,param_3,uVar6,uVar7,local_6c + 0x10);
      local_98 = 0x1a4;
      local_94 = 0;
      local_a8 = 0x1a4;
      local_a4 = local_60;
      local_a0 = 0;
      local_9c = (undefined4 *)local_68;
      local_b0 = 7;
      local_b8 = 0x32;
      uStack_b4 = local_68;
      local_c0 = iVar1;
      uStack_bc = param_2;
      local_ac = uVar6;
      FUN_1007fc50(&local_c0,0x30);
    }
    FUN_1004e840(local_54,param_3,8);
    *(undefined4 *)(param_3 + 0x134) = local_68;
    if (local_58 != (undefined4 *)0x0) {
      local_ac = *(undefined4 *)(param_3 + 0xa0);
      local_a0 = 0;
      local_a4 = 0x3f800000;
      local_a8 = 0xe4;
      local_b0 = 8;
      local_b8 = 0x36;
      uStack_b4 = local_68;
      local_c0 = iVar1;
      uStack_bc = param_2;
      FUN_1007fc50(&local_c0,0x24);
    }
    FUN_1007ea50(iVar1,uVar6);
  }
  uVar6 = (*local_50)();
  (*extraout_w11_02)(uVar6,param_3,local_64);
  FUN_1007ea50(iVar1,0);
  uVar9 = FUN_1007ea50(iVar1,local_60);
  if (((*(uint *)(*(int *)(param_3 + 0x180) + 0x44) >> 0x17 & 1) != 0) &&
     (*(int *)(param_3 + 0x134) != 0)) {
    FUN_1004aad8(uVar9,param_2,param_3,*(int *)(param_3 + 0x134));
  }
  return;
}

