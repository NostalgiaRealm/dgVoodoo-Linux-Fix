/*
 * FUN_1006d990 at 1006d990
 * undefined FUN_1006d990(void)
 * Address ranges: 1006d990-1006da47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006d990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  FUN_1006a360(param_1);
  FUN_1006a448(param_1);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x620) = 1;
  FUN_1006a3e0(param_1);
  return;
}

