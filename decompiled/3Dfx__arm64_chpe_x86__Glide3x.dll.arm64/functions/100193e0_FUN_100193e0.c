/*
 * FUN_100193e0 at 100193e0
 * undefined FUN_100193e0(void)
 * Address ranges: 100193e0-10019477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100193e0(int param_1,uint param_2)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x29ec) != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(uint *)(param_1 + 0x2cb0) = param_2 >> 0x18;
  *(uint *)(param_1 + 0x2cb4) = param_2 >> 0x10 & 0xff;
  *(uint *)(param_1 + 0x2cb8) = param_2 >> 8 & 0xff;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

