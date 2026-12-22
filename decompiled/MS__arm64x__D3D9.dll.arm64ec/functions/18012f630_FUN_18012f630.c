/*
 * FUN_18012f630 at 18012f630
 * undefined FUN_18012f630(void)
 * Address ranges: 18012f630-18012f6a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012f630(undefined8 *param_1)

{
  code *extraout_x11;
  
  *param_1 = &PTR_D3DPERF_SetMarker_native_180222ed8;
  if (param_1[0xb] != 0) {
    thunk_FUN_18021d968();
    param_1[0xb] = 0;
    param_1[0x10] = 0;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  *param_1 = &PTR_thunk_FUN_18021ce00_1802238d8;
  FUN_18021c0c0(param_1[3]);
  return;
}

