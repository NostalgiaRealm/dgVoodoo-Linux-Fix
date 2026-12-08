/*
 * FUN_100192f0 at 100192f0
 * undefined FUN_100192f0(void)
 * Address ranges: 100192f0-1001935b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100192f0(int param_1,int param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2d10) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

