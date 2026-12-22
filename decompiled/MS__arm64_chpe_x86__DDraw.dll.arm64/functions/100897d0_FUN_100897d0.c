/*
 * FUN_100897d0 at 100897d0
 * undefined FUN_100897d0(void)
 * Address ranges: 100897d0-10089847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100897d0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10087b28(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

