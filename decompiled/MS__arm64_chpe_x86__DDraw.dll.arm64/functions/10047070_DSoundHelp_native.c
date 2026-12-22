/*
 * DSoundHelp_native at 10047070
 * undefined DSoundHelp_native(void)
 * Address ranges: 10047070-100470f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DSoundHelp_native(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a30 != 0) ||
     (DAT_100d1a30 = FUN_1003c7d0(s_DSoundHelp_100c1d08), uVar1 = 0, DAT_100d1a30 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)(param_1,param_2,param_3);
  }
  return uVar1;
}

