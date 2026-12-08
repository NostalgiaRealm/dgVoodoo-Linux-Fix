/*
 * DebugSetMute at 1009143d
 * undefined __stdcall DebugSetMute(void)
 * Address ranges: 1009143d-1009145b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
                    /* 0x9143d  8  DebugSetMute */
  if (DAT_100e4a2c == (FARPROC)0x0) {
    DAT_100e4a2c = FUN_1008ff12("DebugSetMute");
    if (DAT_100e4a2c == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10091459. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e4a2c)();
  return;
}

