/*
 * FUN_10052840 at 10052840
 * undefined FUN_10052840(void)
 * Address ranges: 10052840-1005288f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052840(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
    *(int *)(param_1 + 0x10) = 0;
  }
  return;
}

