/*
 * FUN_100e9df0 at 100e9df0
 * undefined FUN_100e9df0(void)
 * Address ranges: 100e9df0-100e9ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e9df0(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_1012ac60;
  param_1[0xe] = &PTR_FUN_1012ac48;
  FUN_100ebec0(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_100ec088(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_1012ac10;
  *param_1 = &PTR_FUN_1012ac68;
  return;
}

