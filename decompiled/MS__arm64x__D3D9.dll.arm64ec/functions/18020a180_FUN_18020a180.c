/*
 * FUN_18020a180 at 18020a180
 * undefined FUN_18020a180(void)
 * Address ranges: 18020a180-18020a1bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18020a180(longlong param_1)

{
  code *extraout_x11;
  
  if (*(longlong *)(param_1 + 0xb10) == 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)();
  }
  return 0x80004005;
}

