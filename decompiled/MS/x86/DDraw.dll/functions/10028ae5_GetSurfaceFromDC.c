/*
 * GetSurfaceFromDC at 10028ae5
 * int __stdcall GetSurfaceFromDC(void)
 * Address ranges: 10028ae5-10028b0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int GetSurfaceFromDC(void)

{
  int iVar1;
  
                    /* 0x28ae5  19  GetSurfaceFromDC */
  if (DAT_10070918 == (FARPROC)0x0) {
    DAT_10070918 = FUN_100233e3("GetSurfaceFromDC");
    if (DAT_10070918 == (FARPROC)0x0) {
      return -0x7789ff01;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028b0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_10070918)();
  return iVar1;
}

