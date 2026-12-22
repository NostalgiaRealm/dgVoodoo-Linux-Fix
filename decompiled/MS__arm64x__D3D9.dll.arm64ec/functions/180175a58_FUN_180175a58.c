/*
 * FUN_180175a58 at 180175a58
 * undefined FUN_180175a58(void)
 * Address ranges: 180175a58-180175e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180175a58(ulonglong param_1,longlong param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5,uint param_6,ulonglong param_7,uint param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 local_e0 [2];
  uint local_d8;
  undefined8 local_d0;
  longlong local_c8;
  undefined8 local_c0;
  longlong local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  uint local_90;
  undefined8 local_88;
  uint local_6c;
  undefined8 local_64;
  
  uVar9 = (ulonglong)param_4;
  uVar5 = (param_7 & 0xffffffffffff) >> ((ulonglong)(param_4 * 3) & 0x3f);
  uVar1 = (uint)uVar5 & 7;
  if (((uVar1 - 5 < 2) && (((uint)(param_7 >> 0x32) & 1) != 0)) || (param_8 != 0)) {
    param_1 = FUN_18020bf88(param_2,4,1);
    uVar7 = param_1 & 0xffffffff;
  }
  else {
    uVar7 = 0;
  }
  local_64 = 0;
  local_64._0_4_ = 0;
  local_6c = 0xe4;
  local_6c._0_1_ = 0xe4;
  uVar6 = (uint)uVar7;
  if ((uVar5 & 7) != 0) {
    if (param_8 != 0) {
      local_b8 = uVar9 * 0x40 + 0xc0;
      local_b0 = 0;
      local_c0._0_4_ = 0x54;
      local_d0._0_4_ = 0x54;
      local_e0[0] = 1;
      local_d8 = param_8 | 0x410000;
      local_c8._0_4_ = *(undefined4 *)(param_2 + 0x70);
      FUN_18020d408(param_2,param_3,0xf,uVar7,local_e0,0x38);
      local_c0 = CONCAT44(local_c0._4_4_,0x54);
      local_d0 = CONCAT44(local_d0._4_4_,0x54);
      local_b8 = uVar9 * 0x40 + 200;
      local_b0 = 0;
      local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)(param_2 + 0x70));
      local_e0[0] = 2;
      local_d8 = param_8 | 0x410000;
      param_1 = FUN_18020d408(param_2,param_3,0xf,uVar7,local_e0,0x38);
    }
    uVar8 = (undefined4)param_5;
    uVar2 = (uint)((ulonglong)param_5 >> 0x20);
    uVar3 = local_6c;
    uVar4 = local_64;
    if ((param_7 >> 0x3e & 1) == 0) {
      uVar3 = uVar2 & 0xff;
      uVar4 = param_5;
      if (param_8 != 0) {
        local_88 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,0xe4);
        local_98 = CONCAT44(local_98._4_4_,uVar8);
        local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)(param_2 + 0xac));
        local_e0[0] = 0xf;
        local_a0 = local_a0 & 0xffffffff00000000;
        local_a8 = local_a8 & 0xffffffff00000000;
        local_b0 = CONCAT44(local_b0._4_4_,0x3f800000);
        local_b8 = CONCAT44(local_b8._4_4_,0x3f800000);
        local_d0 = CONCAT44(local_d0._4_4_,0x54);
        local_d8 = uVar6;
        local_90 = uVar2 & 0xff;
        param_1 = FUN_18020d408(param_2,param_3,0x32,param_6,local_e0,0x60);
        uVar3 = local_6c;
        uVar4 = local_64;
      }
    }
    else {
      local_b8 = 0;
      local_c0._0_4_ = 0xff;
      local_e0[0] = 0xf;
      local_c8 = CONCAT44(local_c8._4_4_,uVar8);
      local_d0 = CONCAT44(local_d0._4_4_,uVar2) & 0xffffffff000000ff;
      local_d8 = uVar8;
      FUN_18020d408(param_2,param_3,0xe,param_6,local_e0,0x30);
      local_c8 = uVar9 * 0x40 + 0xfc;
      local_a0 = 0;
      local_d0 = 0;
      local_d8 = *(uint *)(param_2 + 0x74);
      local_b0 = CONCAT44(local_b0._4_4_,uVar8);
      local_a8 = CONCAT44(local_a8._4_4_,uVar2) & 0xffffffff000000ff;
      local_b8 = CONCAT44(local_b8._4_4_,0xe4);
      local_e0[0] = 0xf;
      local_c0 = CONCAT44(local_c0._4_4_,param_6);
      param_1 = FUN_18020d408(param_2,param_3,0x37,param_6,local_e0,0x48);
      if (param_8 != 0) {
        local_b8 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,0x54);
        local_d0 = CONCAT44(local_d0._4_4_,0x54);
        local_e0[0] = 3;
        local_c8 = CONCAT44(local_c8._4_4_,uVar6);
        local_d8 = param_6;
        param_1 = FUN_18020d408(param_2,param_3,0,param_6,local_e0,0x30);
      }
    }
    local_64 = uVar4;
    local_6c = uVar3;
    *(byte *)(param_2 + 0xb4 + (longlong)((int)param_4 >> 3)) =
         *(byte *)(param_2 + 0xb4 + (longlong)((int)param_4 >> 3)) |
         (byte)(1 << (ulonglong)(param_4 & 7));
  }
  local_d8 = CONCAT31(local_d8._1_3_,(undefined1)local_6c);
  local_e0[0] = (undefined4)local_64;
  FUN_18016e4c8(param_1,param_2,uVar1,uVar9,param_6,uVar7,param_7,param_3);
  if (((uVar5 & 7) != 0) && (param_9 != 0)) {
    local_a0 = uVar9 * 0x40 + 0xd4;
    local_98 = 0;
    local_b8 = uVar9 * 0x40 + 0xd0;
    local_a8 = 0;
    local_c0 = 0;
    local_e0[0] = 4;
    local_b0 = CONCAT44(local_b0._4_4_,*(undefined4 *)(param_2 + 0x74));
    local_d0._0_4_ = 0xaa;
    local_d8 = param_9;
    local_c8._0_4_ = *(undefined4 *)(param_2 + 0x74);
    FUN_18020d408(param_2,param_3,0x32,uVar7,local_e0,0x50);
    local_b8 = 0;
    local_d0 = CONCAT44(local_d0._4_4_,0xa4);
    local_e0[0] = 7;
    local_c0 = CONCAT44(local_c0._4_4_,0xaa);
    local_c8 = CONCAT44(local_c8._4_4_,uVar6);
    local_d8 = param_6;
    FUN_18020d408(param_2,param_3,0x38,param_6,local_e0,0x30);
  }
  FUN_18020c028(param_2,uVar7);
  return;
}

