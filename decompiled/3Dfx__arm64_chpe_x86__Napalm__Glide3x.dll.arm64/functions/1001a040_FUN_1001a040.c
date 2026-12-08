/*
 * FUN_1001a040 at 1001a040
 * undefined FUN_1001a040(void)
 * Address ranges: 1001a040-1001a0f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a040(int param_1,uint param_2)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x2b24) != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined1 *)(param_1 + 0x3650) = 1;
  }
  *(float *)(param_1 + 0x2e40) = (float)(param_2 >> 0x18) / 255.0;
  *(float *)(param_1 + 0x2e44) = (float)(param_2 >> 0x10 & 0xff) / 255.0;
  *(float *)(param_1 + 0x2e48) = (float)(param_2 >> 8 & 0xff) / 255.0;
  return;
}

