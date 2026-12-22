/*
 * FUN_10081ed0 at 10081ed0
 * undefined FUN_10081ed0(void)
 * Address ranges: 10081ed0-10081f87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10081ed0(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_1009e50c;
  param_1[0xe] = &PTR_FUN_1009e4f4;
  FUN_1005ee58(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_1005f0e8(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_1009e058;
  *param_1 = &PTR_FUN_1009e088;
  return;
}

