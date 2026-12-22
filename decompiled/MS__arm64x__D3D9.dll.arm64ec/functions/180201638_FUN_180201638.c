/*
 * FUN_180201638 at 180201638
 * undefined FUN_180201638(void)
 * Address ranges: 180201638-1802016a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201638(longlong param_1,ulonglong param_2,longlong param_3)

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

