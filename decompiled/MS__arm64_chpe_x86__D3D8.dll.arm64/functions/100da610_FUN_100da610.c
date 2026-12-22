/*
 * FUN_100da610 at 100da610
 * undefined FUN_100da610(void)
 * Address ranges: 100da610-100da65f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100da610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 4),param_2,param_3,param_4);
  uVar1 = (*extraout_w11)(uVar1);
  return uVar1;
}

