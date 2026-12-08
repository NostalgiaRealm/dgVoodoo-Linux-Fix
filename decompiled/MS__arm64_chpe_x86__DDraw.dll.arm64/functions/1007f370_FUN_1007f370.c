/*
 * FUN_1007f370 at 1007f370
 * undefined FUN_1007f370(void)
 * Address ranges: 1007f370-1007f3e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007f370(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1007c9c8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

