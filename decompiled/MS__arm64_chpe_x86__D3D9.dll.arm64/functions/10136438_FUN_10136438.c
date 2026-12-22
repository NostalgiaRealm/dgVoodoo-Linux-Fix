/*
 * FUN_10136438 at 10136438
 * undefined FUN_10136438(void)
 * Address ranges: 10136438-10136743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10136438(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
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
LAB_10136664:
      param_5 = (int)local_78;
    }
    else {
      param_5 = param_5 - param_4;
      uVar5 = FUN_1013cee8(param_3,param_5,&local_90);
      if ((uVar5 & 1) == 0) goto LAB_10136664;
      FUN_10156540(local_90 & 0xffffffff,param_6,param_5);
    }
    iVar3 = local_90._4_4_;
    local_a8 = uStack_80;
    goto joined_r0x1013666c;
  }
  local_a8 = 0;
  local_ac = 0;
  (*pcVar1)();
  iVar3 = (*extraout_w11_00)(param_2,0,&local_a8,&local_ac);
  if (-1 < iVar3) {
    bVar2 = FUN_1013f208(*(undefined4 *)(param_1 + 0x8e4),param_2,0);
    if ((bVar2 & 1) != 0) {
      FUN_10156540(local_ac + param_4,param_6,param_5 - param_4);
    }
    local_a8 = CONCAT44(param_5,param_4);
    (*pcVar1)();
    (*extraout_w11_01)(param_2,0,&local_a8);
    if ((param_7 & 1) != 0) {
      (*pcVar1)();
      (*extraout_w11_02)(param_2,0,0);
    }
    FUN_10132788(param_1,param_2,0,1,0);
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
LAB_10136604:
    param_5 = (int)local_78;
  }
  else {
    param_5 = param_5 - param_4;
    uVar5 = FUN_1013cee8(param_3,param_5,&local_90);
    if ((uVar5 & 1) == 0) goto LAB_10136604;
    FUN_10156540(local_90 & 0xffffffff,local_a0,param_5);
  }
  iVar3 = local_90._4_4_;
  local_a8 = uStack_80;
joined_r0x1013666c:
  if (iVar3 != 0) {
    uStack_80 = local_a8;
    FUN_1013d740(param_3,param_5,uStack_88,local_a8,*(undefined4 *)(*(int *)(param_1 + 0x8e0) + 0xc)
                 ,*(undefined8 *)(param_1 + 0x938));
    FUN_10132788(param_1,param_2,0,1,0x400);
    FUN_10131620(param_1);
    FUN_10131708(param_1);
    uVar4 = (*pcVar1)();
    (*extraout_w11_03)(uVar4,param_2,param_4,iVar3);
    FUN_101316a0(param_1);
  }
  return iVar3 != 0;
}

