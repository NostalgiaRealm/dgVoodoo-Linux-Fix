/*
 * FUN_1008b6b8 at 1008b6b8
 * undefined FUN_1008b6b8(void)
 * Address ranges: 1008b6b8-1008b97f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b6b8(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 ulonglong param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_88;
  uint local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_50;
  
  if ((param_5 >> 0x39 & 1) != 0) {
    uVar3 = (uint)(param_5 >> 0x3a) & 3;
    local_50 = param_4;
    uVar2 = FUN_10142218(param_2,4,0);
    puVar1 = (uint *)(param_2 + 0x60);
    local_a0 = param_2;
    uStack_9c = param_3;
    uStack_94 = uVar2;
    if (uVar3 == 0) {
      local_84 = 0;
      local_8c = 0x410104;
      local_88 = 0;
      local_90 = 8;
      local_98 = 0x2036;
      FUN_10143768(&local_a0,0x20);
    }
    else {
      local_70 = 0;
      local_78 = 0x410100;
      local_74 = 0xff;
      local_80 = 0x410100;
      local_7c = 0xaa;
      local_88 = 0xff;
      local_84 = 0xc;
      local_8c = *puVar1;
      local_90 = 8;
      local_98 = 0x37;
      FUN_10143768(&local_a0,0x34);
      if (uVar3 - 1 < 2) {
        local_78 = 0;
        local_80 = 0;
        local_7c = 0x90;
        local_84 = *puVar1;
        local_90 = 8;
        local_98 = 0x38;
        local_88 = 0xff;
        local_a0 = param_2;
        uStack_9c = param_3;
        uStack_94 = uVar2;
        local_8c = uVar2;
        FUN_10143768(&local_a0,0x2c);
        if (uVar3 == 2) {
          local_80 = 0xff;
          local_7c = 0;
          local_88 = 0xff;
          local_90 = 8;
          local_98 = 0x38;
          local_a0 = param_2;
          uStack_9c = param_3;
          uStack_94 = uVar2;
          local_8c = uVar2;
          local_84 = uVar2;
          FUN_10143768(&local_a0,0x28);
        }
        local_6c = 0;
        local_84 = *(undefined4 *)(param_2 + 0xa4);
        local_80 = 0xe4;
        local_74 = 0x3fb8aa3b;
        local_70 = 0x3fb8aa3b;
        local_7c = 0x3fb8aa3b;
        local_78 = 0x3fb8aa3b;
        local_88 = 0xff;
        local_90 = 8;
        local_98 = 0x38;
        local_a0 = param_2;
        uStack_9c = param_3;
        uStack_94 = uVar2;
        local_8c = uVar2;
        FUN_10143768(&local_a0,0x38);
        local_98 = 0x19;
        local_88 = 0xff;
        local_84 = 0;
        local_90 = 8;
        local_a0 = param_2;
        uStack_9c = param_3;
        uStack_94 = uVar2;
        local_8c = uVar2;
        FUN_10143768(&local_a0,0x20);
        local_8c = *(undefined4 *)(param_2 + 0xa4);
        local_6c = 0;
        local_70 = 0xff;
        local_88 = 0xe4;
        local_90 = 8;
        local_98 = 0x200e;
        local_7c = 0x3f800000;
        local_78 = 0x3f800000;
        local_84 = 0x3f800000;
        local_80 = 0x3f800000;
        local_a0 = param_2;
        uStack_9c = param_3;
        uStack_94 = uVar2;
        local_74 = uVar2;
        FUN_10143768(&local_a0,0x38);
      }
      else if (uVar3 == 3) {
        local_98 = 0;
        local_7c = 0x94;
        local_78 = 0;
        local_80 = 0x55;
        local_84 = *puVar1;
        local_8c = uVar2 | 0x80000000;
        local_90 = 8;
        local_88 = 0xff;
        local_a0 = param_2;
        uStack_9c = param_3;
        uStack_94 = uVar2;
        FUN_10143768(&local_a0,0x2c);
        local_7c = 0x98;
        local_78 = 0;
        local_80 = 0xaa;
        local_84 = *puVar1;
        local_90 = 8;
        local_88 = 0xff;
        local_98 = 0x200e;
        local_a0 = param_2;
        uStack_9c = param_3;
        uStack_94 = uVar2;
        local_8c = uVar2;
        FUN_10143768(&local_a0,0x2c);
      }
    }
    local_78 = 0;
    local_98 = 0;
    local_80 = 0xe4;
    local_7c = 0;
    local_90 = 7;
    local_8c = local_50;
    local_84 = *puVar1 | 0x80000000;
    local_88 = 0xe4;
    local_a0 = param_2;
    uStack_9c = param_3;
    uStack_94 = uVar2;
    FUN_10143768(&local_a0,0x2c);
    local_7c = *puVar1;
    local_70 = 0;
    local_78 = 0xe4;
    local_74 = 0;
    local_88 = 0xff;
    local_80 = 0xe4;
    local_98 = 0x32;
    uStack_94 = local_50;
    local_90 = 7;
    local_a0 = param_2;
    uStack_9c = param_3;
    local_8c = uVar2;
    local_84 = uVar2;
    FUN_10143768(&local_a0,0x34);
  }
  return;
}

