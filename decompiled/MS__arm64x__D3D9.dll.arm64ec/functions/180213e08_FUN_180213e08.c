/*
 * FUN_180213e08 at 180213e08
 * undefined FUN_180213e08(void)
 * Address ranges: 180213e08-180213e3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180213e08(longlong param_1)

{
  longlong lVar1;
  code *extraout_x11;
  
  lVar1 = *(longlong *)(param_1 + 8);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar1 + 0x6b0);
  return;
}

