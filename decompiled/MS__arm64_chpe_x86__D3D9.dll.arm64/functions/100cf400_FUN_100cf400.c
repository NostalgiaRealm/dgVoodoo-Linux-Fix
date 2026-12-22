/*
 * FUN_100cf400 at 100cf400
 * undefined FUN_100cf400(void)
 * Address ranges: 100cf400-100cf5e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cf400(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  code *extraout_w11;
  int local_b0 [2];
  longlong local_a8;
  int iStack_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70 [2];
  ulonglong local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = param_1[2];
  iVar4 = param_1[3];
  FUN_1013ebe8(*(undefined4 *)(iVar1 + 0x8e4),param_1[5],0,1,*(int *)(iVar1 + 0x8e0),iVar1,0x800,
               *(undefined8 *)(iVar1 + 0x938));
  FUN_10132788(iVar1,iVar2,(ulonglong)uVar3,0,0x400);
  FUN_1013d740(iVar4,param_1[10],*(longlong *)(param_1 + 6),*(longlong *)(param_1 + 8),
               *(undefined4 *)(*(int *)(iVar1 + 0x8e0) + 0xc),*(undefined8 *)(iVar1 + 0x938));
  local_70[1] = 0;
  local_88 = 0;
  local_b0[0] = param_1[5];
  local_b0[1] = 1;
  uStack_58 = 0;
  local_60 = 0;
  local_50 = 0;
  local_a8 = *(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 8);
  iStack_7c = param_1[0x11] - param_1[0xe];
  _iStack_a0 = CONCAT44(iStack_7c,param_1[0xc]);
  local_78 = param_1[0x12] - param_1[0xf];
  iStack_74 = param_1[0x13] - param_1[0x10];
  _local_98 = CONCAT44(iStack_74,local_78);
  uStack_90 = (ulonglong)(uint)param_1[0xb];
  local_80 = 0;
  local_70[0] = iVar2;
  local_68 = (ulonglong)uVar3;
  FUN_10131620(iVar1);
  FUN_10131708(iVar1);
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5,local_70,param_1[0xe],param_1[0xf],param_1[0x10],local_b0,&local_88);
  FUN_101316a0(iVar1);
  return;
}

