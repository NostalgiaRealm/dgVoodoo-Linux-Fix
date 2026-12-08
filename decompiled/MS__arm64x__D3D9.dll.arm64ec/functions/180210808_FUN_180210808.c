/*
 * FUN_180210808 at 180210808
 * undefined FUN_180210808(void)
 * Address ranges: 180210808-18021089f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180210808(undefined8 *param_1)

{
  code *extraout_x11;
  
  *param_1 = &PTR_FUN_1802390c0;
  param_1[8] = &PTR_D3DPERF_GetStatus_native_180239090;
  FUN_18020dad8(param_1[10],param_1,0,1);
  if (param_1[9] != 0) {
    FUN_18020dce8(param_1[10],param_1[9],1);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)();
  }
  param_1[8] = &PTR_D3DPERF_GetStatus_native_180239050;
  *param_1 = &PTR_FUN_180239048;
  return;
}

