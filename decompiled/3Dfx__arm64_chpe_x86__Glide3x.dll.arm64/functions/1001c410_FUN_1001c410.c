/*
 * FUN_1001c410 at 1001c410
 * undefined FUN_1001c410(void)
 * Address ranges: 1001c410-1001c4a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c410(int param_1,uint param_2)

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

