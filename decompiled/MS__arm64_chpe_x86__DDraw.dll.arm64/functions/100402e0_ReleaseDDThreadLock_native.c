/*
 * ReleaseDDThreadLock_native at 100402e0
 * undefined ReleaseDDThreadLock_native(void)
 * Address ranges: 100402e0-10040347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 ReleaseDDThreadLock_native(void)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100c2930 != 0) ||
     (DAT_100c2930 = FUN_10037670(s_ReleaseDDThreadLock_100b3bf0), uVar1 = 0, DAT_100c2930 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)();
  }
  return uVar1;
}

