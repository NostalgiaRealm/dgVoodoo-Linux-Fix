/*
 * DebugSetMute at 1800a81c8
 * undefined DebugSetMute(void)
 * Address ranges: 1800a81c8-1800a8203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
  if ((DAT_1802587b8 == (code *)0x0) &&
     (DAT_1802587b8 = (code *)FUN_1800a3550(s_DebugSetMute_180235ea8), DAT_1802587b8 == (code *)0x0)
     ) {
    return;
  }
  (*DAT_1802587b8)();
  return;
}

