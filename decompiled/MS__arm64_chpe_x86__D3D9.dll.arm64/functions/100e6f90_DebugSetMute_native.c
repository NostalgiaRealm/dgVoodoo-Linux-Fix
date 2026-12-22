/*
 * DebugSetMute_native at 100e6f90
 * undefined DebugSetMute_native(void)
 * Address ranges: 100e6f90-100e6fe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute_native(void)

{
  code *extraout_w11;
  
  if ((DAT_1019ac3c == 0) &&
     (DAT_1019ac3c = FUN_100e4758(s_DebugSetMute_10187e28), DAT_1019ac3c == 0)) {
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)();
  return;
}

