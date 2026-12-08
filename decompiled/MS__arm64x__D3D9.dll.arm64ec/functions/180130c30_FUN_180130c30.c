/*
 * FUN_180130c30 at 180130c30
 * undefined FUN_180130c30(void)
 * Address ranges: 180130c30-180130c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180130c30(void)

{
  undefined8 uVar1;
  longlong extraout_x8;
  code *extraout_x11;
  
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)();
  (*extraout_x11)(uVar1,*(undefined4 *)(extraout_x8 + 0x94),*(undefined4 *)(extraout_x8 + 0x98));
  return;
}

