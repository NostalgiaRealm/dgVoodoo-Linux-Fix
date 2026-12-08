/*
 * FUN_18020a9b0 at 18020a9b0
 * undefined FUN_18020a9b0(void)
 * Address ranges: 18020a9b0-18020aa6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020a9b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_180207020();
  FUN_1802070d8(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  FUN_180207088(param_1);
  return;
}

