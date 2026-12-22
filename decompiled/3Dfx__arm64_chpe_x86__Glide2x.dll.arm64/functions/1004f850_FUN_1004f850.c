/*
 * FUN_1004f850 at 1004f850
 * undefined FUN_1004f850(void)
 * Address ranges: 1004f850-1004f8bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f850(int param_1,int param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2c70) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

