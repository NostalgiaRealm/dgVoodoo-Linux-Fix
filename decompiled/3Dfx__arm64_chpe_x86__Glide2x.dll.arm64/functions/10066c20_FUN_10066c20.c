/*
 * FUN_10066c20 at 10066c20
 * undefined FUN_10066c20(void)
 * Address ranges: 10066c20-10066c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066c20(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_100655a8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

