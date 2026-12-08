/*
 * FUN_10019c20 at 10019c20
 * undefined FUN_10019c20(void)
 * Address ranges: 10019c20-10019c8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019c20(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined4 *)(param_1 + 0x2cfc) = param_2;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  *(undefined4 *)(param_1 + 0x29e8) = param_2;
  return;
}

