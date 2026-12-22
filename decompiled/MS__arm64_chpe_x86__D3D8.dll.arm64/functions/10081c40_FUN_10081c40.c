/*
 * FUN_10081c40 at 10081c40
 * undefined FUN_10081c40(void)
 * Address ranges: 10081c40-10081de7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10081c40(undefined8 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  uint local_80;
  int iStack_7c;
  uint local_78;
  uint uStack_74;
  undefined4 local_70;
  uint local_50;
  
  uVar1 = param_7 | (uint)(param_7 != 0) << 0x1c;
  param_9 = param_9 | (uint)(param_7 != 0) << 0x1e;
  param_3 = param_3 + 0x18;
  local_a0 = param_3;
  uStack_9c = param_2;
  uStack_94 = param_4;
  if (param_5 == 0) {
    local_78 = 0;
    local_88 = 0xff;
    local_90 = 1;
    iStack_7c = 0;
    local_98 = 0x36;
    uStack_8c = param_9;
    uStack_84 = param_6;
    local_80 = uVar1;
    FUN_1010b750(&local_a0,0x2c);
    local_88 = 0xff;
    local_90 = 2;
    local_78 = 0;
    iStack_7c = 0;
    local_98 = 0x36;
    local_a0 = param_3;
    uStack_9c = param_2;
    uStack_94 = param_4;
    uStack_8c = param_9;
    uStack_84 = param_6 + 0x10;
    local_80 = uVar1;
    FUN_1010b750(&local_a0,0x2c);
    local_88 = 0xff;
    local_90 = 4;
    local_78 = 0;
    iStack_7c = 0;
    local_98 = 0x36;
    local_a0 = param_3;
    uStack_9c = param_2;
    uStack_94 = param_4;
    uStack_8c = param_9;
    uStack_84 = param_6 + 0x20;
    local_80 = uVar1;
    FUN_1010b750(&local_a0,0x2c);
  }
  else {
    local_70 = 0;
    uStack_74 = param_8 & 0xff;
    local_80 = 0xe4;
    local_88 = 0xe4;
    local_90 = 1;
    local_98 = 0x11;
    uStack_8c = param_5;
    uStack_84 = param_9;
    iStack_7c = param_6;
    local_78 = uVar1;
    local_50 = uStack_74;
    FUN_1010b750(&local_a0,0x34);
    local_70 = 0;
    uStack_74 = local_50;
    local_80 = 0xe4;
    local_88 = 0xe4;
    local_90 = 2;
    local_98 = 0x11;
    local_a0 = param_3;
    uStack_9c = param_2;
    uStack_94 = param_4;
    uStack_8c = param_5;
    uStack_84 = param_9;
    iStack_7c = param_6 + 0x10;
    local_78 = uVar1;
    FUN_1010b750(&local_a0,0x34);
    local_70 = 0;
    uStack_74 = local_50;
    local_80 = 0xe4;
    local_88 = 0xe4;
    local_90 = 4;
    local_98 = 0x11;
    local_a0 = param_3;
    uStack_9c = param_2;
    uStack_94 = param_4;
    uStack_8c = param_5;
    uStack_84 = param_9;
    iStack_7c = param_6 + 0x20;
    local_78 = uVar1;
    FUN_1010b750(&local_a0,0x34);
  }
  return;
}

