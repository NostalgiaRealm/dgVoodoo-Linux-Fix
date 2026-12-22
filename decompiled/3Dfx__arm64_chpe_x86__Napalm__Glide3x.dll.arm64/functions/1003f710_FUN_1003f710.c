/*
 * FUN_1003f710 at 1003f710
 * undefined FUN_1003f710(void)
 * Address ranges: 1003f710-1003f7e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f710(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_1003f400(param_1 + 0x2e80,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

