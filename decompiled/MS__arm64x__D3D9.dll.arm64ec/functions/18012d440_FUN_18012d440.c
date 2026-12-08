/*
 * FUN_18012d440 at 18012d440
 * undefined FUN_18012d440(void)
 * Address ranges: 18012d440-18012d4b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012d440(undefined8 *param_1)

{
  code *extraout_x11;
  
  *param_1 = &PTR_D3DPERF_SetMarker_native_180229ed8;
  if (param_1[0xb] != 0) {
    thunk_FUN_180224568();
    param_1[0xb] = 0;
    param_1[0x10] = 0;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)();
  *param_1 = &PTR_thunk_FUN_180223a00_18022a8c8;
  FUN_180222cb8(param_1[3]);
  return;
}

