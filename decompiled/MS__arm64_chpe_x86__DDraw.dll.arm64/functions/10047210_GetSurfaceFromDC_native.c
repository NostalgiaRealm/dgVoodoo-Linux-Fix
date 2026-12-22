/*
 * GetSurfaceFromDC_native at 10047210
 * undefined GetSurfaceFromDC_native(void)
 * Address ranges: 10047210-10047297
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 GetSurfaceFromDC_native(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a24 == 0) &&
     (DAT_100d1a24 = FUN_1003c7d0(s_GetSurfaceFromDC_100c1d40), DAT_100d1a24 == 0)) {
    return 0x887600ff;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(param_1,param_2,param_3);
  return uVar1;
}

