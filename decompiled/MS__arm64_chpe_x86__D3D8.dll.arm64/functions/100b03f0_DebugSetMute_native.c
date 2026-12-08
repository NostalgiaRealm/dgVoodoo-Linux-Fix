/*
 * DebugSetMute_native at 100b03f0
 * undefined DebugSetMute_native(void)
 * Address ranges: 100b03f0-100b0457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DebugSetMute_native(void)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_1013cfd8 != 0) ||
     (DAT_1013cfd8 = FUN_100aee30(s_DebugSetMute_1012d048), uVar1 = 0, DAT_1013cfd8 != 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)();
  }
  return uVar1;
}

