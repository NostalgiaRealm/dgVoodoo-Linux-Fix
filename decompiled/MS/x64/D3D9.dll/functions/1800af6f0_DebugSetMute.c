/*
 * DebugSetMute at 1800af6f0
 * undefined __fastcall DebugSetMute(void)
 * Address ranges: 1800af6f0-1800af71e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DebugSetMute(void)

{
                    /* 0xaf6f0  8  DebugSetMute */
  if ((DAT_180118448 == (FARPROC)0x0) &&
     (DAT_180118448 = FUN_1800ad93c("DebugSetMute"), DAT_180118448 == (FARPROC)0x0)) {
    return;
  }
  (*DAT_180118448)();
  return;
}

