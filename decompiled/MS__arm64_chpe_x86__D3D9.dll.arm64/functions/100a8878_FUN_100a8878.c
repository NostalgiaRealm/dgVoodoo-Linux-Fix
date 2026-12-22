/*
 * FUN_100a8878 at 100a8878
 * undefined FUN_100a8878(void)
 * Address ranges: 100a8878-100a8d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a8878(ulonglong param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  code *extraout_w11;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_b0;
  int iStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  int local_a0;
  byte local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  uint local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  uint *local_54;
  uint local_50;
  
  local_50 = param_4 & 0xff;
  FUN_100a8218(param_1,param_3);
  FUN_100a3790(param_1 & 0xffffffff,param_2,param_3);
  uVar6 = (undefined4)param_1;
  local_98 = *(undefined4 *)(param_3 + 0x14c);
  local_a0 = 1;
  local_90 = 0x12345678;
  uStack_94 = 0xe4;
  local_9c = 0xf;
  uStack_a4 = 0x36;
  local_b0 = uVar6;
  iStack_ac = param_3;
  local_a8 = param_2;
  FUN_100a3000(&local_b0,0x24);
  uVar4 = (uint)*(undefined8 *)(param_3 + 8);
  local_60 = uVar4 & 0x3f;
  uVar4 = (uVar4 & 0x2a) >> 1 | (uVar4 & 0x15) << 1;
  lVar5 = LZCOUNT(((uVar4 & 0x33333333) >> 2 |
                  ((uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x3030303) << 2) << 4) << 0x18);
  uVar4 = (uint)lVar5;
  if ((1 - (uVar4 >> 5) & 0xff) != 0) {
    pbVar1 = (byte *)((int)&local_60 + ((int)uVar4 >> 3));
    uVar7 = 0;
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    local_5c = (undefined4 *)(param_3 + 0xc0);
    local_58 = (undefined4 *)(param_3 + 0x14c);
    local_54 = (uint *)(param_3 + 0x44);
    while( true ) {
      local_88 = (uint)lVar5 * 0x10 + 0x4f0;
      uStack_84 = 0x12345678;
      local_9c = (byte)(1 << (ulonglong)(uVar7 & 3));
      local_a0 = (uVar7 >> 2) + 0xd;
      local_90 = *local_5c;
      uStack_8c = 0xe4;
      local_98 = *local_58;
      uStack_94 = 0xe4;
      uStack_a4 = 0x11;
      local_b0 = uVar6;
      iStack_ac = param_3;
      local_a8 = param_2;
      FUN_100a3000(&local_b0,0x30);
      *(uint *)(param_3 + 0x44) = *local_54 | 1 << (ulonglong)((uint)lVar5 & 0x1f);
      uVar4 = (local_60 & 0xaaaaaaaa) >> 1 | (local_60 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      lVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
      uVar4 = (uint)lVar5;
      if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
      pbVar1 = (byte *)((int)&local_60 + ((int)uVar4 >> 3));
      uVar7 = uVar7 + 1;
      *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    }
  }
  uVar4 = *(uint *)(*(int *)(param_3 + 0x1a0) + 0x44);
  if ((((uVar4 >> 0x1a & 1) == 0) || ((uVar4 & 0x3000000) == 0)) || ((uVar4 >> 0x1b & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10142218(param_3 + 0x18,1,1);
  }
  FUN_100a4988(param_1 & 0xffffffff,param_2,param_3,uVar2);
  uVar3 = FUN_100a4f18(param_1 & 0xffffffff,param_2,param_3,uVar2);
  FUN_100a30f8(uVar3,param_3,2);
  local_54 = (uint *)(param_3 + 0x19c);
  if ((*local_54 >> 0x13 & 1) != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_98 = (*extraout_w11)(param_1 & 0xffffffff,param_2,param_3,4,1);
    local_90 = 0x12345678;
    local_9c = 0xe;
    uStack_94 = 0;
    local_a0 = 4;
    uStack_a4 = 0x36;
    local_b0 = uVar6;
    iStack_ac = param_3;
    local_a8 = param_2;
    FUN_100a3000(&local_b0,0x24);
    *(byte *)(param_3 + 0x1af) = *(byte *)(param_3 + 0x1af) | 0xe;
  }
  if (*(byte *)(param_3 + 0x1af) != 0xf) {
    local_9c = *(byte *)(param_3 + 0x1af) ^ 0xf;
    local_80 = 0x12345678;
    local_88 = 0;
    uStack_84 = 0;
    local_90 = 0x3f800000;
    uStack_8c = 0;
    local_98 = *(undefined4 *)(param_3 + 0xac);
    local_a0 = 4;
    uStack_a4 = 0x36;
    uStack_94 = 0xe4;
    local_b0 = uVar6;
    iStack_ac = param_3;
    local_a8 = param_2;
    FUN_100a3000(&local_b0,0x34);
  }
  if (*(char *)(param_3 + 0x1b1) == '\0') {
    local_58 = (undefined4 *)(param_3 + 0xac);
    if ((*local_54 & 1) == 0) {
      local_80 = 0x12345678;
      local_88 = 0x3f800000;
      uStack_84 = 0x3f800000;
      local_90 = 0x3f800000;
      uStack_8c = 0x3f800000;
      local_98 = *local_58;
      local_9c = 0xf;
      uStack_a4 = 0x36;
      uStack_94 = 0xe4;
      local_a0 = 2;
      local_b0 = uVar6;
      iStack_ac = param_3;
      local_a8 = param_2;
      FUN_100a3000(&local_b0,0x34);
    }
    else {
      local_98 = FUN_100a8630(param_1 & 0xffffffff,param_2,param_3);
      local_90 = 0x12345678;
      uStack_94 = 0xe4;
      local_9c = 0xf;
      local_a0 = 2;
      uStack_a4 = 0x36;
      local_b0 = uVar6;
      iStack_ac = param_3;
      local_a8 = param_2;
      FUN_100a3000(&local_b0,0x24);
    }
    if ((*(uint *)(param_3 + 0x19c) >> 1 & 1) == 0) {
      local_80 = 0x12345678;
      local_90 = 0;
      uStack_8c = 0;
      uStack_a4 = 0x36;
      local_9c = 0xf;
      if (*(char *)(param_3 + 0x1b0) == '\0') {
        local_9c = 7;
      }
      local_88 = 0;
      uStack_84 = 0x3f800000;
      local_98 = *local_58;
      uStack_94 = 0xe4;
      local_a0 = 3;
      local_b0 = uVar6;
      iStack_ac = param_3;
      local_a8 = param_2;
      FUN_100a3000(&local_b0,0x34);
    }
    else {
      local_98 = FUN_100a86a8(param_1 & 0xffffffff,param_2,param_3);
      local_90 = 0x12345678;
      uStack_94 = 0xa4;
      local_9c = 7;
      local_a0 = 3;
      uStack_a4 = 0x36;
      local_b0 = uVar6;
      iStack_ac = param_3;
      local_a8 = param_2;
      FUN_100a3000(&local_b0,0x24);
    }
    FUN_100a8798(param_1 & 0xffffffff,param_3);
    FUN_100a8808(param_1 & 0xffffffff,param_3);
  }
  uVar3 = FUN_100a6230(param_1 & 0xffffffff,param_2,param_3);
  FUN_100a30f8(uVar3,param_3,1);
  if (*(char *)(param_3 + 0x1b1) != '\0') {
    FUN_100a68f8(param_1 & 0xffffffff,param_2,param_3,local_50);
    FUN_100a8798(param_1 & 0xffffffff,param_3);
    uVar3 = FUN_100a8808(param_1 & 0xffffffff,param_3);
    FUN_100a30f8(uVar3,param_3,4);
  }
  return;
}

