/*
 * FUN_180132c70 at 180132c70
 * undefined FUN_180132c70(void)
 * Address ranges: 180132c70-180132cab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180132c70(void)

{
  undefined8 uVar1;
  longlong extraout_x8;
  code *extraout_x11;
  
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)();
  (*extraout_x11)(uVar1,*(undefined4 *)(extraout_x8 + 0x94),*(undefined4 *)(extraout_x8 + 0x98));
  return;
}

