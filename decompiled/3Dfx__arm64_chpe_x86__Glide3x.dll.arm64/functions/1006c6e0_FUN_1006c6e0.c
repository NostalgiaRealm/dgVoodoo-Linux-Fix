/*
 * FUN_1006c6e0 at 1006c6e0
 * undefined FUN_1006c6e0(void)
 * Address ranges: 1006c6e0-1006c757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006c6e0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_1006a448(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

