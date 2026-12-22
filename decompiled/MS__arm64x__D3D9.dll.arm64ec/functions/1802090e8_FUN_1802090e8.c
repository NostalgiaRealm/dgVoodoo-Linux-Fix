/*
 * FUN_1802090e8 at 1802090e8
 * undefined FUN_1802090e8(void)
 * Address ranges: 1802090e8-18020917f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802090e8(undefined8 *param_1)

{
  code *extraout_x11;
  
  *param_1 = &PTR_FUN_1802327d0;
  param_1[8] = &PTR_D3DPERF_GetStatus_native_1802327a0;
  FUN_180205f78(param_1[10],param_1,0,1);
  if (param_1[9] != 0) {
    FUN_180206180(param_1[10],param_1[9],1);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
  }
  param_1[8] = &PTR_D3DPERF_GetStatus_native_180232758;
  *param_1 = &PTR_FUN_180232788;
  return;
}

