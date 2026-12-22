/*
 * FUN_1001c220 at 1001c220
 * undefined FUN_1001c220(void)
 * Address ranges: 1001c220-1001c283
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c220(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined4 *)(param_1 + 0x2ce8) = param_2;
  *(undefined1 *)(param_1 + 0x32d0) = 1;
  return;
}

