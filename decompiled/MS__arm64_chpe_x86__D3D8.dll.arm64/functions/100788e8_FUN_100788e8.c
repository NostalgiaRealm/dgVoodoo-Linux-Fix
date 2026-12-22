/*
 * FUN_100788e8 at 100788e8
 * undefined FUN_100788e8(void)
 * Address ranges: 100788e8-10078c33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100788e8(undefined8 param_1,int param_2,undefined4 param_3,uint param_4,ulonglong param_5,
                 int param_6,ulonglong param_7,uint param_8,int param_9)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar4;
  int iVar6;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  int iStack_b4;
  undefined4 local_b0;
  uint local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  uint uStack_88;
  undefined4 local_84;
  uint local_70;
  int local_6c;
  int *piStack_68;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined1 uVar3;
  int iVar5;
  
  local_70 = (uint)((param_7 & 0xffffff) >> ((ulonglong)(param_4 * 3) & 0x3f)) & 7;
  local_58 = param_5;
  local_50 = param_7;
  if (((local_70 - 5 < 2) && (((uint)param_7 >> 0x19 & 1) != 0)) || (param_8 != 0)) {
    param_1 = FUN_1010a3b8(param_2,4,1);
    iVar6 = (int)param_1;
  }
  else {
    iVar6 = 0;
  }
  iVar5 = 0;
  iVar4 = 0;
  uVar3 = 0xe4;
  uVar2 = 0xe4;
  if (local_70 != 0) {
    if (param_8 != 0) {
      local_98 = 0;
      local_ac = param_8 | 0x410000;
      piStack_68 = (int *)(param_2 + 0x58);
      local_60 = CONCAT44(local_60._4_4_,param_8) | 0x410000;
      local_6c = param_4 * 0x30;
      local_9c = local_6c + 0xc0;
      local_a0 = 0x54;
      local_a4 = *piStack_68;
      local_b0 = 1;
      local_a8 = 0x54;
      local_b8 = 0xf;
      local_c0 = param_2;
      uStack_bc = param_3;
      iStack_b4 = iVar6;
      FUN_1010b750(&local_c0,0x2c);
      local_98 = 0;
      local_9c = local_6c + 200;
      local_a0 = 0x54;
      local_a4 = *piStack_68;
      local_a8 = 0x54;
      local_b0 = 2;
      local_ac = (int)local_60;
      local_b8 = 0xf;
      local_c0 = param_2;
      uStack_bc = param_3;
      iStack_b4 = iVar6;
      param_1 = FUN_1010b750(&local_c0,0x2c);
    }
    iVar4 = (int)local_58;
    uVar2 = uVar3;
    if ((local_50 >> 0x25 & 1) == 0) {
      if (param_8 == 0) {
        uVar2 = (undefined1)(local_58 >> 0x20);
      }
      else {
        local_a4 = *(int *)(param_2 + 0x94);
        uStack_88 = (uint)(local_58 >> 0x20) & 0xff;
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
        iStack_b4 = param_6;
        local_ac = iVar6;
        local_8c = iVar4;
        param_1 = FUN_1010b750(&local_c0,0x40);
        iVar4 = iVar5;
      }
    }
    else {
      local_a0 = 0xff;
      local_9c = 0;
      local_b0 = 0xf;
      local_60 = local_58 >> 0x20 & 0xff;
      local_b8 = 0xe;
      local_a8 = (undefined4)local_60;
      local_c0 = param_2;
      uStack_bc = param_3;
      iStack_b4 = param_6;
      local_ac = iVar4;
      local_a4 = iVar4;
      FUN_1010b750(&local_c0,0x28);
      local_a4 = param_4 * 0x30 + 0xec;
      local_94 = (int)local_60;
      local_90 = 0;
      local_ac = *(int *)(param_2 + 0x5c);
      local_9c = 0xe4;
      local_98 = (undefined4)local_58;
      local_a8 = 0;
      local_b0 = 0xf;
      local_b8 = 0x37;
      local_c0 = param_2;
      uStack_bc = param_3;
      iStack_b4 = param_6;
      local_a0 = param_6;
      param_1 = FUN_1010b750(&local_c0,0x34);
      iVar4 = iVar5;
      if (param_8 != 0) {
        local_b8 = 0;
        local_a0 = 0x54;
        local_9c = 0;
        local_a8 = 0x54;
        local_b0 = 3;
        local_c0 = param_2;
        uStack_bc = param_3;
        iStack_b4 = param_6;
        local_ac = param_6;
        local_a4 = iVar6;
        param_1 = FUN_1010b750(&local_c0,0x28);
      }
    }
    pbVar1 = (byte *)(((int)param_4 >> 3) + param_2 + 0x9c);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_4 & 7));
  }
  local_b8 = CONCAT31(local_b8._1_3_,uVar2);
  local_c0 = iVar4;
  FUN_10072598(param_1,param_2,local_70,param_4,param_6,iVar6,local_50,param_3);
  if ((local_70 != 0) && (param_9 != 0)) {
    local_a4 = *(undefined4 *)(param_2 + 0x5c);
    local_9c = param_4 * 0x30 + 0xd0;
    local_a0 = 0;
    local_b0 = 4;
    local_ac = param_9;
    local_90 = param_4 * 0x30 + 0xd4;
    local_8c = 0;
    local_b8 = 0x32;
    local_94 = 0;
    local_a8 = 0xaa;
    local_c0 = param_2;
    uStack_bc = param_3;
    iStack_b4 = iVar6;
    local_98 = local_a4;
    FUN_1010b750(&local_c0,0x38);
    local_a8 = 0xa4;
    local_b0 = 7;
    local_b8 = 0x38;
    local_a0 = 0xaa;
    local_9c = 0;
    local_c0 = param_2;
    uStack_bc = param_3;
    iStack_b4 = param_6;
    local_ac = param_6;
    local_a4 = iVar6;
    FUN_1010b750(&local_c0,0x28);
  }
  FUN_1010a478(param_2,iVar6);
  return;
}

