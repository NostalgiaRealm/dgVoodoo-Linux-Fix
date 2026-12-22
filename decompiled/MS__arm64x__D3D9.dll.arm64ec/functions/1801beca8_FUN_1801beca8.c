/*
 * FUN_1801beca8 at 1801beca8
 * undefined FUN_1801beca8(void)
 * Address ranges: 1801beca8-1801becfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801beca8(void)

{
  code *extraout_x11;
  
  if ((DAT_180251698 == 0) &&
     (DAT_180251698 = FUN_1801bb330(s_DebugSetMute_180227270), DAT_180251698 == 0)) {
    return;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
  return;
}

