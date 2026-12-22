/*
 * FUN_1802016b0 at 1802016b0
 * undefined FUN_1802016b0(void)
 * Address ranges: 1802016b0-18020171f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802016b0(longlong param_1,ulonglong param_2,longlong param_3)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 8;
  if (param_3 != *(longlong *)(param_1 + 0x168)) {
    FUN_1801ff978();
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,param_2 & 0xffffffff,param_3);
    *(longlong *)(param_1 + 0x168) = param_3;
  }
  return;
}

