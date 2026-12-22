/*
 * FUN_18018bca0 at 18018bca0
 * undefined FUN_18018bca0(void)
 * Address ranges: 18018bca0-18018c1eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18018bca0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined4 param_4)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint uVar7;
  int local_b0 [2];
  byte local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined4 local_78;
  undefined4 local_70;
  uint local_50;
  undefined4 local_4c;
  
  local_4c = param_4;
  uVar5 = FUN_18018b8a8(param_1,param_3);
  FUN_180186bc0(uVar5,param_2);
  local_a0 = *(undefined4 *)(param_3 + 0x15c);
  local_90 = 0x12345678;
  local_98 = CONCAT44(local_98._4_4_,0xe4);
  local_b0[0] = 1;
  local_a8 = 0xf;
  FUN_180186388(param_1,param_3,param_2,0x36,local_b0,0x28);
  uVar3 = (uint)*(undefined8 *)(param_3 + 8);
  local_50 = uVar3 & 0x3f;
  uVar3 = (uVar3 & 0x2a) >> 1 | (uVar3 & 0x15) << 1;
  lVar6 = LZCOUNT(((uVar3 & 0x33333333) >> 2 |
                  ((uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x3030303) << 2) << 4) << 0x18);
  uVar3 = (uint)lVar6;
  if ((1 - (uVar3 >> 5) & 0xff) != 0) {
    uVar7 = 0;
    while( true ) {
      local_78 = 0x12345678;
      *(byte *)((longlong)&local_50 + (longlong)((int)uVar3 >> 3)) =
           *(byte *)((longlong)&local_50 + (longlong)((int)uVar3 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
      local_80 = lVar6 * 0x10 + 0x4f0;
      local_a8 = (byte)(1 << (ulonglong)(uVar7 & 3));
      local_b0[0] = (uVar7 >> 2) + 0xd;
      local_90 = *(undefined4 *)(param_3 + 0xd0);
      local_88 = 0xe4;
      local_98 = CONCAT44(local_98._4_4_,0xe4);
      local_a0 = *(undefined4 *)(param_3 + 0x15c);
      FUN_180186388(param_1,param_3,param_2,0x11,local_b0,0x40);
      *(uint *)(param_3 + 0x4c) = 1 << (ulonglong)((uint)lVar6 & 0x1f) | *(uint *)(param_3 + 0x4c);
      uVar3 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      lVar6 = LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
      uVar3 = (uint)lVar6;
      if ((1 - (uVar3 >> 5) & 0xff) == 0) break;
      uVar7 = uVar7 + 1;
    }
  }
  uVar3 = *(uint *)(*(longlong *)(param_3 + 0x1b0) + 0x44);
  if ((((uVar3 >> 0x1a & 1) == 0) || ((uVar3 & 0x3000000) == 0)) || ((uVar3 >> 0x1b & 1) == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_18020bf88(param_3 + 0x20,1,1);
  }
  FUN_180187f90(param_1,param_2,param_3,uVar4);
  uVar5 = FUN_180188598(param_1,param_2,param_3,uVar4);
  FUN_180186498(uVar5,param_3,2);
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if ((*(uint *)(param_3 + 0x1ac) >> 0x13 & 1) != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    local_a0 = (*extraout_x11)(param_1,param_2,param_3,4,1);
    local_90 = 0x12345678;
    local_a8 = 0xe;
    local_b0[0] = 4;
    local_98 = 0;
    FUN_180186388(param_1,param_3,param_2,0x36,local_b0,0x28);
    *(byte *)(param_3 + 0x1c7) = *(byte *)(param_3 + 0x1c7) | 0xe;
  }
  if (*(byte *)(param_3 + 0x1c7) != 0xf) {
    local_a8 = *(byte *)(param_3 + 0x1c7) ^ 0xf;
    local_a0 = *(undefined4 *)(param_3 + 0xbc);
    local_70 = 0x12345678;
    local_78 = 0;
    local_80 = local_80 & 0xffffffff00000000;
    local_b0[0] = 4;
    local_88 = 0;
    local_90 = 0x3f800000;
    local_98 = CONCAT44(local_98._4_4_,0xe4);
    FUN_180186388(param_1,param_3,param_2,0x36,local_b0,0x48);
  }
  if (*(char *)(param_3 + 0x1c9) == '\0') {
    if ((*(uint *)(param_3 + 0x1ac) & 1) == 0) {
      local_a0 = *(undefined4 *)(param_3 + 0xbc);
      local_70 = 0x12345678;
      local_78 = 0x3f800000;
      local_80 = CONCAT44(local_80._4_4_,0x3f800000);
      local_88 = 0x3f800000;
      local_a8 = 0xf;
      local_b0[0] = 2;
      local_90 = 0x3f800000;
      local_98 = CONCAT44(local_98._4_4_,0xe4);
      FUN_180186388(param_1,param_3,param_2,0x36,local_b0,0x48);
    }
    else {
      local_a0 = FUN_18018bb90(param_1,param_2,param_3);
      local_90 = 0x12345678;
      local_a8 = 0xf;
      local_b0[0] = 2;
      local_98 = CONCAT44(local_98._4_4_,0xe4);
      FUN_180186388(param_1,param_3,param_2,0x36,local_b0,0x28);
    }
    if ((*(uint *)(param_3 + 0x1ac) >> 1 & 1) == 0) {
      local_70 = 0x12345678;
      local_78 = 0x3f800000;
      local_80 = local_80 & 0xffffffff00000000;
      local_88 = 0;
      local_90 = 0;
      local_98 = CONCAT44(local_98._4_4_,0xe4);
      local_a8 = 0xf;
      if (*(char *)(param_3 + 0x1c8) == '\0') {
        local_a8 = 7;
      }
      local_a0 = *(undefined4 *)(param_3 + 0xbc);
      local_b0[0] = 3;
      FUN_180186388(param_1,param_3,param_2,0x36,local_b0,0x48);
    }
    else {
      local_a0 = FUN_18018bbe8(param_1,param_2,param_3);
      local_90 = 0x12345678;
      local_98 = CONCAT44(local_98._4_4_,0xa4);
      local_a8 = 7;
      local_b0[0] = 3;
      FUN_180186388(param_1,param_3,param_2,0x36,local_b0,0x28);
    }
    bVar1 = *(byte *)(param_3 + 0x1c5);
    *(byte *)(param_3 + 0x1c5) = bVar1 & 0xf0;
    if (((bVar1 & 0xf0) == 0) && (*(int *)(param_3 + 0x1a4) != 0)) {
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_00)(param_1,param_3);
      *(undefined4 *)(param_3 + 0x1a4) = 0;
    }
    bVar1 = *(byte *)(param_3 + 0x1c6);
    *(byte *)(param_3 + 0x1c6) = bVar1 & 0xf0;
    if (((bVar1 & 0xf0) == 0) && (*(int *)(param_3 + 0x1a8) != 0)) {
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_01)(param_1,param_3);
      *(undefined4 *)(param_3 + 0x1a8) = 0;
    }
  }
  uVar5 = FUN_180189898(param_1,param_2,param_3);
  FUN_180186498(uVar5,param_3,1);
  if (*(char *)(param_3 + 0x1c9) != '\0') {
    uVar5 = FUN_180189e70(param_1,param_2,param_3,local_4c);
    bVar1 = *(byte *)(param_3 + 0x1c5);
    *(byte *)(param_3 + 0x1c5) = bVar1 & 0xf0;
    if (((bVar1 & 0xf0) == 0) && (*(int *)(param_3 + 0x1a4) != 0)) {
      (*(code *)puVar2)(0x18021e000);
      uVar5 = (*extraout_x11_02)(param_1,param_3);
      *(undefined4 *)(param_3 + 0x1a4) = 0;
    }
    bVar1 = *(byte *)(param_3 + 0x1c6);
    *(byte *)(param_3 + 0x1c6) = bVar1 & 0xf0;
    if (((bVar1 & 0xf0) == 0) && (*(int *)(param_3 + 0x1a8) != 0)) {
      (*(code *)puVar2)(0x18021e000);
      uVar5 = (*extraout_x11_03)(param_1,param_3);
      *(undefined4 *)(param_3 + 0x1a8) = 0;
    }
    FUN_180186498(uVar5,param_3,4);
  }
  return;
}

