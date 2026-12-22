/*
 * DebugSetMute at 1009154e
 * undefined __stdcall DebugSetMute(void)
 * Address ranges: 1009154e-1009156c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
                    /* 0x9154e  8  DebugSetMute */
  if (DAT_100e5920 == (FARPROC)0x0) {
    DAT_100e5920 = FUN_1009007d("DebugSetMute");
    if (DAT_100e5920 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x1009156a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100e5920)();
  return;
}

