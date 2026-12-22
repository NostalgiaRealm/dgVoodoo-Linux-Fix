/*
 * FUN_1801b2960 at 1801b2960
 * undefined FUN_1801b2960(void)
 * Address ranges: 1801b2960-1801b2cfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801b2960(undefined8 param_1,longlong param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_90 [2];
  int local_88;
  undefined8 local_80;
  uint local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  if (param_4 != 2) {
    FUN_1801b2058();
    param_4 = 2;
  }
  local_78 = *(uint *)(param_2 + 0x50);
  if (*(uint *)(param_2 + 0x10) < 0x50) {
    local_78 = local_78 | 0x10000000;
    local_60 = 0;
    local_70 = 0;
    local_68 = 0x10;
    local_80 = 0;
    local_90[0] = 1;
    local_88 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x55,param_3,local_90,0x38);
    local_68 = 0x10;
    local_60 = 0;
    local_70._0_4_ = 1;
    local_78 = *(uint *)(param_2 + 0x50) | 0x10000000;
    local_90[0] = 2;
    local_80._0_4_ = 0x55;
    local_88 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x55,param_3,local_90,0x38);
    local_68 = 0x10;
    local_60 = 0;
    local_70 = CONCAT44(local_70._4_4_,2);
    local_78 = *(uint *)(param_2 + 0x50) | 0x10000000;
    local_80 = CONCAT44(local_80._4_4_,0xaa);
    local_90[0] = 4;
    local_88 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x55,param_3,local_90,0x38);
    local_90[0] = 8;
    uVar2 = 0xff;
    uVar1 = 3;
    local_78 = *(uint *)(param_2 + 0x50) | 0x10000000;
  }
  else {
    local_90[0] = 0xf;
    uVar2 = 0xe4;
    uVar1 = 0xe4;
  }
  local_70 = CONCAT44(local_70._4_4_,uVar1);
  local_68 = 0x10;
  local_60 = 0;
  local_80 = CONCAT44(local_80._4_4_,uVar2);
  local_88 = param_3;
  FUN_18020d408(param_2 + 0x10,param_1,0x55,param_3,local_90,0x38);
  local_78 = *(uint *)(param_2 + 0x50);
  if (*(uint *)(param_2 + 0x10) < 0x50) {
    local_78 = local_78 | 0x10000000;
    local_60 = 0;
    local_70 = 0;
    local_68 = 0x20;
    local_80 = 0;
    local_90[0] = 1;
    local_88 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x29,param_3,local_90,0x38);
    local_68 = 0x20;
    local_60 = 0;
    local_70._0_4_ = 1;
    local_78 = *(uint *)(param_2 + 0x50) | 0x10000000;
    local_90[0] = 2;
    local_80._0_4_ = 0x55;
    local_88 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x29,param_3,local_90,0x38);
    local_68 = 0x20;
    local_60 = 0;
    local_70 = CONCAT44(local_70._4_4_,2);
    local_78 = *(uint *)(param_2 + 0x50) | 0x10000000;
    local_80 = CONCAT44(local_80._4_4_,0xaa);
    local_90[0] = 4;
    local_88 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x29,param_3,local_90,0x38);
    local_90[0] = 8;
    uVar2 = 0xff;
    uVar1 = 3;
    local_78 = *(uint *)(param_2 + 0x50) | 0x10000000;
  }
  else {
    local_90[0] = 0xf;
    uVar2 = 0xe4;
    uVar1 = 0xe4;
  }
  local_68 = 0x20;
  local_60 = 0;
  local_88 = param_3;
  local_70._0_4_ = uVar1;
  local_80._0_4_ = uVar2;
  FUN_18020d408(param_2 + 0x10,param_1,0x29,param_3,local_90,0x38);
  local_68 = 0;
  local_70._0_4_ = 0xee;
  local_80 = CONCAT44(local_80._4_4_,0x44);
  local_90[0] = 3;
  local_88 = param_3;
  local_78 = param_3;
  FUN_18020d408(param_2 + 0x10,param_1,0x3c,param_3,local_90,0x30);
  local_68 = 0;
  local_70 = CONCAT44(local_70._4_4_,0x55);
  local_80 = 0;
  local_90[0] = 1;
  local_88 = param_3;
  local_78 = param_3;
  FUN_18020d408(param_2 + 0x10,param_1,0x3c,param_3,local_90,0x30);
  local_60 = 0;
  local_70 = 0;
  local_68 = 0x40;
  local_78 = *(undefined4 *)(param_2 + 0x5c);
  if (param_5 == 0) {
    param_5 = param_3;
  }
  local_80 = 0;
  local_90[0] = 1;
  local_88 = param_3;
  FUN_18020d408(param_2 + 0x10,param_1,1,param_5,local_90,0x38);
  return param_4;
}

