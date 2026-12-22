/*
 * DebugSetMute at 1800a8488
 * undefined DebugSetMute(void)
 * Address ranges: 1800a8488-1800a84c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
  if ((DAT_180251558 == (code *)0x0) &&
     (DAT_180251558 = (code *)FUN_1800a5250(s_DebugSetMute_18022f5b0), DAT_180251558 == (code *)0x0)
     ) {
    return;
  }
  (*DAT_180251558)();
  return;
}

