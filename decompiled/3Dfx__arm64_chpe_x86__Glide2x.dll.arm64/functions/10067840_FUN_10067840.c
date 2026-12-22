/*
 * FUN_10067840 at 10067840
 * undefined FUN_10067840(void)
 * Address ranges: 10067840-100678b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067840(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x61c)) {
    FUN_100655a8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x61c) = param_2;
  }
  return;
}

