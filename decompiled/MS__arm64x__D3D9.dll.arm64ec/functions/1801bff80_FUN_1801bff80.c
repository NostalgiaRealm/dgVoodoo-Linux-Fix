/*
 * FUN_1801bff80 at 1801bff80
 * undefined FUN_1801bff80(void)
 * Address ranges: 1801bff80-1801bffcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801bff80(longlong param_1)

{
  code *extraout_x11;
  
  FUN_18011a7d8(param_1 + -0x98,param_1 + 0x18);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  return;
}

