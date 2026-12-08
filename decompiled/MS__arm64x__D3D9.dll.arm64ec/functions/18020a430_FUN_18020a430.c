/*
 * FUN_18020a430 at 18020a430
 * undefined FUN_18020a430(void)
 * Address ranges: 18020a430-18020a4cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020a430(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_180207020();
  FUN_1802070d8(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_180207088(param_1);
  return;
}

