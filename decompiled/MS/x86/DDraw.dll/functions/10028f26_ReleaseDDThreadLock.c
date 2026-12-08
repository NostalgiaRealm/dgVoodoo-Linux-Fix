/*
 * ReleaseDDThreadLock at 10028f26
 * undefined __stdcall ReleaseDDThreadLock(void)
 * Address ranges: 10028f26-10028f44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void ReleaseDDThreadLock(void)

{
                    /* 0x28f26  15  ReleaseDDThreadLock */
  if (DAT_100709fc == (FARPROC)0x0) {
    DAT_100709fc = FUN_100239ee("ReleaseDDThreadLock");
    if (DAT_100709fc == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028f43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100709fc)();
  return;
}

