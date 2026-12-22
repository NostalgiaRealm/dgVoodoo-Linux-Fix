/*
 * FUN_10101550 at 10101550
 * undefined FUN_10101550(void)
 * Address ranges: 10101550-101015af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10101550(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10107048(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

