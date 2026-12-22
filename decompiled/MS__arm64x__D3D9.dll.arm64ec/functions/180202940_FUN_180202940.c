/*
 * FUN_180202940 at 180202940
 * undefined FUN_180202940(void)
 * Address ranges: 180202940-1802029ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180202940(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,param_2,param_3);
  FUN_1801ff928(param_1);
  return;
}

