/*
 * FUN_100487a0 at 100487a0
 * undefined FUN_100487a0(void)
 * Address ranges: 100487a0-1004881b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100487a0(int param_1,byte param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(float *)(param_1 + 0x2c84) = (float)param_2;
  *(float *)(param_1 + 0x2c4c) = (float)param_2 / 255.0;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

