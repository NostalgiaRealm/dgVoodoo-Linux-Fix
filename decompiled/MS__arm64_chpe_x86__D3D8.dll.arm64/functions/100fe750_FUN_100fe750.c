/*
 * FUN_100fe750 at 100fe750
 * undefined FUN_100fe750(void)
 * Address ranges: 100fe750-100fe807
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100fe750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  FUN_100fa4e0(param_1);
  FUN_100fa5c8(param_1);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x620) = 1;
  FUN_100fa560(param_1);
  return;
}

