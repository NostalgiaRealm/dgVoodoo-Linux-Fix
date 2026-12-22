/*
 * FUN_180203078 at 180203078
 * undefined FUN_180203078(void)
 * Address ranges: 180203078-1802030c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180203078(undefined8 param_1)

{
  code *extraout_x11;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  return;
}

