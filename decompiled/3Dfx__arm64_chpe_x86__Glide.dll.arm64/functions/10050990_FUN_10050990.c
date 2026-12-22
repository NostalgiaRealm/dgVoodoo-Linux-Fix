/*
 * FUN_10050990 at 10050990
 * undefined FUN_10050990(void)
 * Address ranges: 10050990-100509fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050990(int param_1,int param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2c70) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return;
}

