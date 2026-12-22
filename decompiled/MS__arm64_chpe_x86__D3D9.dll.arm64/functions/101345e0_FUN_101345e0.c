/*
 * FUN_101345e0 at 101345e0
 * undefined FUN_101345e0(void)
 * Address ranges: 101345e0-10134657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101345e0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_10131708(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

