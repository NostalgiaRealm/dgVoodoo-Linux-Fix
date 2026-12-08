/*
 * FUN_1801c1130 at 1801c1130
 * undefined FUN_1801c1130(void)
 * Address ranges: 1801c1130-1801c1183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801c1130(void)

{
  code *extraout_x11;
  
  if ((DAT_1802588f8 == 0) &&
     (DAT_1802588f8 = FUN_1801bb918(s_DebugSetMute_18022e210), DAT_1802588f8 == 0)) {
    return;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)();
  return;
}

