/*
 * FUN_10004070 at 10004070
 * undefined FUN_10004070(void)
 * Address ranges: 10004070-10004107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10004070(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100bfadc;
  iVar1 = param_1[0x12];
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_100c9020)(iVar1);
    param_1[0x12] = 0;
    param_1[0x17] = 0;
  }
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  *param_1 = &PTR_thunk_FUN_1009fe00_100bfb34;
  FUN_1009ed30(param_1[3]);
  return;
}

