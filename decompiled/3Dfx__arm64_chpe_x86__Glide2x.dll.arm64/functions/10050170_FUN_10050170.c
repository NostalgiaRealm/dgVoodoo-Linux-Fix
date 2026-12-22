/*
 * FUN_10050170 at 10050170
 * undefined FUN_10050170(void)
 * Address ranges: 10050170-100501df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050170(int param_1,undefined4 param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(undefined4 *)(param_1 + 0x2c5c) = param_2;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  *(undefined4 *)(param_1 + 0x296c) = param_2;
  return;
}

