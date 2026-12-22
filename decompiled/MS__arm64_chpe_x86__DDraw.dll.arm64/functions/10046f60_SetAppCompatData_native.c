/*
 * SetAppCompatData_native at 10046f60
 * undefined SetAppCompatData_native(void)
 * Address ranges: 10046f60-10046fcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void SetAppCompatData_native(undefined4 param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  if ((DAT_100d1a38 == 0) &&
     (DAT_100d1a38 = FUN_1003c7d0(s_SetAppCompatData_100c1cd8), DAT_100d1a38 == 0)) {
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,param_2);
  return;
}

