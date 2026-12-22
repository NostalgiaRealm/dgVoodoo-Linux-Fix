/*
 * FUN_1001c320 at 1001c320
 * undefined FUN_1001c320(void)
 * Address ranges: 1001c320-1001c38b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c320(int param_1,int param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2d10) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

