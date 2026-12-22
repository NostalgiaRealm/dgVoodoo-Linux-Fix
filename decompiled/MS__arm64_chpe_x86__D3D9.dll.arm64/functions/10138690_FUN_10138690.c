/*
 * FUN_10138690 at 10138690
 * undefined FUN_10138690(void)
 * Address ranges: 10138690-101386ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10138690(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_1013e468(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

