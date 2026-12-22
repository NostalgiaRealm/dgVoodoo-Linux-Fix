/*
 * FUN_10059db0 at 10059db0
 * undefined FUN_10059db0(void)
 * Address ranges: 10059db0-10059e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059db0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_10043908(iVar1 + 0x44,&DAT_100bf8a0);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar2 = (*extraout_w11)(iVar1,param_2,param_3);
  return uVar2;
}

