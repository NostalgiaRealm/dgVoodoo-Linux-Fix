/*
 * FUN_180202bf8 at 180202bf8
 * undefined FUN_180202bf8(void)
 * Address ranges: 180202bf8-180202c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180202bf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_1801ff928(param_1);
  return;
}

