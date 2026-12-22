/*
 * FUN_10014d50 at 10014d50
 * undefined FUN_10014d50(void)
 * Address ranges: 10014d50-10014e67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10014d50(int param_1,ulonglong param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  iVar1 = param_1 + -0x88;
  FUN_100788b0(*(int *)(param_1 + -0x48),param_2,iVar1);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),extraout_x1,
                     (int)param_2 + *(int *)(param_1 + -0x5c) * param_3);
  (*extraout_w11)(uVar3,*extraout_w8);
  local_50 = 0;
  local_48 = FUN_10038860(iVar1,*(undefined4 *)(param_1 + -0x74),param_2 & 0xffffffff);
  uVar4 = FUN_100388b8(iVar1,*(undefined4 *)(param_1 + -0x70),param_2 & 0xffffffff);
  local_44 = (undefined4)uVar4;
  (*pcVar2)(uVar4,(int)param_2 + *(int *)(param_1 + -0x5c) * param_3);
  (*extraout_w11_00)(iVar1,extraout_x1_00,&local_50);
  (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + -0x48) + 0x4a0);
  return 0;
}

