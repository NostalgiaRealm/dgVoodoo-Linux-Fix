/*
 * FUN_1004f7c0 at 1004f7c0
 * undefined FUN_1004f7c0(void)
 * Address ranges: 1004f7c0-1004f83f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f7c0(int param_1,byte param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(float *)(param_1 + 0x2c84) = (float)param_2;
  *(float *)(param_1 + 0x2c4c) = (float)param_2 / 255.0;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

