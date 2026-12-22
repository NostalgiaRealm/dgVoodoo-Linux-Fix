/*
 * FUN_10076af0 at 10076af0
 * undefined FUN_10076af0(void)
 * Address ranges: 10076af0-10076b67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076af0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_10076188(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

