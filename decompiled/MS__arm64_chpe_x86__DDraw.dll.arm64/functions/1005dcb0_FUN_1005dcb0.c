/*
 * FUN_1005dcb0 at 1005dcb0
 * undefined FUN_1005dcb0(void)
 * Address ranges: 1005dcb0-1005dd27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005dcb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_10043908(iVar1 + 0x2c,&DAT_100bf920);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar2 = (*extraout_w11)(iVar1,param_2,param_3);
  return uVar2;
}

