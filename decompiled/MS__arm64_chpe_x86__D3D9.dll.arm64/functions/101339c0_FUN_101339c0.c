/*
 * FUN_101339c0 at 101339c0
 * undefined FUN_101339c0(void)
 * Address ranges: 101339c0-10133a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101339c0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10131708(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

