/*
 * FUN_10051ba0 at 10051ba0
 * undefined FUN_10051ba0(void)
 * Address ranges: 10051ba0-10051c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10051ba0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_1003d5d0(iVar1 + 0x44,&DAT_100b1820);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar2 = (*extraout_w11)(iVar1,param_2,param_3);
  return uVar2;
}

