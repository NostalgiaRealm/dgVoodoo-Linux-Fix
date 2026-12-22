/*
 * DebugSetMute at 1007ac9e
 * undefined __stdcall DebugSetMute(void)
 * Address ranges: 1007ac9e-1007acbc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
                    /* 0x7ac9e  1  DebugSetMute */
  if (DAT_100c0d60 == (FARPROC)0x0) {
    DAT_100c0d60 = FUN_10079e3e("DebugSetMute");
    if (DAT_100c0d60 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x1007acbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100c0d60)();
  return;
}

