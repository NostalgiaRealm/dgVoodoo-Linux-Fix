/*
 * FUN_10117050 at 10117050
 * undefined FUN_10117050(void)
 * Address ranges: 10117050-10117107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10117050(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  FUN_10113448(param_1);
  FUN_101135f8(param_1);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x620) = 1;
  FUN_10113590(param_1);
  return;
}

