/*
 * FUN_10064970 at 10064970
 * undefined FUN_10064970(void)
 * Address ranges: 10064970-100649e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10064970(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10063358(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

