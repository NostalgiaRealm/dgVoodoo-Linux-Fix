/*
 * FUN_1006a000 at 1006a000
 * undefined FUN_1006a000(void)
 * Address ranges: 1006a000-1006a077
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006a000(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_100689e8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

