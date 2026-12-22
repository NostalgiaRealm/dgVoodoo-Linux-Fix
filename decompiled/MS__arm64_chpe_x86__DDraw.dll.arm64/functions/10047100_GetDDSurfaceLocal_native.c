/*
 * GetDDSurfaceLocal_native at 10047100
 * undefined GetDDSurfaceLocal_native(void)
 * Address ranges: 10047100-10047187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 GetDDSurfaceLocal_native(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a2c != 0) ||
     (DAT_100d1a2c = FUN_1003c7d0(s_GetDDSurfaceLocal_100c1d18), uVar1 = 0, DAT_100d1a2c != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)(param_1,param_2,param_3);
  }
  return uVar1;
}

