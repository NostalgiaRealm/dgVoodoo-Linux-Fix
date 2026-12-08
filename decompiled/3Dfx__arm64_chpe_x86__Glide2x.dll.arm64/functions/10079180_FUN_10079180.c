/*
 * FUN_10079180 at 10079180
 * undefined FUN_10079180(void)
 * Address ranges: 10079180-10079237
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079180(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_1009550c;
  param_1[0xe] = &PTR_FUN_100954f4;
  FUN_10059230(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_100593f0(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_10095058;
  *param_1 = &PTR_FUN_10095088;
  return;
}

