/*
 * FUN_180202638 at 180202638
 * undefined FUN_180202638(void)
 * Address ranges: 180202638-180202677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180202638(longlong param_1)

{
  code *extraout_x11;
  
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
  }
  return 0x80004005;
}

