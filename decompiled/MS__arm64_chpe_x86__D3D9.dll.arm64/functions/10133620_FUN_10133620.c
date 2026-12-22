/*
 * FUN_10133620 at 10133620
 * undefined FUN_10133620(void)
 * Address ranges: 10133620-1013366b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10133620(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 0x638),param_2,param_3);
  uVar1 = (*extraout_w11)(uVar1);
  return uVar1;
}

