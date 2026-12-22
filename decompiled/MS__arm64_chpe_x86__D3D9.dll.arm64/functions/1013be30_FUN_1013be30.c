/*
 * FUN_1013be30 at 1013be30
 * undefined FUN_1013be30(void)
 * Address ranges: 1013be30-1013bee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013be30(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_101853a4;
  param_1[0xe] = &PTR_D3DPERF_GetStatus_native_1018538c;
  FUN_1013e1d8(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_1013e468(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_D3DPERF_GetStatus_native_10185354;
  *param_1 = &PTR_FUN_101853ac;
  return;
}

