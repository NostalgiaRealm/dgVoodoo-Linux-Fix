/*
 * FUN_10086b30 at 10086b30
 * undefined FUN_10086b30(void)
 * Address ranges: 10086b30-10086be7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10086b30(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100a3388;
  param_1[0xe] = &PTR_FUN_100a3370;
  FUN_10063cf8(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_10063f88(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_100a2ed4;
  *param_1 = &PTR_FUN_100a2f04;
  return;
}

