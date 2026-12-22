/*
 * FUN_100b7210 at 100b7210
 * undefined FUN_100b7210(void)
 * Address ranges: 100b7210-100b7423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b7210(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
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
  undefined4 local_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uVar1 = param_1[1];
  iVar2 = *(int *)(*param_1 + 0x30);
  iVar3 = *(int *)(iVar2 + 0x1cf20) + *(int *)(iVar2 + 0x34) * 0x1700;
  uVar4 = *(undefined4 *)(*param_1 + 0x34);
  iVar2 = *(int *)(iVar3 + 0x1a04);
  FUN_101077c8(*(undefined4 *)(iVar2 + 0x8e4),param_1[3],0,1,*(int *)(iVar2 + 0x8e0),iVar2,0x800,
               *(undefined8 *)(iVar2 + 0x938));
  FUN_100fb648(iVar2,uVar4,(ulonglong)uVar1,0,0x400);
  FUN_10106320(iVar3 + 0x1b30,param_1[8],*(longlong *)(param_1 + 4),*(longlong *)(param_1 + 6),
               *(undefined4 *)(*(int *)(iVar2 + 0x8e0) + 0xc),*(undefined8 *)(iVar2 + 0x938));
  local_b0[0] = param_1[3];
  local_b0[1] = 1;
  local_a8 = *(longlong *)(param_1 + 4) - *(longlong *)(param_1 + 6);
  iStack_7c = param_1[0xf] - param_1[0xc];
  _iStack_a0 = CONCAT44(iStack_7c,param_1[10]);
  local_78 = param_1[0x10] - param_1[0xd];
  uStack_6c = 0;
  uStack_58 = 0;
  local_60 = 0;
  iStack_74 = param_1[0x11] - param_1[0xe];
  local_50 = 0;
  _local_98 = CONCAT44(iStack_74,local_78);
  local_88 = 0;
  local_80 = 0;
  uStack_90 = (ulonglong)(uint)param_1[9];
  local_70 = uVar4;
  local_68 = (ulonglong)uVar1;
  FUN_100fa4e0(iVar2);
  FUN_100fa5c8(iVar2);
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar4,&local_70,param_1[0xc],param_1[0xd],param_1[0xe],local_b0,&local_88);
  FUN_100fa560(iVar2);
  return;
}

