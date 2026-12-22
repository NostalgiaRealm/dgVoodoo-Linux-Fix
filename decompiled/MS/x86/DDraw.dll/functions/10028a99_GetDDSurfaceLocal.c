/*
 * GetDDSurfaceLocal at 10028a99
 * undefined __stdcall GetDDSurfaceLocal(void)
 * Address ranges: 10028a99-10028abe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void GetDDSurfaceLocal(void)

{
                    /* 0x28a99  17  GetDDSurfaceLocal */
  if (DAT_10070910 == (FARPROC)0x0) {
    DAT_10070910 = FUN_100233e3("GetDDSurfaceLocal");
    if (DAT_10070910 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028abd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070910)();
  return;
}

