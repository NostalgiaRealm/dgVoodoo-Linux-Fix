/*
 * AcquireDDThreadLock_native at 10046c60
 * undefined AcquireDDThreadLock_native(void)
 * Address ranges: 10046c60-10046cc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 AcquireDDThreadLock_native(void)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a50 != 0) ||
     (DAT_100d1a50 = FUN_1003c7d0(s_AcquireDDThreadLock_100c1c48), uVar1 = 0, DAT_100d1a50 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)();
  }
  return uVar1;
}

