/*
 * FUN_10019260 at 10019260
 * undefined FUN_10019260(void)
 * Address ranges: 10019260-100192db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019260(int param_1,byte param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(float *)(param_1 + 0x2d24) = (float)param_2;
  *(float *)(param_1 + 0x2cec) = (float)param_2 / 255.0;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

