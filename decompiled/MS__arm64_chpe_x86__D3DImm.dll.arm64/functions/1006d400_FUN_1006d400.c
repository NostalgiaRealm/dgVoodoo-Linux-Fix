/*
 * FUN_1006d400 at 1006d400
 * undefined FUN_1006d400(void)
 * Address ranges: 1006d400-1006d47f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006d400(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1,param_2);
  uVar1 = FUN_10059510(*(undefined4 *)(param_1 + 4),uVar1,param_2,param_3,0);
  return uVar1;
}

