/*
 * FUN_10071260 at 10071260
 * undefined FUN_10071260(void)
 * Address ranges: 10071260-100712d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071260(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1006fbe8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

