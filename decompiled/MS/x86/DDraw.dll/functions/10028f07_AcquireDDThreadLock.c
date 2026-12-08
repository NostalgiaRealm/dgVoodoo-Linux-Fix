/*
 * AcquireDDThreadLock at 10028f07
 * undefined __stdcall AcquireDDThreadLock(void)
 * Address ranges: 10028f07-10028f25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void AcquireDDThreadLock(void)

{
                    /* 0x28f07  1  AcquireDDThreadLock */
  if (DAT_100709f8 == (FARPROC)0x0) {
    DAT_100709f8 = FUN_100239ee("AcquireDDThreadLock");
    if (DAT_100709f8 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100709f8)();
  return;
}

