/*
 * DebugSetMute_native at 100c2890
 * undefined DebugSetMute_native(void)
 * Address ranges: 100c2890-100c28f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DebugSetMute_native(void)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_1015d0d8 != 0) ||
     (DAT_1015d0d8 = FUN_100c12d0(s_DebugSetMute_1014c098), uVar1 = 0, DAT_1015d0d8 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)();
  }
  return uVar1;
}

