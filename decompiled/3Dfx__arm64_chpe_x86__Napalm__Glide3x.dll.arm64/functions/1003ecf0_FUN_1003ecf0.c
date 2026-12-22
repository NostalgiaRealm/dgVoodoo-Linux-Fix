/*
 * FUN_1003ecf0 at 1003ecf0
 * undefined FUN_1003ecf0(void)
 * Address ranges: 1003ecf0-1003ed63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ecf0(undefined4 param_1,int param_2,int param_3)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2);
  *(undefined4 *)(param_2 + param_3 * 0x250 + 0x2f50) = param_1;
  *(undefined1 *)(param_2 + 0x3650) = 1;
  return;
}

