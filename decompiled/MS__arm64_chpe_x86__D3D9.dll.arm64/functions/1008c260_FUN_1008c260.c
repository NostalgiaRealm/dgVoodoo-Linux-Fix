/*
 * FUN_1008c260 at 1008c260
 * undefined FUN_1008c260(void)
 * Address ranges: 1008c260-1008c967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c260(undefined8 param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,
                 uint param_6,ulonglong param_7,undefined4 param_8,uint param_9,undefined4 param_10,
                 byte param_11)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_w11;
  undefined4 extraout_w11_00;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  uint extraout_w12;
  ulonglong extraout_x13;
  ulonglong uVar6;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined4 *local_50;
  uint local_4c;
  ulonglong local_48;
  
  uVar1 = (uint)param_11;
  if (param_9 == 0) {
    param_9 = param_5;
    uVar1 = 0xe4;
  }
  local_60 = param_9;
  local_58 = uVar1;
  local_54 = param_6;
  local_48 = param_7;
  if (((int)param_3 - 2U & 0xfffffffb) == 0) {
    local_8c = 0;
    local_a0 = 8;
    local_a8 = 0x10;
    local_b0 = param_2;
    uStack_ac = param_8;
    local_a4 = param_5;
    local_9c = param_9;
    local_98 = uVar1;
    local_94 = param_9;
    local_90 = uVar1;
    FUN_10143768(&local_b0,0x28);
    local_98 = 0xff;
    local_94 = 0;
    local_a0 = 8;
    local_a8 = 0x44;
    local_b0 = param_2;
    uStack_ac = param_8;
    local_a4 = param_5;
    local_9c = param_5;
    FUN_10143768(&local_b0,0x20);
    local_90 = 0xff;
    local_8c = 0;
    local_a8 = 0x38;
    local_a0 = 0xf;
    local_9c = local_60;
    local_b0 = param_2;
    uStack_ac = param_8;
    local_a4 = param_5;
    local_98 = uVar1;
    local_94 = param_5;
    FUN_10143768(&local_b0,0x28);
  }
  if (param_3 == (undefined4 *)0x5) {
    if (param_5 != local_60) {
      local_98 = (local_58 >> 6 & 0xf) << 4 | uVar1 & 0xf | uVar1 & 0xc0;
      local_94 = 0;
      local_a0 = 0xb;
      local_9c = local_60;
      local_a8 = 0x36;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      FUN_10143768(&local_b0,0x20);
    }
    local_88 = 0;
    local_8c = param_4 * 0x40 + 0xf8;
    local_98 = uVar1 >> 4 & 3;
    local_90 = (uint)DAT_10187356;
    local_98 = local_98 | (local_98 | (local_98 | local_98 << 2) << 2) << 2;
    local_94 = *(uint *)(param_2 + 0x60);
    local_a0 = 4;
    local_9c = local_60;
    local_a8 = 0x38;
    local_b0 = param_2;
    uStack_ac = param_8;
    local_a4 = param_5;
    FUN_10143768(&local_b0,0x2c);
LAB_1008c45c:
    if ((0x92U >> (ulonglong)((uint)param_3 & 0x1f) & 1) != 0) {
      uVar3 = 0;
      FUN_101421a8(param_2,param_4,0,param_4);
      local_94 = FUN_10142138(param_2,param_4,uVar3 & 0xffffffff,param_4);
      local_88 = 0;
      local_84 = 0;
      local_a8 = 0x45;
      local_a0 = 0xf;
      local_9c = local_60;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      local_98 = uVar1;
      FUN_10143768(&local_b0,0x30);
      goto LAB_1008c8cc;
    }
  }
  else {
    if (param_3 == (undefined4 *)0x6) {
      local_8c = param_4 * 0x40 + 0xf8;
      local_88 = 0;
      local_94 = *(uint *)(param_2 + 0x60);
      local_90 = (uint)DAT_10187356;
      local_98 = 0xff;
      local_a0 = 8;
      local_a8 = 0x38;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      local_9c = param_5;
      FUN_10143768(&local_b0,0x2c);
      goto LAB_1008c45c;
    }
    if (param_3 < 8) goto LAB_1008c45c;
  }
  uVar2 = local_54;
  if ((int)param_3 - 5U < 2) {
    uVar3 = (ulonglong)(param_3 == (undefined4 *)0x6);
    iVar4 = 0x10;
    if (param_3 != (undefined4 *)0x6) {
      iVar4 = 0;
    }
    uVar1 = (uint)(local_48 >> 0x20);
    uVar5 = uVar1 >> 0x12 & 1;
    uVar1 = (uVar1 >> 0x11 & 1) << 1 | uVar5;
    if (uVar5 == 0) {
      FUN_101421a8(param_2,param_4,1,param_4 + 0x10);
      local_94 = FUN_10142138(param_2,extraout_x13 & 0xffffffff,uVar3 & 0xffffffff,
                              extraout_x13 & 0xffffffff);
      local_7c = 0;
      local_98 = 0xe4;
      local_88 = 0;
      local_90 = 0;
      local_a0 = 0xf;
      local_a8 = 0x46;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      local_9c = param_5;
      local_84 = extraout_w11_00;
      local_80 = extraout_w12;
      FUN_10143768(&local_b0,0x38);
      if (uVar1 == 0) {
        local_9c = *(undefined4 *)(param_2 + 0xa0);
        local_90 = 0;
        local_94 = 0x3f800000;
        local_98 = 0xe4;
        local_a0 = 8;
        local_a8 = 0x36;
        local_b0 = param_2;
        uStack_ac = param_8;
        local_a4 = param_5;
        FUN_10143768(&local_b0,0x24);
      }
    }
    else if ((uVar1 - 1 & 0xfffffffd) == 0) {
      local_60 = 2;
      if (param_3 == (undefined4 *)0x6) {
        local_60 = 3;
      }
      local_5c = param_5 | 0x10000000;
      local_58 = param_4 + 0x10;
      uVar5 = 0;
      uVar6 = (ulonglong)(uint)(iVar4 + param_4);
      local_50 = param_3;
      local_4c = uVar1;
      do {
        FUN_101421a8(param_2,param_4,1,local_58);
        local_90 = FUN_10142138(param_2,uVar6,uVar3,uVar6);
        local_8c = 0;
        local_9c = 1 << (ulonglong)(uVar5 & 0x1f);
        local_7c = local_60;
        uStack_78 = 0;
        local_84 = 0;
        local_80 = local_5c;
        local_94 = 0xe4;
        local_a4 = (&DAT_101871e0)[uVar5];
        local_a0 = uVar2;
        local_a8 = 0x80000046;
        local_b0 = param_2;
        uStack_ac = param_8;
        local_98 = param_5;
        local_88 = extraout_w11;
        FUN_10143768(&local_b0,0x3c);
        uVar1 = local_4c;
        param_3 = local_50;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      FUN_101421a8(param_2,param_4,1,local_58,uVar6,uVar3);
      local_94 = FUN_10142138(param_2,uVar6 & 0xffffffff,uVar3 & 0xffffffff,uVar6 & 0xffffffff);
      local_7c = 0;
      local_98 = 0xe4;
      local_88 = 0;
      local_90 = 0;
      local_a0 = 0xf;
      local_a8 = 0x46;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      local_9c = param_5;
      FUN_10143768(&local_b0,0x38);
      local_50 = (undefined4 *)(param_2 + 0xa4);
      local_94 = *local_50;
      local_7c = 0;
      local_90 = 0xe4;
      local_84 = 0x3e4ccccd;
      local_80 = 0x3e4ccccd;
      local_98 = 0xe4;
      local_a0 = 1;
      local_9c = local_54;
      local_a8 = 0x11;
      local_a4 = local_54;
      local_8c = 0x3e4ccccd;
      local_88 = 0x3e4ccccd;
      local_4c = local_54;
      local_b0 = param_2;
      uStack_ac = param_8;
      FUN_10143768(&local_b0,0x38);
      local_74 = 0;
      local_90 = 0xe4;
      local_a0 = 0xf;
      local_94 = *local_50;
      local_7c = local_4c;
      uStack_78 = 0;
      local_84 = 0x3e4ccccd;
      local_80 = 0x3e4ccccd;
      local_8c = 0x3e4ccccd;
      local_88 = 0x3e4ccccd;
      local_98 = 0xe4;
      local_a8 = 0x32;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      local_9c = param_5;
      FUN_10143768(&local_b0,0x40);
      if (uVar1 == 1) {
        local_9c = *(undefined4 *)(param_2 + 0xa0);
        local_90 = 0;
        local_94 = 0x3f800000;
        local_98 = 0xe4;
        local_a0 = 8;
        local_a8 = 0x36;
        local_b0 = param_2;
        uStack_ac = param_8;
        local_a4 = param_5;
        FUN_10143768(&local_b0,0x24);
      }
    }
  }
  else {
    if (param_3 == (undefined4 *)0x2) {
      FUN_101421a8(param_2,param_4,0,param_4);
      local_94 = FUN_10142138(param_2,extraout_x11_00 & 0xffffffff,1,extraout_x11_00 & 0xffffffff);
      local_88 = 0;
      local_84 = 0;
      local_90 = 0xe4;
      local_a0 = 0xf;
      local_a8 = 0x45;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      local_9c = param_5;
      local_98 = uVar1;
      FUN_10143768(&local_b0,0x30);
      goto LAB_1008c8cc;
    }
    if (param_3 == (undefined4 *)0x3) {
      FUN_101421a8(param_2,param_4,0,param_4);
      local_94 = FUN_10142138(param_2,extraout_x11 & 0xffffffff,2,extraout_x11 & 0xffffffff);
      local_90 = 0xe4;
      local_88 = 0;
      local_84 = 0;
      local_a8 = 0x45;
      local_a0 = 0xf;
      local_9c = local_60;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      local_98 = uVar1;
      FUN_10143768(&local_b0,0x30);
      goto LAB_1008c8cc;
    }
    if (param_3 == (undefined4 *)0x0) {
      local_9c = *(undefined4 *)(param_2 + 0xa4);
      local_84 = 0;
      local_90 = 0;
      local_8c = 0;
      local_88 = 0x3f800000;
      local_98 = 0xe4;
      local_94 = 0;
      local_a0 = 0xf;
      local_a8 = 0x36;
      local_b0 = param_2;
      uStack_ac = param_8;
      local_a4 = param_5;
      FUN_10143768(&local_b0,0x30);
      goto LAB_1008c8cc;
    }
  }
  if (7 < param_3) {
    return;
  }
LAB_1008c8cc:
  if (((0x9eU >> (ulonglong)((uint)param_3 & 0x1f) & 1) != 0) && ((local_48 >> 0x3d & 1) != 0)) {
    local_88 = 0;
    local_8c = param_4 * 0x20 + 0x2c0;
    local_a0 = 0xf;
    local_90 = 0xe4;
    local_94 = *(undefined4 *)(param_2 + 0x60);
    local_98 = 0xe4;
    local_a8 = 1;
    local_b0 = param_2;
    uStack_ac = param_8;
    local_a4 = param_5;
    local_9c = param_5;
    FUN_10143768(&local_b0,0x2c);
    local_8c = param_4 * 0x20 + 0x2d0;
    local_90 = 0xe4;
    local_94 = *(undefined4 *)(param_2 + 0x60);
    local_88 = 0;
    local_a0 = 0xf;
    local_98 = 0xe4;
    local_a8 = 0x3c;
    local_b0 = param_2;
    uStack_ac = param_8;
    local_a4 = param_5;
    local_9c = param_5;
    FUN_10143768(&local_b0,0x2c);
  }
  return;
}

