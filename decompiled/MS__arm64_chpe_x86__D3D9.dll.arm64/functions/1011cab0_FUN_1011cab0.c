/*
 * FUN_1011cab0 at 1011cab0
 * undefined FUN_1011cab0(void)
 * Address ranges: 1011cab0-1011cb67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011cab0(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_10161360;
  param_1[0xe] = &PTR_D3DPERF_GetStatus_native_10161348;
  FUN_1011eb80(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_1011ed48(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_D3DPERF_GetStatus_native_10161310;
  *param_1 = &PTR_FUN_10161368;
  return;
}

