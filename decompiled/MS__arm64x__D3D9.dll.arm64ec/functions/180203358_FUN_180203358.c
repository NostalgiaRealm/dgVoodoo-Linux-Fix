/*
 * FUN_180203358 at 180203358
 * undefined FUN_180203358(void)
 * Address ranges: 180203358-1802033ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180203358(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,param_2);
  return;
}

