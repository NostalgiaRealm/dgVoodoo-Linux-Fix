/*
 * D3DParseUnknownCommand at 10028fb7
 * undefined __stdcall D3DParseUnknownCommand(void)
 * Address ranges: 10028fb7-10028fdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void D3DParseUnknownCommand(void)

{
                    /* 0x28fb7  3  D3DParseUnknownCommand */
  if (DAT_10070a0c == (FARPROC)0x0) {
    DAT_10070a0c = FUN_100239ee("D3DParseUnknownCommand");
    if (DAT_10070a0c == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028fdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070a0c)();
  return;
}

