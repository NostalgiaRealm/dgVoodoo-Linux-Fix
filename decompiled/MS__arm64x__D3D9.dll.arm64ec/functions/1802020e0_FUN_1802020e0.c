/*
 * FUN_1802020e0 at 1802020e0
 * undefined FUN_1802020e0(void)
 * Address ranges: 1802020e0-180202163
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802020e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4,param_5);
  FUN_1801ff928(param_1);
  return;
}

