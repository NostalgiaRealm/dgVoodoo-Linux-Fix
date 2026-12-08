/*
 * FUN_10072b08 at 10072b08
 * undefined FUN_10072b08(void)
 * Address ranges: 10072b08-10072b5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10072b08(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + param_2 * 0x18),param_3,param_4,param_5);
  (*extraout_w11)(uVar1);
  return;
}

