/*
 * AcquireDDThreadLock at 1002894c
 * undefined __stdcall AcquireDDThreadLock(void)
 * Address ranges: 1002894c-1002896a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void AcquireDDThreadLock(void)

{
                    /* 0x2894c  1  AcquireDDThreadLock */
  if (DAT_100708ec == (FARPROC)0x0) {
    DAT_100708ec = FUN_100233e3("AcquireDDThreadLock");
    if (DAT_100708ec == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100708ec)();
  return;
}

