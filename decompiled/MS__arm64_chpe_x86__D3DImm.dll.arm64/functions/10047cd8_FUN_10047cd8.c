/*
 * FUN_10047cd8 at 10047cd8
 * undefined FUN_10047cd8(void)
 * Address ranges: 10047cd8-100486c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10047cd8(undefined8 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,ulonglong param_7)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint *puVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  uint *local_c0;
  uint *local_bc;
  uint *local_b8;
  uint *local_b4;
  uint *local_b0;
  uint local_ac;
  uint *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  uint *local_80;
  uint *local_7c;
  uint *local_78;
  uint *local_74;
  uint local_70;
  uint *local_6c;
  uint *local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  ulonglong local_50;
  
  if (((param_7 >> 0x2e & 1) == 0) && ((param_7 >> 0x2d & 1) == 0)) {
    bVar2 = true;
    local_6c = (uint *)0x40;
    uVar12 = 2;
  }
  else {
    bVar2 = false;
    local_6c = (uint *)0x41;
    uVar12 = 4;
  }
  uVar8 = 1;
  local_68 = (uint *)param_4;
  local_50 = param_7;
  uVar4 = FUN_1007e930(param_2,4,1);
  uVar5 = FUN_1007e930(param_2,2,uVar8 & 0xffffffff);
  local_a8 = (uint *)0x0;
  local_b0 = (uint *)(*(uint *)(param_2 + 0x23c) | 0x10000000);
  local_ac = param_5 & 0xff;
  local_b4 = (uint *)(param_3 * 0x120 + 0x9f0);
  local_b8 = (uint *)0x154;
  local_bc = (uint *)(*(uint *)(param_2 + 0x88) | 0x40000000);
  local_c0 = (uint *)0x3;
  local_c8 = 0x36;
  local_d0 = param_2;
  uStack_cc = param_6;
  uStack_c4 = uVar5;
  FUN_1007fc50(&local_d0,0x2c);
  local_7c = (uint *)(param_2 + 0x94);
  local_a8 = (uint *)0x1e4;
  local_ac = *local_7c;
  local_94 = 0;
  local_9c = 0;
  uStack_98 = 0;
  local_b0 = (uint *)0x154;
  local_c8 = 0x32;
  local_a4 = 0xbefd70a4;
  local_a0 = 0xbefd70a4;
  local_b8 = (uint *)0x154;
  local_c0 = (uint *)0x3;
  local_bc = local_68;
  local_d0 = param_2;
  uStack_cc = param_6;
  uStack_c4 = uVar4;
  local_b4 = (uint *)uVar5;
  FUN_1007fc50(&local_d0,0x40);
  if (!bVar2) {
    uStack_c4 = FUN_1007e930(param_2,2,1);
    local_b8 = (uint *)0x154;
    local_b4 = (uint *)0x0;
    *(uint *)(param_2 + 0x244) = uStack_c4;
    local_c8 = 0x1a;
    local_c0 = (uint *)0x3;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_bc = (uint *)uVar4;
    FUN_1007fc50(&local_d0,0x20);
  }
  local_b8 = (uint *)0x154;
  local_b4 = (uint *)0x0;
  local_c0 = (uint *)0x3;
  local_c8 = local_6c;
  local_d0 = param_2;
  uStack_cc = param_6;
  uStack_c4 = uVar4;
  local_bc = (uint *)uVar4;
  FUN_1007fc50(&local_d0,0x20);
  if (!bVar2) {
    local_b0 = (uint *)0xe4;
    local_ac = 0;
    local_9c = 0;
    local_a4 = 0x3f800000;
    local_a0 = 0x3f800000;
    local_a8 = (uint *)0x0;
    local_b4 = (uint *)*local_7c;
    local_c8 = 0;
    local_b8 = (uint *)0x40;
    local_c0 = (uint *)0xc;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar4;
    local_bc = (uint *)uVar4;
    FUN_1007fc50(&local_d0,0x38);
  }
  uVar11 = local_50 >> 0x2b & 3;
  uVar8 = local_50 >> 0x29 & 3;
  local_68 = (uint *)((uint)(uVar8 - 2 < 2) | (uint)(uVar11 - 2 < 2) << 1);
  local_5c = (uint)(uVar8 != 2 || uVar11 == 1) | (uint)(uVar11 != 2) << 1;
  local_64 = (uint)(uVar8 == 1);
  local_74 = (uint *)(uint)(uVar11 == 1);
  local_58 = (uint)(uVar8 == 3) | (uint)(uVar11 == 3) << 1;
  if (local_58 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_1007e930(param_2,uVar12,1);
  }
  local_6c = (uint *)0x3;
  if (!bVar2) {
    local_6c = (uint *)0xf;
  }
  local_50 = CONCAT44(local_50._4_4_,(uint *)(param_2 + 0x248));
  *(uint *)(param_2 + 0x248) = uVar6;
  if (uVar6 != 0) {
    local_b8 = (uint *)0x154;
    if (!bVar2) {
      local_b8 = (uint *)0xe4;
    }
    local_b4 = (uint *)0x0;
    local_c8 = 0x1b;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar6;
    local_c0 = local_6c;
    local_bc = (uint *)uVar4;
    FUN_1007fc50(&local_d0,0x20);
  }
  if (local_68 != (uint *)0x0) {
    puVar9 = local_68;
    uStack_c4 = FUN_1007e930(param_2,2,0);
    local_c8 = 0;
    local_9c = 0;
    puVar1 = (uint *)(((uint)puVar9 | (int)puVar9 << 2) & (uint)local_6c);
    local_a4 = 0;
    local_a0 = 0;
    local_ac = 0xbf800000;
    local_a8 = (uint *)0xbf800000;
    local_b0 = (uint *)0x1e4;
    local_b4 = (uint *)*local_7c;
    puVar10 = (uint *)0x154;
    local_b8 = (uint *)0x154;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_c0 = puVar9;
    local_bc = (uint *)uVar5;
    local_70 = uStack_c4;
    FUN_1007fc50(&local_d0,0x38);
    local_b0 = (uint *)0xe4;
    local_ac = 0;
    if (!bVar2) {
      puVar10 = (uint *)0x1e4;
    }
    local_a0 = 0;
    local_9c = 0;
    local_a8 = (uint *)0x0;
    local_a4 = 0;
    local_b4 = (uint *)*local_7c;
    local_c8 = 0x34;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar4;
    local_c0 = puVar1;
    local_bc = (uint *)uVar4;
    local_b8 = puVar10;
    FUN_1007fc50(&local_d0,0x38);
    local_b0 = (uint *)0x144;
    local_ac = 0;
    local_c8 = 0x33;
    local_b4 = (uint *)local_70;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar4;
    local_c0 = puVar1;
    local_bc = (uint *)uVar4;
    local_b8 = puVar10;
    FUN_1007fc50(&local_d0,0x28);
  }
  if (local_5c != 0) {
    local_70 = local_64 & 1 | (int)local_74 << 1;
    local_78 = (uint *)((local_5c | local_5c << 2) & (uint)local_6c);
    local_68 = (uint *)((local_70 | local_70 << 2) & (uint)local_6c);
    local_5c = (uint)*(byte *)(local_70 + 0x100a627c);
    if (bVar2) {
      uVar6 = (uVar4 & 0xc0000) + 0x80000 | uVar4 & 0xff83ffff | 0x200000;
    }
    else {
      uVar6 = FUN_1007e930(param_2,4,1);
    }
    local_60 = FUN_1007e930(param_2,uVar12,1);
    if (local_70 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_1007e930(param_2,uVar12,0);
    }
    local_b8 = (uint *)0x154;
    if (!bVar2) {
      local_b8 = (uint *)0x1e4;
    }
    local_b0 = (uint *)0x144;
    local_ac = 0;
    local_c0 = local_78;
    local_c8 = 0xe;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar4;
    local_bc = (uint *)uVar4;
    local_b4 = (uint *)uVar5;
    local_80 = local_b8;
    FUN_1007fc50(&local_d0,0x28);
    local_c0 = local_78;
    local_c8 = 0x43;
    local_b8 = local_80;
    local_b4 = (uint *)0x0;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar6;
    local_bc = (uint *)uVar4;
    FUN_1007fc50(&local_d0,0x20);
    uVar3 = local_60;
    if (local_70 != 0) {
      local_b8 = (uint *)(local_5c | 0x100);
      local_b4 = (uint *)0x0;
      local_74 = local_68;
      local_c0 = local_68;
      local_c8 = 0x1b;
      uStack_c4 = local_60;
      local_d0 = param_2;
      uStack_cc = param_6;
      local_bc = (uint *)uVar6;
      local_64 = (uint)local_b8;
      FUN_1007fc50(&local_d0,0x20);
      local_b0 = (uint *)0xe4;
      local_ac = 0;
      local_a0 = 0;
      local_9c = 0;
      local_a8 = (uint *)0x0;
      local_a4 = 0;
      local_b4 = (uint *)*local_7c;
      local_b8 = (uint *)local_64;
      local_c0 = local_74;
      local_c8 = 0x31;
      local_d0 = param_2;
      uStack_cc = param_6;
      uStack_c4 = uVar7;
      local_bc = (uint *)uVar4;
      FUN_1007fc50(&local_d0,0x38);
      local_c0 = local_74;
      local_bc = (uint *)uVar3;
      local_c8 = 0x1e;
      uStack_c4 = uVar3;
      local_b0 = (uint *)local_64;
      local_ac = 0;
      local_b8 = (uint *)local_64;
      local_d0 = param_2;
      uStack_cc = param_6;
      local_b4 = (uint *)uVar7;
      FUN_1007fc50(&local_d0,0x28);
      local_a0 = 1;
      local_9c = 0;
      local_b0 = (uint *)0xe4;
      local_ac = 1;
      local_a8 = (uint *)0x1;
      local_a4 = 1;
      local_b4 = (uint *)*local_7c;
      local_b8 = (uint *)local_64;
      local_c0 = local_74;
      local_bc = (uint *)uVar3;
      local_c8 = 1;
      local_d0 = param_2;
      uStack_cc = param_6;
      uStack_c4 = uVar7;
      FUN_1007fc50(&local_d0,0x38);
    }
    local_bc = (uint *)(uVar6 | 0x80000000);
    local_ac = 0;
    local_c8 = 0;
    local_b8 = local_80;
    local_b0 = local_80;
    local_c0 = local_78;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar4;
    local_b4 = (uint *)uVar4;
    FUN_1007fc50(&local_d0,0x28);
    local_b0 = (uint *)0x144;
    local_ac = 0;
    local_c0 = local_78;
    local_c8 = 0x38;
    local_b8 = local_80;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar4;
    local_bc = (uint *)uVar4;
    local_b4 = (uint *)uVar5;
    FUN_1007fc50(&local_d0,0x28);
    local_a0 = 0x80000000;
    local_9c = 0;
    local_b0 = (uint *)0xe4;
    local_ac = 0x80000000;
    local_a8 = (uint *)0x80000000;
    local_a4 = 0x80000000;
    local_b4 = (uint *)*local_7c;
    local_b8 = local_80;
    local_c0 = local_78;
    local_c8 = 1;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar6;
    local_bc = (uint *)uVar4;
    FUN_1007fc50(&local_d0,0x38);
    uVar3 = local_60;
    local_b4 = (uint *)(uVar4 | 0x80000000);
    local_c0 = local_78;
    local_b0 = local_80;
    local_ac = 0;
    local_c8 = 0x39;
    uStack_c4 = local_60;
    local_b8 = local_80;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_bc = (uint *)uVar4;
    local_74 = local_b4;
    FUN_1007fc50(&local_d0,0x28);
    local_c0 = local_78;
    local_c8 = 1;
    local_b0 = local_80;
    local_ac = 0;
    local_b8 = local_80;
    local_b4 = (uint *)uVar3;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar6;
    local_bc = (uint *)uVar6;
    FUN_1007fc50(&local_d0,0x28);
    local_c8 = 0;
    uStack_c4 = uVar3;
    local_b0 = (uint *)0x144;
    local_ac = 0;
    local_b8 = local_80;
    local_c0 = local_78;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_bc = (uint *)uVar4;
    local_b4 = (uint *)uVar5;
    FUN_1007fc50(&local_d0,0x28);
    local_a8 = local_80;
    local_a4 = 0;
    local_b0 = local_80;
    local_b8 = local_80;
    local_b4 = (uint *)uVar3;
    local_c0 = local_78;
    local_c8 = 0x37;
    local_d0 = param_2;
    uStack_cc = param_6;
    uStack_c4 = uVar4;
    local_bc = (uint *)uVar6;
    local_ac = uVar4;
    FUN_1007fc50(&local_d0,0x30);
    if (local_70 != 0) {
      local_b0 = (uint *)0x144;
      local_ac = 0;
      local_c8 = 0;
      uStack_c4 = uVar3;
      local_b8 = (uint *)(local_5c | 0x100);
      local_80 = local_68;
      local_c0 = local_68;
      local_bc = local_74;
      local_d0 = param_2;
      uStack_cc = param_6;
      local_b4 = (uint *)uVar5;
      local_7c = local_b8;
      FUN_1007fc50(&local_d0,0x28);
      local_b0 = (uint *)0xe4;
      local_b4 = *(uint **)(param_2 + 0x94);
      local_9c = 0;
      local_c8 = 0;
      uStack_c4 = uVar3;
      local_a4 = 0xbf800000;
      local_a0 = 0xbf800000;
      local_b8 = local_7c;
      local_ac = 0xbf800000;
      local_a8 = (uint *)0xbf800000;
      local_c0 = local_80;
      local_bc = (uint *)uVar3;
      local_d0 = param_2;
      uStack_cc = param_6;
      FUN_1007fc50(&local_d0,0x38);
      local_c0 = local_80;
      local_c8 = 0x37;
      local_a8 = local_7c;
      local_a4 = 0;
      local_b0 = local_7c;
      local_b8 = local_7c;
      local_b4 = (uint *)uVar3;
      local_d0 = param_2;
      uStack_cc = param_6;
      uStack_c4 = uVar4;
      local_bc = (uint *)uVar7;
      local_ac = uVar4;
      FUN_1007fc50(&local_d0,0x30);
      local_b0 = (uint *)0xe4;
      local_ac = 0;
      local_b4 = *(uint **)(param_2 + 0x94);
      local_a0 = 0;
      local_9c = 0;
      local_a8 = (uint *)0x0;
      local_a4 = 0;
      local_b8 = local_7c;
      local_c0 = local_80;
      local_c8 = 0x31;
      local_d0 = param_2;
      uStack_cc = param_6;
      uStack_c4 = uVar7;
      local_bc = (uint *)uVar4;
      FUN_1007fc50(&local_d0,0x38);
      local_b0 = (uint *)0x144;
      local_ac = 0;
      local_c0 = local_80;
      local_c8 = 1;
      local_b8 = local_7c;
      local_d0 = param_2;
      uStack_cc = param_6;
      uStack_c4 = uVar7;
      local_bc = (uint *)uVar7;
      local_b4 = (uint *)uVar5;
      FUN_1007fc50(&local_d0,0x28);
      local_c8 = 0;
      local_b0 = local_7c;
      local_ac = 0;
      local_b8 = local_7c;
      local_c0 = local_80;
      local_d0 = param_2;
      uStack_cc = param_6;
      uStack_c4 = uVar4;
      local_bc = (uint *)uVar4;
      local_b4 = (uint *)uVar7;
      FUN_1007fc50(&local_d0,0x28);
    }
    FUN_1007ea50(param_2,local_60);
    if (!bVar2) {
      FUN_1007ea50(param_2,uVar6);
    }
  }
  FUN_1007ea50(param_2,uVar5);
  uVar5 = 0x154;
  if (!bVar2) {
    uVar5 = 0x1e4;
  }
  local_b4 = (uint *)0x0;
  local_c0 = (uint *)0x3;
  if (!bVar2) {
    local_c0 = (uint *)0xf;
  }
  local_c8 = 0x1c;
  local_d0 = param_2;
  uStack_cc = param_6;
  uStack_c4 = uVar4;
  local_bc = (uint *)uVar4;
  local_b8 = (uint *)uVar5;
  FUN_1007fc50(&local_d0,0x20);
  uVar6 = local_58;
  if (local_58 != 0) {
    uStack_c4 = *(uint *)(param_2 + 0x248);
    puVar1 = (uint *)local_50;
    local_ac = 0;
    local_c0 = (uint *)((local_58 | local_58 << 2) & (uint)local_6c);
    local_c8 = 0x27;
    local_d0 = param_2;
    uStack_cc = param_6;
    local_bc = (uint *)uStack_c4;
    local_b8 = (uint *)uVar5;
    local_b4 = (uint *)uVar4;
    local_b0 = (uint *)uVar5;
    FUN_1007fc50(&local_d0,0x28);
    if (uVar6 == 1) {
      if (!bVar2) {
        uStack_c4 = *puVar1;
        local_b8 = (uint *)0x188;
        local_b4 = (uint *)0x0;
        local_c0 = (uint *)0xf;
        local_c8 = 0x36;
        local_d0 = param_2;
        uStack_cc = param_6;
        local_bc = (uint *)uStack_c4;
        FUN_1007fc50(&local_d0,0x20);
        return uVar4;
      }
    }
    else {
      if (uVar6 == 2) {
        uStack_c4 = *puVar1;
        local_c0 = (uint *)0x1;
        if (!bVar2) {
          local_c0 = (uint *)0xf;
        }
        local_b8 = (uint *)0x1f5;
        local_b4 = (uint *)0x0;
        local_c8 = 0x36;
        local_d0 = param_2;
        uStack_cc = param_6;
        local_bc = (uint *)uStack_c4;
        FUN_1007fc50(&local_d0,0x20);
      }
      else if (uVar6 == 3) {
        uStack_c4 = *puVar1;
        local_c0 = (uint *)0x1;
        if (!bVar2) {
          local_c0 = (uint *)0xf;
        }
        local_b0 = (uint *)0x1f5;
        local_ac = 0;
        local_b8 = (uint *)0x148;
        local_c8 = 0x3c;
        local_d0 = param_2;
        uStack_cc = param_6;
        local_bc = (uint *)uStack_c4;
        local_b4 = (uint *)uStack_c4;
        FUN_1007fc50(&local_d0,0x28);
      }
      if (!bVar2) {
        return uVar4;
      }
    }
    FUN_1007e9f0(param_2,*puVar1,1);
  }
  return uVar4;
}

