/*
 * FUN_1006d850 at 1006d850
 * undefined FUN_1006d850(void)
 * Address ranges: 1006d850-1006d8af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006d850(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10069738(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

