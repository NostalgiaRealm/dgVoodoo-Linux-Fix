/*
 * FUN_1801c2430 at 1801c2430
 * undefined FUN_1801c2430(void)
 * Address ranges: 1801c2430-1801c247b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801c2430(longlong param_1)

{
  code *extraout_x11;
  
  FUN_18011a1c8(param_1 + -0x98,param_1 + 0x18);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)();
  return;
}

