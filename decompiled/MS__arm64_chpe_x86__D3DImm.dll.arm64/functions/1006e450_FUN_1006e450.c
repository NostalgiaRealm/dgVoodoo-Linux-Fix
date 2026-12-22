/*
 * FUN_1006e450 at 1006e450
 * undefined FUN_1006e450(void)
 * Address ranges: 1006e450-1006e4c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006e450(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1,param_3);
  uVar1 = FUN_1005b1a0(*(undefined4 *)(param_1 + 4),param_2,uVar1,param_3);
  return uVar1;
}

