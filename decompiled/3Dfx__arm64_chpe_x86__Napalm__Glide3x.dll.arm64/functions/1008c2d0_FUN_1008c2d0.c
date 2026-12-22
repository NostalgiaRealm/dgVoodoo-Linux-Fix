/*
 * FUN_1008c2d0 at 1008c2d0
 * undefined FUN_1008c2d0(void)
 * Address ranges: 1008c2d0-1008c387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c2d0(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100a9768;
  param_1[0xe] = &PTR_FUN_100a9750;
  FUN_100694a8(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_10069738(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_100a92b4;
  *param_1 = &PTR_FUN_100a92e4;
  return;
}

