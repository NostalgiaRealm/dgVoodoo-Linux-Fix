/*
 * FUN_100925d0 at 100925d0
 * undefined FUN_100925d0(void)
 * Address ranges: 100925d0-1009290f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100925d0(undefined8 param_1,int param_2,undefined4 param_3,uint param_4,ulonglong param_5,
                 uint param_6,ulonglong param_7,uint param_8,int param_9)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint local_ac;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  int local_9c;
  int local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  uint uStack_88;
  undefined4 local_84;
  uint local_70;
  int local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_68 = (uint)((param_7 & 0xffffffffffff) >> ((ulonglong)(param_4 * 3) & 0x3f)) & 7;
  local_58 = param_5;
  local_50 = param_7;
  if (((local_68 - 5 < 2) && ((param_7 >> 0x32 & 1) != 0)) || (param_8 != 0)) {
    param_1 = FUN_10142218(param_2,4,1);
    uVar3 = (uint)param_1;
  }
  else {
    uVar3 = 0;
  }
  iVar4 = param_4 * 0x40;
  local_70 = 0xe4;
  local_6c = 0;
  local_64 = iVar4;
  if (local_68 != 0) {
    if (param_8 != 0) {
      local_ac = param_8 | 0x410000;
      local_9c = iVar4 + 0xc0;
      local_98 = 0;
      local_a4 = *(uint *)(param_2 + 0x68);
      local_a8 = 0x54;
      local_b0 = 1;
      local_a0 = 0x54;
      local_b8 = 0xf;
      local_c0 = param_2;
      uStack_bc = param_3;
      uStack_b4 = uVar3;
      local_60 = local_ac;
      FUN_10143768(&local_c0,0x2c);
      iVar4 = local_64;
      local_98 = 0;
      local_9c = local_64 + 200;
      local_a0 = 0x54;
      local_a4 = *(uint *)(param_2 + 0x68);
      local_a8 = 0x54;
      local_b0 = 2;
      local_ac = local_60;
      local_b8 = 0xf;
      local_c0 = param_2;
      uStack_bc = param_3;
      uStack_b4 = uVar3;
      param_1 = FUN_10143768(&local_c0,0x2c);
    }
    iVar5 = (int)local_58;
    if ((local_50 >> 0x3e & 1) == 0) {
      uVar2 = (uint)(local_58 >> 0x20);
      if (param_8 == 0) {
        local_70 = uVar2 & 0xff;
        local_6c = iVar5;
      }
      else {
        local_a4 = *(uint *)(param_2 + 0xa4);
        uStack_88 = uVar2 & 0xff;
        local_84 = 0;
        local_94 = 0;
        local_90 = 0;
        local_9c = 0x3f800000;
        local_98 = 0x3f800000;
        local_a8 = 0x54;
        local_b0 = 0xf;
        local_b8 = 0x32;
        local_a0 = 0xe4;
        local_c0 = param_2;
        uStack_bc = param_3;
        uStack_b4 = param_6;
        local_ac = uVar3;
        local_8c = iVar5;
        param_1 = FUN_10143768(&local_c0,0x40);
      }
    }
    else {
      local_a0 = 0xff;
      local_9c = 0;
      local_b0 = 0xf;
      local_58 = local_58 >> 0x20 & 0xff;
      local_b8 = 0xe;
      local_a8 = (undefined4)local_58;
      local_c0 = param_2;
      uStack_bc = param_3;
      uStack_b4 = param_6;
      local_ac = iVar5;
      local_a4 = iVar5;
      FUN_10143768(&local_c0,0x28);
      local_ac = *(uint *)(param_2 + 0x6c);
      local_a4 = iVar4 + 0xfc;
      local_94 = (undefined4)local_58;
      local_90 = 0;
      local_a8 = 0;
      local_b0 = 0xf;
      local_b8 = 0x37;
      local_9c = 0xe4;
      local_c0 = param_2;
      uStack_bc = param_3;
      uStack_b4 = param_6;
      local_a0 = param_6;
      local_98 = iVar5;
      param_1 = FUN_10143768(&local_c0,0x34);
      if (param_8 != 0) {
        local_b8 = 0;
        local_a0 = 0x54;
        local_9c = 0;
        local_a8 = 0x54;
        local_b0 = 3;
        local_c0 = param_2;
        uStack_bc = param_3;
        uStack_b4 = param_6;
        local_ac = param_6;
        local_a4 = uVar3;
        param_1 = FUN_10143768(&local_c0,0x28);
      }
    }
    pbVar1 = (byte *)(((int)param_4 >> 3) + param_2 + 0xac);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_4 & 7));
  }
  uVar2 = local_68;
  local_c0 = local_6c;
  local_b8 = CONCAT31(local_b8._1_3_,(undefined1)local_70);
  FUN_1008c260(param_1,param_2,local_68,param_4,param_6,uVar3,local_50,param_3);
  if ((uVar2 != 0) && (param_9 != 0)) {
    local_a4 = *(int *)(param_2 + 0x6c);
    local_9c = iVar4 + 0xd0;
    local_a0 = 0;
    local_b0 = 4;
    local_ac = param_9;
    local_90 = iVar4 + 0xd4;
    local_8c = 0;
    local_b8 = 0x32;
    local_94 = 0;
    local_a8 = 0xaa;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar3;
    local_98 = local_a4;
    FUN_10143768(&local_c0,0x38);
    local_a0 = 0xaa;
    local_9c = 0;
    local_a8 = 0xa4;
    local_b0 = 7;
    local_b8 = 0x38;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = param_6;
    local_ac = param_6;
    local_a4 = uVar3;
    FUN_10143768(&local_c0,0x28);
  }
  FUN_101422d8(param_2,uVar3);
  return;
}

