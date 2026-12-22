/*
 * FUN_100db890 at 100db890
 * undefined FUN_100db890(void)
 * Address ranges: 100db890-100dbcfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100db890(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,int param_6,uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  uint *puStack_b4;
  uint local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint *local_50;
  uint local_4c;
  uint local_48;
  
  if (param_7 == 0 || param_6 != 1) {
    local_60 = 0;
    if (param_7 != 0) goto LAB_100db8e8;
  }
  else {
    local_60 = 1;
LAB_100db8e8:
    if ((*param_2 >> 0x11 & 1) != 0) {
      bVar3 = true;
      goto LAB_100db8fc;
    }
  }
  bVar3 = false;
LAB_100db8fc:
  uVar6 = param_7;
  if (!bVar3) {
    uVar6 = 0;
  }
  local_6c = param_1;
  local_68 = param_4;
  local_54 = param_6;
  uVar5 = FUN_100db1d8(param_1,param_2,param_3,param_4,uVar6);
  uVar6 = uVar5;
  if (uVar5 != param_7) {
    local_5c = ((param_8 ^ 1) & 0x1f) << 3 | 7;
    local_64 = (uint)(*(char *)((int)param_2 + 5) != '\0') |
               (uint)(*(char *)((int)param_2 + 6) != '\0') << 1;
    if (local_64 != 0) {
      uVar6 = FUN_10142218(param_2 + 3,4,1);
    }
    uVar7 = local_5c;
    uVar1 = local_64;
    uVar4 = local_6c;
    local_90 = 0;
    uVar8 = param_2[0x17];
    local_c0 = param_2 + 3;
    uStack_bc = local_6c;
    local_48 = local_5c;
    param_2[(byte)uVar8 + 0x1f] = 5;
    local_98 = (byte)uVar8 | 0x410700;
    uStack_ac = uVar5 | 0x10000000;
    local_b0 = local_5c;
    local_94 = 0xe4;
    local_a0 = 0xe4;
    local_9c = 0;
    local_50 = param_2 + 0x15;
    local_a4 = *local_50;
    uVar8 = param_7;
    if (local_64 != 0 || local_60 == 0) {
      uVar8 = uVar6;
    }
    local_a8 = 0;
    local_b8 = 0xa7;
    puStack_b4 = (uint *)uVar8;
    local_70 = local_c0;
    local_58 = local_98;
    local_4c = uStack_ac;
    FUN_10143768(&local_c0,0x34);
    if (uVar1 - 1 < 3) {
      uVar7 = uVar5;
      if (uVar1 == 3) {
        uVar7 = FUN_10142218(local_70,4,1);
      }
      uVar8 = local_64;
      uVar4 = local_6c;
      local_90 = 0;
      local_a0 = 0xe4;
      local_9c = 0;
      local_a8 = 1;
      if (local_64 == 2) {
        local_a8 = 2;
      }
      local_c0 = local_70;
      uStack_bc = local_6c;
      local_98 = local_58;
      local_94 = 0xe4;
      local_a4 = *local_50;
      local_b8 = 0xa7;
      local_b0 = local_48;
      uStack_ac = local_4c;
      puStack_b4 = (uint *)uVar7;
      FUN_10143768(&local_c0,0x34);
      uVar1 = local_5c;
      local_c0 = (uint *)((uint)local_c0 & 0xffffff00);
      local_64 = param_7;
      if (uVar8 != 3 || local_60 == 0) {
        local_64 = uVar6;
      }
      FUN_100da778(uVar4,param_2,local_64,local_5c,uVar7,uVar6,uVar7,local_68);
      if (uVar8 == 3) {
        puStack_b4 = (uint *)FUN_10142218(param_2 + 3,4,1);
        local_a4 = param_2[0x15];
        local_94 = 0xe4;
        local_90 = 0;
        local_c0 = param_2 + 3;
        local_9c = 0;
        local_98 = local_58;
        local_a0 = 0xe4;
        local_a8 = 3;
        local_b8 = 0xa7;
        local_b0 = uVar1;
        uStack_bc = uVar4;
        uStack_ac = uVar5 | 0x10000000;
        local_70 = puStack_b4;
        FUN_10143768(&local_c0,0x34);
        uVar4 = local_6c;
        local_b0 = uVar1;
        local_c0 = param_2 + 3;
        local_94 = 0xe4;
        local_90 = 0;
        local_a4 = *local_50;
        local_9c = 0;
        local_98 = local_58;
        uStack_bc = local_6c;
        local_a0 = 0xe4;
        local_a8 = 2;
        local_b8 = 0xa7;
        puStack_b4 = (uint *)uVar5;
        uStack_ac = uVar5 | 0x10000000;
        FUN_10143768(&local_c0,0x34);
        local_c0 = (uint *)((uint)local_c0 & 0xffffff00);
        FUN_100da778(uVar4,param_2,uVar5,uVar1,local_70,uVar5,local_70,local_68);
        uVar1 = local_5c;
        uVar8 = param_7;
        if (local_60 == 0) {
          uVar8 = uVar6;
        }
        local_c0 = (uint *)CONCAT31(local_c0._1_3_,0x55);
        FUN_100da778(uVar4,param_2,uVar8,local_5c,uVar5,uVar6,uVar5,local_68);
        if (uVar8 == uVar6) {
          uVar2 = param_7;
          if (param_7 == 0) {
            uVar2 = uVar6;
          }
          FUN_100da560(uVar4,param_2,uVar2,uVar1,uVar6,1,local_54);
        }
        FUN_101422d8(param_2 + 3,local_70);
      }
      else {
        uVar8 = local_64;
        if (local_64 == uVar6) {
          uVar8 = param_7;
          if (param_7 == 0) {
            uVar8 = uVar6;
          }
          FUN_100da560(uVar4,param_2,uVar8,uVar1,uVar6,1,local_54);
          uVar8 = local_64;
        }
      }
      if (uVar7 != uVar5) {
        FUN_101422d8(param_2 + 3,uVar7);
      }
    }
    else if (uVar1 == 0 && uVar8 == uVar6) {
      uVar1 = param_7;
      if (param_7 == 0) {
        uVar1 = uVar6;
      }
      FUN_100da560(uVar4,param_2,uVar1,uVar7,uVar6,1,local_54);
    }
    if (uVar6 != uVar5) {
      FUN_101422d8(param_2 + 3,uVar5);
    }
    if (uVar8 != uVar6) {
      FUN_101422d8(param_2 + 3,uVar6);
      uVar6 = param_7;
    }
  }
  FUN_101422d8(param_2 + 3,local_68);
  return uVar6;
}

