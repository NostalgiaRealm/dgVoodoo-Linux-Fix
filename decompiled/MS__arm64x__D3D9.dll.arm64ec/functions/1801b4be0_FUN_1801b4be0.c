/*
 * FUN_1801b4be0 at 1801b4be0
 * undefined FUN_1801b4be0(void)
 * Address ranges: 1801b4be0-1801b4ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b4be0(undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  uint param_5,uint param_6,int param_7)

{
  undefined4 uVar1;
  uint local_a0 [2];
  int local_98;
  undefined8 local_90;
  int local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  local_98 = param_3;
  if (*(uint *)(param_2 + 0x10) < 0x50) {
    uVar1 = FUN_18020bf88(param_2 + 0x10,2,0);
    local_70 = 0;
    local_78._0_4_ = 0x18;
    local_88 = *(undefined4 *)(param_2 + 0x60);
    local_90 = 0;
    local_80._0_4_ = 0xe4;
    local_a0[0] = 1;
    FUN_18020d408(param_2 + 0x10,param_1,0x29,uVar1,local_a0,0x38);
    local_70 = 0;
    local_78._0_4_ = 0x10;
    local_88 = *(undefined4 *)(param_2 + 0x60);
    local_80._0_4_ = 0xe4;
    local_90._0_4_ = 0x55;
    local_a0[0] = 2;
    local_98 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x29,uVar1,local_a0,0x38);
    local_70 = 0;
    local_78 = CONCAT44(local_78._4_4_,8);
    local_88 = *(undefined4 *)(param_2 + 0x60);
    local_80._0_4_ = 0xe4;
    local_90._0_4_ = 0xaa;
    local_a0[0] = param_5 & 0xff;
    local_98 = param_3;
    FUN_18020d408(param_2 + 0x10,param_1,0x29,param_4,local_a0,0x38);
    local_78 = 0;
    local_80 = CONCAT44(local_80._4_4_,0xff);
    local_a0[0] = param_5 & 0xff;
    local_98 = param_4;
    local_88 = param_3;
    local_90._0_4_ = param_6 & 0xff;
    FUN_18020d408(param_2 + 0x10,param_1,0x3c,param_4,local_a0,0x30);
    local_80 = 0;
    local_78 = 0;
    local_a0[0] = param_5 & 0xff;
    local_98 = param_4;
    local_88 = uVar1;
    local_90._0_4_ = param_6 & 0xff;
    FUN_18020d408(param_2 + 0x10,param_1,0x3c,param_4,local_a0,0x30);
    local_78 = 0;
    local_80 = CONCAT44(local_80._4_4_,0x55);
    local_90 = CONCAT44(local_90._4_4_,param_6) & 0xffffffff000000ff;
    local_a0[0] = param_5 & 0xff;
    local_98 = param_4;
    local_88 = uVar1;
    FUN_18020d408(param_2 + 0x10,param_1,0x3c,param_4,local_a0,0x30);
  }
  else {
    if (param_7 == 0) {
      param_7 = FUN_18020bf88(param_2 + 0x10,4,0);
    }
    local_60 = 0;
    uStack_58 = 0;
    local_68 = 8;
    local_70 = CONCAT44(local_70._4_4_,0x10);
    local_78 = CONCAT44(local_78._4_4_,0x18);
    local_88 = *(undefined4 *)(param_2 + 100);
    local_80._0_4_ = 0xe4;
    local_90._0_4_ = 0xe4;
    local_a0[0] = 0xf;
    FUN_18020d408(param_2 + 0x10,param_1,0x29,param_7,local_a0,0x50);
    local_78 = 0;
    local_80._0_4_ = 0xfe;
    local_90 = CONCAT44(local_90._4_4_,0x54);
    local_a0[0] = 3;
    local_98 = param_7;
    local_88 = param_7;
    FUN_18020d408(param_2 + 0x10,param_1,0x3c,param_7,local_a0,0x30);
    local_78 = 0;
    local_a0[0] = param_5 & 0xff;
    local_80 = CONCAT44(local_80._4_4_,0x55);
    local_90 = 0;
    local_98 = param_7;
    local_88 = param_7;
    FUN_18020d408(param_2 + 0x10,param_1,0x3c,param_4,local_a0,0x30);
  }
  return;
}

