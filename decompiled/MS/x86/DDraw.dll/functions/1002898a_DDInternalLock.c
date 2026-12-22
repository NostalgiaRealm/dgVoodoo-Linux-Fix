/*
 * DDInternalLock at 1002898a
 * undefined __stdcall DDInternalLock(void)
 * Address ranges: 1002898a-100289af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DDInternalLock(void)

{
                    /* 0x2898a  5  DDInternalLock */
  if (DAT_100708f4 == (FARPROC)0x0) {
    DAT_100708f4 = FUN_100233e3("DDInternalLock");
    if (DAT_100708f4 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x100289ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100708f4)();
  return;
}

