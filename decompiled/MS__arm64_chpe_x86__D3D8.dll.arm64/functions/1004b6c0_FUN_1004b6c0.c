/*
 * FUN_1004b6c0 at 1004b6c0
 * undefined FUN_1004b6c0(void)
 * Address ranges: 1004b6c0-1004b7db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b6c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  
  iVar1 = *param_1;
  iVar2 = param_1[2];
  iVar3 = param_1[3];
  FUN_10106320(param_1[1],param_1[10],*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 8),
               *(undefined4 *)(*(int *)(iVar1 + 0x8e0) + 0xc),*(undefined8 *)(iVar1 + 0x938));
  FUN_100fb648(iVar1,iVar2,0,1,0x400);
  FUN_100fa4e0(iVar1);
  FUN_100fa5c8(iVar1);
  param_1 = param_1 + 5;
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar4,iVar2,iVar3,*param_1);
  FUN_100fa560(iVar1);
  FUN_100fb648(iVar1,iVar2,0,1,0xac3);
  return;
}

