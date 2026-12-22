/*
 * FUN_180202d48 at 180202d48
 * undefined FUN_180202d48(void)
 * Address ranges: 180202d48-180202dab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180202d48(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_3);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_1,param_2);
  return;
}

