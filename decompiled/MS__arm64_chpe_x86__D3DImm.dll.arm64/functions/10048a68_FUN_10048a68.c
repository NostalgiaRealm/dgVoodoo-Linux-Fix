/*
 * FUN_10048a68 at 10048a68
 * undefined FUN_10048a68(void)
 * Address ranges: 10048a68-10048b9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048a68(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,byte param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10
                 ,undefined4 param_11,undefined4 param_12,int param_13,undefined4 param_14,
                 undefined4 param_15)

{
  undefined8 uVar1;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int iStack_94;
  undefined4 local_90;
  uint uStack_8c;
  uint local_88;
  int iStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  uint local_50;
  undefined4 local_4c;
  
  local_50 = param_6;
  local_4c = param_3;
  if (param_13 == 0) {
    param_13 = FUN_1007e930(param_2,4,0);
  }
  local_70 = 0;
  iStack_84 = *(undefined4 *)(param_2 + 0x90);
  uStack_8c = param_5 | 0x10000000;
  uStack_74 = 0xe4;
  local_80 = 0xe4;
  uStack_7c = 0;
  local_98 = 0xa7;
  local_90 = 0xf;
  uStack_9c = param_15;
  local_a0 = param_2;
  iStack_94 = param_4;
  local_88 = (uint)param_7;
  local_78 = param_8;
  FUN_1007fc50(&local_a0,0x34);
  local_70 = 0;
  local_80 = 0xe4;
  uStack_7c = 0;
  uStack_9c = param_15;
  local_78 = param_9;
  uStack_74 = 0xe4;
  iStack_84 = *(undefined4 *)(param_2 + 0x90);
  uStack_8c = local_50 | 0x10000000;
  local_90 = 0xf;
  local_98 = 0xa7;
  local_a0 = param_2;
  iStack_94 = param_13;
  local_88 = (uint)param_7;
  FUN_1007fc50(&local_a0,0x34);
  local_80 = 0xe4;
  uStack_7c = 0;
  local_88 = 0xe4;
  local_90 = 0xf;
  local_98 = 0;
  uStack_9c = param_15;
  local_a0 = param_2;
  iStack_94 = param_4;
  uStack_8c = param_4;
  iStack_84 = param_13;
  uVar1 = FUN_1007fc50(&local_a0,0x28);
  FUN_100486d0(uVar1,param_2,local_4c,param_4,param_11,param_7,param_15);
  return;
}

