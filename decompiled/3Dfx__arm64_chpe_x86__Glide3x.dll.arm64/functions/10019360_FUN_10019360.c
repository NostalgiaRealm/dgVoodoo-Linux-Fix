/*
 * FUN_10019360 at 10019360
 * undefined FUN_10019360(void)
 * Address ranges: 10019360-100193d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019360(int param_1,uint param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2cbc) = -(uint)((param_2 & 0xff) != 0);
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  *(uint *)(param_1 + 0x29ec) = param_2 & 0xff;
  return;
}

