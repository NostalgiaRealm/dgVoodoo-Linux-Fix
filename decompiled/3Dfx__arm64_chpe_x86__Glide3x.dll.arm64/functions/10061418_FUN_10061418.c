/*
 * FUN_10061418 at 10061418
 * undefined FUN_10061418(void)
 * Address ranges: 10061418-1006146b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10061418(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + param_2 * 0x18),param_3,param_4,param_5);
  (*extraout_w11)(uVar1);
  return;
}

