/*
 * FUN_10048ba0 at 10048ba0
 * undefined FUN_10048ba0(void)
 * Address ranges: 10048ba0-10048e9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048ba0(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,
                 ulonglong param_9)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 extraout_w11;
  longlong extraout_x12;
  uint extraout_w13;
  uint uVar3;
  undefined4 *local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_8c;
  uint local_88;
  undefined4 uStack_84;
  uint local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  ulonglong local_60;
  int local_58 [6];
  
  local_70 = param_6 & 3;
  local_58[0] = ((uint)(param_9 >> 0x1c) & 3) << 3;
  local_58[1] = ((uint)(param_9 >> 0x1e) & 3) << 3;
  uVar1 = (uint)(param_9 >> 0x20);
  local_58[2] = (uVar1 & 3) << 3;
  local_58[3] = (uVar1 >> 2 & 3) << 3;
  local_70 = local_70 | (local_70 | (local_70 | (param_6 & 0xff) << 2) << 2) << 2;
  local_60 = param_9 >> 0x28 & 1;
  local_6c = param_7;
  uStack_68 = param_3;
  uVar1 = FUN_10080020(*param_2);
  uVar3 = param_6 & 0xff;
  if (uVar1 < 0x50) {
    uVar1 = 0;
    if (extraout_x12 == 0) {
      do {
        if (uVar1 != 3 && uVar3 != uVar1) {
          local_c0 = 1 << (ulonglong)(uVar1 & 0x1f);
          local_ac = local_58[uVar1];
          local_a8 = 0;
          local_b0 = 0xe4;
          local_b4 = param_2[0x24];
          local_c8 = 0x55;
          local_d0 = param_2;
          uStack_cc = param_8;
          uStack_c4 = param_4;
          local_bc = param_5;
          local_b8 = extraout_w13 & 0xff;
          FUN_1007fc50(&local_d0,0x2c);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 4);
    }
    else {
      do {
        if (uVar3 != uVar1) {
          local_c0 = 1 << (ulonglong)(uVar1 & 0x1f);
          local_ac = local_58[uVar1];
          local_a8 = 0;
          local_b0 = 0xe4;
          local_b4 = param_2[0x24];
          local_c8 = 0x55;
          local_d0 = param_2;
          uStack_cc = param_8;
          uStack_c4 = param_4;
          local_bc = param_5;
          local_b8 = extraout_w13 & 0xff;
          FUN_1007fc50(&local_d0,0x2c);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 4);
    }
    if (uVar3 != 3 || local_60 != 0) {
      local_c0 = 1 << (ulonglong)(param_6 & 0x1f);
      local_ac = local_58[uVar3];
      local_a8 = 0;
      local_b0 = 0xe4;
      local_b4 = param_2[0x24];
      local_b8 = local_70 & 0xff;
      local_c8 = 0x55;
      local_d0 = param_2;
      uStack_cc = param_8;
      uStack_c4 = param_4;
      local_bc = param_5;
      FUN_1007fc50(&local_d0,0x2c);
    }
    local_a0 = 0xff;
    uStack_9c = 0;
    local_a8 = 0xff;
    uStack_a4 = 0xff;
    local_b0 = 0xe4;
    local_ac = 0xff;
    local_b4 = param_2[0x25];
    local_c0 = (uint)*(byte *)(param_2 + 0x93);
    local_b8 = 0xe4;
    local_c8 = 1;
    local_d0 = param_2;
    uStack_cc = param_8;
    uStack_c4 = param_4;
    local_bc = param_4;
    FUN_1007fc50(&local_d0,0x38);
  }
  else {
    local_bc = param_2[0x25];
    local_b0 = 8;
    local_ac = 8;
    local_b8 = 0xe4;
    local_b4 = 8;
    local_a8 = 8;
    local_c8 = 0x8a;
    local_88 = extraout_w13 & 0xff;
    uStack_84 = 0;
    local_a0 = 0xe4;
    local_c0 = (uint)*(byte *)(param_2 + 0x93);
    local_d0 = param_2;
    uStack_cc = param_8;
    uStack_c4 = param_4;
    uStack_a4 = local_bc;
    uStack_9c = extraout_w11;
    uStack_8c = param_5;
    FUN_1007fc50(&local_d0,0x50);
  }
  local_b8 = 0xe4;
  local_b4 = 0;
  local_c0 = (uint)*(byte *)(param_2 + 0x93);
  local_c8 = 0x56;
  local_d0 = param_2;
  uStack_cc = param_8;
  uStack_c4 = param_4;
  local_bc = param_4;
  uVar2 = FUN_1007fc50(&local_d0,0x20);
  if ((local_60 == 0) && ((param_9 >> 0x30 & 1) != 0)) {
    local_b4 = param_2[0x8d];
    local_b0 = 0;
    local_bc = param_2[0x24];
    local_b8 = 0xe4;
    local_c0 = 8;
    local_c8 = 0x36;
    local_d0 = param_2;
    uStack_cc = param_8;
    uStack_c4 = param_4;
    uVar2 = FUN_1007fc50(&local_d0,0x24);
  }
  FUN_100486d0(uVar2,param_2,uStack_68,param_4,local_6c,uVar3,param_8);
  return;
}

