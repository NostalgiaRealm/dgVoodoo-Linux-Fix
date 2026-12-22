/*
 * FUN_180201360 at 180201360
 * undefined FUN_180201360(void)
 * Address ranges: 180201360-1802013d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201360(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_1801ff978();
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4,param_5);
  return;
}

