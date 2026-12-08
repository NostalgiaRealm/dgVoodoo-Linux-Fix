/*
 * FUN_10066670 at 10066670
 * undefined FUN_10066670(void)
 * Address ranges: 10066670-100666cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066670(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10062720(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

