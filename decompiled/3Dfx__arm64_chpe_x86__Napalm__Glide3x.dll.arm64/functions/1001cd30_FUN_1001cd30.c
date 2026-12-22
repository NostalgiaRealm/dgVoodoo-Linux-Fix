/*
 * FUN_1001cd30 at 1001cd30
 * undefined FUN_1001cd30(void)
 * Address ranges: 1001cd30-1001cdd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001cd30(int param_1,uint param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(float *)(param_1 + 0x2e10) = (float)(param_2 >> 0x18);
  *(float *)(param_1 + 0x2e14) = (float)(param_2 >> 0x10 & 0xff);
  *(float *)(param_1 + 0x2e18) = (float)(param_2 >> 8 & 0xff);
  *(float *)(param_1 + 0x2e1c) = (float)(param_2 & 0xff);
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

