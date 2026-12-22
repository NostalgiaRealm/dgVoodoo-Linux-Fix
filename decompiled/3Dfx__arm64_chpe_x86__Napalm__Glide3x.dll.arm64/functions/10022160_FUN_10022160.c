/*
 * FUN_10022160 at 10022160
 * undefined FUN_10022160(void)
 * Address ranges: 10022160-1002221b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022160(int param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_1001fd20(*(undefined4 *)(param_1 + 0x365c),0,0);
  *(undefined4 *)(param_1 + 0x2b68) = param_5;
  *(undefined4 *)(param_1 + 0x2b6c) = param_6;
  *(undefined4 *)(param_1 + 0x2b70) = param_3;
  *(undefined4 *)(param_1 + 0x2b74) = param_4;
  *(undefined4 *)(param_1 + 0x2b78) = param_7;
  return;
}

