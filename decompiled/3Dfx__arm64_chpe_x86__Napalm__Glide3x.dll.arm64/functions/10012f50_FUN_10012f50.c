/*
 * FUN_10012f50 at 10012f50
 * undefined FUN_10012f50(void)
 * Address ranges: 10012f50-10012fbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012f50(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined4 *)(param_1 + 0x3624) = param_2;
  *(undefined1 *)(param_1 + 0x3650) = 1;
  *(undefined4 *)(param_1 + 0x2b50) = param_2;
  return;
}

