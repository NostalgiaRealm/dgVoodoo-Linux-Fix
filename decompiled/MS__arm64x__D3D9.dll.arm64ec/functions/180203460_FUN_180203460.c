/*
 * FUN_180203460 at 180203460
 * undefined FUN_180203460(void)
 * Address ranges: 180203460-1802034cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180203460(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4);
  return;
}

