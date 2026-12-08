/*
 * FUN_1003e2e8 at 1003e2e8
 * undefined FUN_1003e2e8(void)
 * Address ranges: 1003e2e8-1003e373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e2e8(int param_1)

{
  int iVar1;
  code *extraout_w11;
  
  iVar1 = FUN_1003dc70(param_1);
  *(bool *)(param_1 + 0x27) = iVar1 != 0;
  FUN_1003dde8(param_1,1,iVar1 != 0);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar1 = (*extraout_w11)(param_1);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_1016d240)(iVar1,0x20,0,0);
  }
  return;
}

