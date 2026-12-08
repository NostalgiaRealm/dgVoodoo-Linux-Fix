/*
 * FUN_10037000 at 10037000
 * undefined FUN_10037000(void)
 * Address ranges: 10037000-10037073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037000(undefined4 param_1,int param_2,int param_3)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2);
  *(undefined4 *)(param_2 + param_3 * 0x250 + 0x2f50) = param_1;
  *(undefined1 *)(param_2 + 0x3650) = 1;
  return;
}

