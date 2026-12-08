/*
 * FUN_10112df0 at 10112df0
 * undefined FUN_10112df0(void)
 * Address ranges: 10112df0-10112e43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10112df0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + param_2 * 0x18),param_3,param_4,param_5);
  (*extraout_w11)(uVar1);
  return;
}

