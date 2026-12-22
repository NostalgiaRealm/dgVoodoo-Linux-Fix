/*
 * ReleaseDDThreadLock at 1002896b
 * undefined __stdcall ReleaseDDThreadLock(void)
 * Address ranges: 1002896b-10028989
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void ReleaseDDThreadLock(void)

{
                    /* 0x2896b  21  ReleaseDDThreadLock */
  if (DAT_100708f0 == (FARPROC)0x0) {
    DAT_100708f0 = FUN_100233e3("ReleaseDDThreadLock");
    if (DAT_100708f0 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100708f0)();
  return;
}

