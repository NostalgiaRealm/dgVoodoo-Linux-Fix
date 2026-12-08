/*
 * DDInternalUnlock at 10028f6b
 * undefined __stdcall DDInternalUnlock(void)
 * Address ranges: 10028f6b-10028f90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DDInternalUnlock(void)

{
                    /* 0x28f6b  5  DDInternalUnlock */
  if (DAT_10070a04 == (FARPROC)0x0) {
    DAT_10070a04 = FUN_100239ee("DDInternalUnlock");
    if (DAT_10070a04 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028f8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070a04)();
  return;
}

