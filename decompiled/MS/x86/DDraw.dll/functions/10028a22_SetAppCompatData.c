/*
 * SetAppCompatData at 10028a22
 * undefined __stdcall SetAppCompatData(void)
 * Address ranges: 10028a22-10028a47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void SetAppCompatData(void)

{
                    /* 0x28a22  22  SetAppCompatData */
  if (DAT_10070904 == (FARPROC)0x0) {
    DAT_10070904 = FUN_100233e3("SetAppCompatData");
    if (DAT_10070904 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028a42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070904)();
  return;
}

