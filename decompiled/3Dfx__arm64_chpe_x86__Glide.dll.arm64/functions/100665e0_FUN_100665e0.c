/*
 * FUN_100665e0 at 100665e0
 * undefined FUN_100665e0(void)
 * Address ranges: 100665e0-1006664f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100665e0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_2 + 0xd68) != 0) {
    FUN_10066f10(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xd6c));
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
    *(undefined4 *)(param_2 + 0xd6c) = 0;
    *(int *)(param_2 + 0xd68) = 0;
  }
  return;
}

