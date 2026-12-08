/*
 * FUN_1007e730 at 1007e730
 * undefined FUN_1007e730(void)
 * Address ranges: 1007e730-1007e7a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e730(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1007c9c8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

