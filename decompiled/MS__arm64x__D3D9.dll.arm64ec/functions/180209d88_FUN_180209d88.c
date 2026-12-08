/*
 * FUN_180209d88 at 180209d88
 * undefined FUN_180209d88(void)
 * Address ranges: 180209d88-180209e0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180209d88(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_180207020();
  FUN_1802070d8(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4,param_5);
  FUN_180207088(param_1);
  return;
}

