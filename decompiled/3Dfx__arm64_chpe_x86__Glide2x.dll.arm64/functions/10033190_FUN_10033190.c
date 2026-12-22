/*
 * FUN_10033190 at 10033190
 * undefined FUN_10033190(void)
 * Address ranges: 10033190-100331ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033190(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined4 *)(param_1 + 0x2bd8) = param_2;
  *(undefined4 *)(param_1 + 0x297c) = param_2;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

