/*
 * DebugSetMute at 1007a815
 * undefined __stdcall DebugSetMute(void)
 * Address ranges: 1007a815-1007a833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
                    /* 0x7a815  1  DebugSetMute */
  if (DAT_100bee6c == (FARPROC)0x0) {
    DAT_100bee6c = FUN_100799b6("DebugSetMute");
    if (DAT_100bee6c == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x1007a832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100bee6c)();
  return;
}

