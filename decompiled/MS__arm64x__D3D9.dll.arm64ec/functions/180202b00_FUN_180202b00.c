/*
 * FUN_180202b00 at 180202b00
 * undefined FUN_180202b00(void)
 * Address ranges: 180202b00-180202b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180202b00(undefined8 param_1)

{
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  return;
}

