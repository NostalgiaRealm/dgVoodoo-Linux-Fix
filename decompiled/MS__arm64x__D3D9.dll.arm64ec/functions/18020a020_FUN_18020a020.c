/*
 * FUN_18020a020 at 18020a020
 * undefined FUN_18020a020(void)
 * Address ranges: 18020a020-18020a083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020a020(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_1802070d8();
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4);
  return;
}

