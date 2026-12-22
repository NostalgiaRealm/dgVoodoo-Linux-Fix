/*
 * FUN_1002fef0 at 1002fef0
 * undefined FUN_1002fef0(void)
 * Address ranges: 1002fef0-10030217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002fef0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int iStack_84;
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_50;
  
  local_50 = param_5;
  if (param_4 != 2) {
    FUN_1002f698(param_1,param_2,param_3,0xf,param_3,param_4,2);
    param_4 = 2;
  }
  puVar1 = (uint *)(param_2 + 0xc);
  puVar2 = (uint *)(param_2 + 0x44);
  local_74 = *puVar2;
  if (*puVar1 < 0x50) {
    local_74 = local_74 | 0x10000000;
    local_68 = 0;
    local_78 = 0;
    local_70 = 0;
    local_6c = 0x10;
    local_80 = 1;
    local_88 = 0x55;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = param_3;
    iStack_7c = param_3;
    FUN_10090470(&local_90,0x2c);
    local_68 = 0;
    local_70 = 1;
    local_6c = 0x10;
    local_80 = 2;
    local_74 = *puVar2 | 0x10000000;
    local_88 = 0x55;
    local_78 = 0x55;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = param_3;
    iStack_7c = param_3;
    FUN_10090470(&local_90,0x2c);
    local_88 = 0x55;
    local_6c = 0x10;
    local_68 = 0;
    local_74 = *puVar2 | 0x10000000;
    local_70 = 2;
    local_78 = 0xaa;
    local_80 = 4;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = param_3;
    iStack_7c = param_3;
    FUN_10090470(&local_90,0x2c);
    local_80 = 8;
    local_78 = 0xff;
    local_70 = 3;
    local_74 = *puVar2 | 0x10000000;
  }
  else {
    local_80 = 0xf;
    local_78 = 0xe4;
    local_70 = 0xe4;
  }
  local_68 = 0;
  local_6c = 0x10;
  local_88 = 0x55;
  local_90 = puVar1;
  uStack_8c = param_1;
  iStack_84 = param_3;
  iStack_7c = param_3;
  FUN_10090470(&local_90,0x2c);
  local_74 = *puVar2;
  if (*puVar1 < 0x50) {
    local_74 = local_74 | 0x10000000;
    local_68 = 0;
    local_78 = 0;
    local_70 = 0;
    local_6c = 0x20;
    local_88 = 0x29;
    local_80 = 1;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = param_3;
    iStack_7c = param_3;
    FUN_10090470(&local_90,0x2c);
    local_68 = 0;
    local_70 = 1;
    local_6c = 0x20;
    local_80 = 2;
    local_74 = *puVar2 | 0x10000000;
    local_78 = 0x55;
    local_88 = 0x29;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = param_3;
    iStack_7c = param_3;
    FUN_10090470(&local_90,0x2c);
    local_6c = 0x20;
    local_68 = 0;
    local_74 = *puVar2 | 0x10000000;
    local_70 = 2;
    local_78 = 0xaa;
    local_80 = 4;
    local_88 = 0x29;
    local_90 = puVar1;
    uStack_8c = param_1;
    iStack_84 = param_3;
    iStack_7c = param_3;
    FUN_10090470(&local_90,0x2c);
    local_80 = 8;
    local_78 = 0xff;
    local_70 = 3;
    local_74 = *puVar2 | 0x10000000;
  }
  else {
    local_80 = 0xf;
    local_78 = 0xe4;
    local_70 = 0xe4;
  }
  local_68 = 0;
  local_88 = 0x29;
  local_6c = 0x20;
  local_90 = puVar1;
  uStack_8c = param_1;
  iStack_84 = param_3;
  iStack_7c = param_3;
  FUN_10090470(&local_90,0x2c);
  local_70 = 0xee;
  local_6c = 0;
  local_78 = 0x44;
  local_80 = 3;
  local_88 = 0x3c;
  local_90 = puVar1;
  uStack_8c = param_1;
  iStack_84 = param_3;
  iStack_7c = param_3;
  local_74 = param_3;
  FUN_10090470(&local_90,0x28);
  local_70 = 0x55;
  local_6c = 0;
  local_78 = 0;
  local_80 = 1;
  local_88 = 0x3c;
  local_90 = puVar1;
  uStack_8c = param_1;
  iStack_84 = param_3;
  iStack_7c = param_3;
  local_74 = param_3;
  FUN_10090470(&local_90,0x28);
  local_68 = 0;
  local_70 = 0;
  local_6c = 0x40;
  local_74 = *(undefined4 *)(param_2 + 0x50);
  local_80 = 1;
  iStack_84 = local_50;
  if (local_50 == 0) {
    iStack_84 = param_3;
  }
  local_88 = 1;
  local_78 = 0;
  local_90 = puVar1;
  uStack_8c = param_1;
  iStack_7c = param_3;
  FUN_10090470(&local_90,0x2c);
  return param_4;
}

