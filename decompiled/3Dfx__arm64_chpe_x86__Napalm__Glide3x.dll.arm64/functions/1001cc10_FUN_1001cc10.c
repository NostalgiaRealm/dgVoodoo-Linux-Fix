/*
 * FUN_1001cc10 at 1001cc10
 * undefined FUN_1001cc10(void)
 * Address ranges: 1001cc10-1001cc87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001cc10(int param_1,uint param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2e0c) = -(uint)((param_2 & 0xff) != 0);
  *(undefined1 *)(param_1 + 0x3650) = 1;
  *(uint *)(param_1 + 0x2b28) = param_2 & 0xff;
  return;
}

