/*
 * DebugSetMute at 1800ae564
 * undefined __fastcall DebugSetMute(void)
 * Address ranges: 1800ae564-1800ae592
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
                    /* 0xae564  8  DebugSetMute */
  if ((DAT_180115348 == (FARPROC)0x0) &&
     (DAT_180115348 = FUN_1800ac870("DebugSetMute"), DAT_180115348 == (FARPROC)0x0)) {
    return;
  }
  (*DAT_180115348)();
  return;
}

