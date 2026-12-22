/*
 * FUN_1001cc90 at 1001cc90
 * undefined FUN_1001cc90(void)
 * Address ranges: 1001cc90-1001cd27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001cc90(int param_1,uint param_2)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x2b28) != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(uint *)(param_1 + 0x2e00) = param_2 >> 0x18;
  *(uint *)(param_1 + 0x2e04) = param_2 >> 0x10 & 0xff;
  *(uint *)(param_1 + 0x2e08) = param_2 >> 8 & 0xff;
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

