/*
 * FUN_18020ada0 at 18020ada0
 * undefined FUN_18020ada0(void)
 * Address ranges: 18020ada0-18020ae0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020ada0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_180207020();
  FUN_1802070d8(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4);
  return;
}

