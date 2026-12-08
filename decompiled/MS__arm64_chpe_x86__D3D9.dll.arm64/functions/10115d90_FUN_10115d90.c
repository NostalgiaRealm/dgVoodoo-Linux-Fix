/*
 * FUN_10115d90 at 10115d90
 * undefined FUN_10115d90(void)
 * Address ranges: 10115d90-10115e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10115d90(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_101135f8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

