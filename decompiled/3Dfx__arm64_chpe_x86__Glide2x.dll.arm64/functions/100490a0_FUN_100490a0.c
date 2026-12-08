/*
 * FUN_100490a0 at 100490a0
 * undefined FUN_100490a0(void)
 * Address ranges: 100490a0-10049153
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100490a0(int param_1,uint param_2)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x296c) != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined1 *)(param_1 + 0x3150) = 1;
  }
  *(float *)(param_1 + 0x2c50) = (float)(param_2 >> 0x18) / 255.0;
  *(float *)(param_1 + 0x2c54) = (float)(param_2 >> 0x10 & 0xff) / 255.0;
  *(float *)(param_1 + 0x2c58) = (float)(param_2 >> 8 & 0xff) / 255.0;
  return;
}

