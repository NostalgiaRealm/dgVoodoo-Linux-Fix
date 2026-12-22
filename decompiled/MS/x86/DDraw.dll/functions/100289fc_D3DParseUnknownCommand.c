/*
 * D3DParseUnknownCommand at 100289fc
 * undefined __stdcall D3DParseUnknownCommand(void)
 * Address ranges: 100289fc-10028a21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void D3DParseUnknownCommand(void)

{
                    /* 0x289fc  3  D3DParseUnknownCommand */
  if (DAT_10070900 == (FARPROC)0x0) {
    DAT_10070900 = FUN_100233e3("D3DParseUnknownCommand");
    if (DAT_10070900 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070900)();
  return;
}

