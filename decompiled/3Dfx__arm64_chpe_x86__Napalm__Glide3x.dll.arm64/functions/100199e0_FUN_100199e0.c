/*
 * FUN_100199e0 at 100199e0
 * undefined FUN_100199e0(void)
 * Address ranges: 100199e0-10019a5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100199e0(int param_1,byte param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(float *)(param_1 + 0x2e74) = (float)param_2;
  *(float *)(param_1 + 0x2e3c) = (float)param_2 / 255.0;
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

