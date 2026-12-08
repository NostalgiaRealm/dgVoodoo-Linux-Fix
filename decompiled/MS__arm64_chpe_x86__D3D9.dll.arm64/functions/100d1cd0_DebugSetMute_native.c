/*
 * DebugSetMute_native at 100d1cd0
 * undefined DebugSetMute_native(void)
 * Address ranges: 100d1cd0-100d1d27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute_native(void)

{
  code *extraout_w11;
  
  if ((DAT_10176b3c == 0) &&
     (DAT_10176b3c = FUN_100d00d0(s_DebugSetMute_10163e08), DAT_10176b3c == 0)) {
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)();
  return;
}

