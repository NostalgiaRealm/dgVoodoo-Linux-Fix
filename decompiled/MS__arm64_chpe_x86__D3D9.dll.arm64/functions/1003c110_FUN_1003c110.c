/*
 * FUN_1003c110 at 1003c110
 * undefined FUN_1003c110(void)
 * Address ranges: 1003c110-1003c1a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c110(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_1015f7ac;
  iVar1 = param_1[0x12];
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_1016d018)(iVar1);
    param_1[0x12] = 0;
    param_1[0x17] = 0;
  }
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  *param_1 = &PTR_thunk_FUN_10133950_1015f848;
  FUN_10132740(param_1[3]);
  return;
}

