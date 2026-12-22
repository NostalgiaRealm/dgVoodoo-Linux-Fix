/*
 * DDInternalUnlock at 100289b0
 * undefined __stdcall DDInternalUnlock(void)
 * Address ranges: 100289b0-100289d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DDInternalUnlock(void)

{
                    /* 0x289b0  6  DDInternalUnlock */
  if (DAT_100708f8 == (FARPROC)0x0) {
    DAT_100708f8 = FUN_100233e3("DDInternalUnlock");
    if (DAT_100708f8 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x100289d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100708f8)();
  return;
}

