/*
 * FUN_1802025f0 at 1802025f0
 * undefined FUN_1802025f0(void)
 * Address ranges: 1802025f0-18020262f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1802025f0(longlong param_1)

{
  code *extraout_x11;
  
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
  }
  return 0x80004005;
}

