/*
 * FUN_1003daa0 at 1003daa0
 * undefined FUN_1003daa0(void)
 * Address ranges: 1003daa0-1003db37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003daa0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_101837dc;
  iVar1 = param_1[0x12];
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_10191018)(iVar1);
    param_1[0x12] = 0;
    param_1[0x17] = 0;
  }
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  *param_1 = &PTR_thunk_FUN_10157460_10183878;
  FUN_10156270(param_1[3]);
  return;
}

