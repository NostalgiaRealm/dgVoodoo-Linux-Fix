/*
 * DDInternalLock at 10028f45
 * undefined __stdcall DDInternalLock(void)
 * Address ranges: 10028f45-10028f6a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DDInternalLock(void)

{
                    /* 0x28f45  4  DDInternalLock */
  if (DAT_10070a00 == (FARPROC)0x0) {
    DAT_10070a00 = FUN_100239ee("DDInternalLock");
    if (DAT_10070a00 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028f69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070a00)();
  return;
}

