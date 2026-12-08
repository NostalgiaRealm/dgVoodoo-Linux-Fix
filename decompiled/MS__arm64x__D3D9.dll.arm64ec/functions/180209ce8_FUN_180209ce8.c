/*
 * FUN_180209ce8 at 180209ce8
 * undefined FUN_180209ce8(void)
 * Address ranges: 180209ce8-180209d83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180209ce8(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_180207020();
  FUN_1802070d8(param_2);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(param_1,uVar1,param_3,param_4,param_5,param_6,param_7);
  FUN_180207088(param_2);
  return;
}

