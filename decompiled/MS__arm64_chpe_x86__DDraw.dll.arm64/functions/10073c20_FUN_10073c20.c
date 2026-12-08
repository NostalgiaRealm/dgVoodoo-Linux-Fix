/*
 * FUN_10073c20 at 10073c20
 * undefined FUN_10073c20(void)
 * Address ranges: 10073c20-10073caf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10073c20(int param_1,int *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2);
  *param_2 = *param_2 + ((param_3 & 0xffff) + param_4) * *(int *)(param_1 + 0x18);
  return param_2;
}

