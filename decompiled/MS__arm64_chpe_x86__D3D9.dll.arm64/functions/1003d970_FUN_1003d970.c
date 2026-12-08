/*
 * FUN_1003d970 at 1003d970
 * undefined FUN_1003d970(void)
 * Address ranges: 1003d970-1003d9d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d970(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(uVar1);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_1016d1fc)(iVar2,param_2,param_3);
  }
  return;
}

