/*
 * FUN_1006dd18 at 1006dd18
 * undefined FUN_1006dd18(void)
 * Address ranges: 1006dd18-1006dd6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006dd18(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + param_2 * 0x18),param_3,param_4,param_5);
  (*extraout_w11)(uVar1);
  return;
}

