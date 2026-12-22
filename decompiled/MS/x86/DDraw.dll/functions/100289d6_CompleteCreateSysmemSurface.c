/*
 * CompleteCreateSysmemSurface at 100289d6
 * undefined __stdcall CompleteCreateSysmemSurface(void)
 * Address ranges: 100289d6-100289fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void CompleteCreateSysmemSurface(void)

{
                    /* 0x289d6  2  CompleteCreateSysmemSurface */
  if (DAT_100708fc == (FARPROC)0x0) {
    DAT_100708fc = FUN_100233e3("CompleteCreateSysmemSurface");
    if (DAT_100708fc == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x100289fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_100708fc)();
  return;
}

