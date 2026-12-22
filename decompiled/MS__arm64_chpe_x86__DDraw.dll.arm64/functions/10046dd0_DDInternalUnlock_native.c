/*
 * DDInternalUnlock_native at 10046dd0
 * undefined DDInternalUnlock_native(void)
 * Address ranges: 10046dd0-10046e3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DDInternalUnlock_native(undefined4 param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a44 != 0) ||
     (DAT_100d1a44 = FUN_1003c7d0(s_DDInternalUnlock_100c1c88), uVar1 = 0, DAT_100d1a44 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)(param_1);
  }
  return uVar1;
}

