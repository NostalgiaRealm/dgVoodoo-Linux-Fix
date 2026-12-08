/*
 * FUN_18020ae10 at 18020ae10
 * undefined FUN_18020ae10(void)
 * Address ranges: 18020ae10-18020ae7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020ae10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_180207020();
  FUN_1802070d8(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(uVar1,param_2,param_3,param_4);
  return;
}

