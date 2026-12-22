/*
 * FUN_1008c1c8 at 1008c1c8
 * undefined FUN_1008c1c8(void)
 * Address ranges: 1008c1c8-1008c4d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1008c1c8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,uint param_7,uint param_8)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 auStack_60 [8];
  int local_58 [6];
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_ac = param_8 & 0xff;
  local_a0 = param_6;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(param_2,local_58,auStack_60);
  if (iVar3 < 0) {
    return false;
  }
  if (local_58[0] != 4 || local_ac != 0) {
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    uStack_80 = 0;
    local_70 = 0;
    if (*(int *)(param_1 + 0x8e0) == 0) {
LAB_1008c3f4:
      param_5 = (int)local_78;
    }
    else {
      param_5 = param_5 - param_4;
      uVar5 = FUN_10095da8(param_3,param_5,&local_90);
      if ((uVar5 & 1) == 0) goto LAB_1008c3f4;
      FUN_1009f000(local_90 & 0xffffffff,param_6,param_5);
    }
    iVar3 = local_90._4_4_;
    local_a8 = uStack_80;
    goto joined_r0x1008c3fc;
  }
  local_a8 = 0;
  local_ac = 0;
  (*pcVar1)();
  iVar3 = (*extraout_w11_00)(param_2,0,&local_a8,&local_ac);
  if (-1 < iVar3) {
    bVar2 = FUN_10083f50(*(undefined4 *)(param_1 + 0x8e4),param_2,0);
    if ((bVar2 & 1) != 0) {
      FUN_1009f000(local_ac + param_4,param_6,param_5 - param_4);
    }
    local_a8 = CONCAT44(param_5,param_4);
    (*pcVar1)();
    (*extraout_w11_01)(param_2,0,&local_a8);
    if ((param_7 & 1) != 0) {
      (*pcVar1)();
      (*extraout_w11_02)(param_2,0,0);
    }
    FUN_10088ba8(param_1,param_2,0,1,0);
    if ((bVar2 & 1) != 0) {
      return (bool)bVar2;
    }
  }
  uStack_88 = 0;
  local_90 = 0;
  local_78 = 0;
  uStack_80 = 0;
  local_70 = 0;
  if (*(int *)(param_1 + 0x8e0) == 0) {
LAB_1008c394:
    param_5 = (int)local_78;
  }
  else {
    param_5 = param_5 - param_4;
    uVar5 = FUN_10095da8(param_3,param_5,&local_90);
    if ((uVar5 & 1) == 0) goto LAB_1008c394;
    FUN_1009f000(local_90 & 0xffffffff,local_a0,param_5);
  }
  iVar3 = local_90._4_4_;
  local_a8 = uStack_80;
joined_r0x1008c3fc:
  if (iVar3 != 0) {
    uStack_80 = local_a8;
    FUN_10096600(param_3,param_5,uStack_88,local_a8,*(undefined4 *)(*(int *)(param_1 + 0x8e0) + 0xc)
                 ,*(undefined8 *)(param_1 + 0x938));
    FUN_10088ba8(param_1,param_2,0,1,0x400);
    FUN_10087a40(param_1);
    FUN_10087b28(param_1);
    uVar4 = (*pcVar1)();
    (*extraout_w11_03)(uVar4,param_2,param_4,iVar3);
    FUN_10087ac0(param_1);
  }
  return iVar3 != 0;
}

