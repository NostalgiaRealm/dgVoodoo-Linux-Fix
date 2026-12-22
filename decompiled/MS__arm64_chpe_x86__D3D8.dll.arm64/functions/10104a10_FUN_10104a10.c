/*
 * FUN_10104a10 at 10104a10
 * undefined FUN_10104a10(void)
 * Address ranges: 10104a10-10104ac7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10104a10(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_10149ca4;
  param_1[0xe] = &PTR_FUN_10149c8c;
  FUN_10106db8(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_10107048(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_10149c54;
  *param_1 = &PTR_FUN_10149cac;
  return;
}

