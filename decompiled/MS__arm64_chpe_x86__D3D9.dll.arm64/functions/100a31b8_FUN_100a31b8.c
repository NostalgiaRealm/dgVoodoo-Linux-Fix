/*
 * FUN_100a31b8 at 100a31b8
 * undefined FUN_100a31b8(void)
 * Address ranges: 100a31b8-100a340f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100a31b8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,ulonglong param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *pcVar5;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint local_8c;
  undefined4 uStack_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_50;
  code *local_4c;
  uint local_48;
  
  uVar2 = param_4;
  if ((param_5 & 1) != 0) {
    puVar4 = (uint *)(param_3 + 0x19c);
    if ((*puVar4 & 0x20004) != 0) {
      uVar2 = FUN_10142218(param_3 + 0x18,4,1);
    }
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar1 = param_3 + 0x18;
    uVar3 = *puVar4 & 0x20000;
    local_a0 = iVar1;
    uStack_9c = param_2;
    uStack_94 = uVar2;
    if ((*puVar4 >> 2 & 1) == 0) {
      if (uVar3 == 0) {
        return uVar2;
      }
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar3 = (*extraout_w11_01)(param_1,param_2,param_3,0x10,0xf);
      local_84 = 0x5f8;
      local_8c = *(undefined4 *)(param_3 + 0xcc);
      local_7c = 0xe4;
      local_78 = 0;
      uStack_88 = 0xe4;
      local_90 = 0xf;
      local_98 = 0x38;
      local_80 = uVar3;
      FUN_10143768(&local_a0,0x2c);
      (*pcVar5)();
      pcVar5 = extraout_w11_02;
    }
    else {
      local_80 = param_4 | 0x80000000;
      local_78 = param_4;
      local_50 = local_80;
      if (uVar3 == 0) {
        local_70 = 0;
        local_7c = 0xe4;
        local_84 = 0x5f8;
        local_8c = *(undefined4 *)(param_3 + 0xcc);
        local_74 = 0xe4;
        uStack_88 = 0xe4;
        local_90 = 0xf;
        local_98 = 0x32;
        FUN_10143768(&local_a0,0x34);
        return uVar2;
      }
      local_4c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      local_84 = (*extraout_w11)(param_1,param_2,param_3,0x10,0xf);
      local_7c = 0;
      local_80 = 0xe4;
      local_8c = local_50;
      uStack_88 = 0xe4;
      local_90 = 0xf;
      local_98 = 0;
      local_48 = local_84;
      FUN_10143768(&local_a0,0x28);
      local_84 = 0x5f8;
      local_8c = *(undefined4 *)(param_3 + 0xcc);
      local_74 = 0xe4;
      local_70 = 0;
      local_7c = 0xe4;
      uStack_88 = 0xe4;
      local_90 = 0xf;
      local_98 = 0x32;
      local_a0 = iVar1;
      uStack_9c = param_2;
      uStack_94 = uVar2;
      local_80 = uVar2;
      FUN_10143768(&local_a0,0x34);
      (*local_4c)();
      uVar3 = local_48;
      pcVar5 = extraout_w11_00;
    }
    (*pcVar5)(param_1,param_3,uVar3);
  }
  return uVar2;
}

