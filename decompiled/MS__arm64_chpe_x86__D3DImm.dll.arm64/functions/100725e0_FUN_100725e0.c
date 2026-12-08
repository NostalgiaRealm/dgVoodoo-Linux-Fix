/*
 * FUN_100725e0 at 100725e0
 * undefined FUN_100725e0(void)
 * Address ranges: 100725e0-10072657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100725e0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10071dd0(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

