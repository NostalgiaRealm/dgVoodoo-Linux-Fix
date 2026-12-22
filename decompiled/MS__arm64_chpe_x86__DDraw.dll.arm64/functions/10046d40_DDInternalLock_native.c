/*
 * DDInternalLock_native at 10046d40
 * undefined DDInternalLock_native(void)
 * Address ranges: 10046d40-10046dbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DDInternalLock_native(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a48 != 0) ||
     (DAT_100d1a48 = FUN_1003c7d0(s_DDInternalLock_100c1c78), uVar1 = 0, DAT_100d1a48 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)(param_1,param_2);
  }
  return uVar1;
}

