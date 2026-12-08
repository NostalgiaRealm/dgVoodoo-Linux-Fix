/*
 * FUN_100e2490 at 100e2490
 * undefined FUN_100e2490(void)
 * Address ranges: 100e2490-100e2507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e2490(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_100e0938(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

