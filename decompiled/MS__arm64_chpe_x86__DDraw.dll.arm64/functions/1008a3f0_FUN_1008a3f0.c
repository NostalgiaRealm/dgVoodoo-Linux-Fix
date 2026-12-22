/*
 * FUN_1008a3f0 at 1008a3f0
 * undefined FUN_1008a3f0(void)
 * Address ranges: 1008a3f0-1008a467
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a3f0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_10087b28(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

