/*
 * DSoundHelp at 10028a73
 * undefined __stdcall DSoundHelp(void)
 * Address ranges: 10028a73-10028a98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DSoundHelp(void)

{
                    /* 0x28a73  7  DSoundHelp */
  if (DAT_1007090c == (FARPROC)0x0) {
    DAT_1007090c = FUN_100233e3("DSoundHelp");
    if (DAT_1007090c == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1007090c)();
  return;
}

