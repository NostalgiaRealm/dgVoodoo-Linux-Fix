/*
 * FUN_100680b0 at 100680b0
 * undefined FUN_100680b0(void)
 * Address ranges: 100680b0-1006810f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100680b0(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10063f88(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

