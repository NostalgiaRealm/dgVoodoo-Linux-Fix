/*
 * ReleaseDDThreadLock_native at 10046cd0
 * undefined ReleaseDDThreadLock_native(void)
 * Address ranges: 10046cd0-10046d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 ReleaseDDThreadLock_native(void)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a4c != 0) ||
     (DAT_100d1a4c = FUN_1003c7d0(s_ReleaseDDThreadLock_100c1c60), uVar1 = 0, DAT_100d1a4c != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)();
  }
  return uVar1;
}

