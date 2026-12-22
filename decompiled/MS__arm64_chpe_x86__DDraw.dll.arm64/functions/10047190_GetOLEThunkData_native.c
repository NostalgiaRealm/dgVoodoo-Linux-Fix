/*
 * GetOLEThunkData_native at 10047190
 * undefined GetOLEThunkData_native(void)
 * Address ranges: 10047190-100471ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 GetOLEThunkData_native(undefined4 param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a28 != 0) ||
     (DAT_100d1a28 = FUN_1003c7d0(s_GetOLEThunkData_100c1d30), uVar1 = 0, DAT_100d1a28 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)(param_1);
  }
  return uVar1;
}

