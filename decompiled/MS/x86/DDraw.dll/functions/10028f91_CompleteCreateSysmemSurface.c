/*
 * CompleteCreateSysmemSurface at 10028f91
 * undefined __stdcall CompleteCreateSysmemSurface(void)
 * Address ranges: 10028f91-10028fb6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void CompleteCreateSysmemSurface(void)

{
                    /* 0x28f91  2  CompleteCreateSysmemSurface */
  if (DAT_10070a08 == (FARPROC)0x0) {
    DAT_10070a08 = FUN_100239ee("CompleteCreateSysmemSurface");
    if (DAT_10070a08 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028fb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070a08)();
  return;
}

