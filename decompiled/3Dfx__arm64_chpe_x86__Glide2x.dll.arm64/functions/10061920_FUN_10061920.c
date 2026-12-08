/*
 * FUN_10061920 at 10061920
 * undefined FUN_10061920(void)
 * Address ranges: 10061920-10061997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10061920(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1005f6c8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

