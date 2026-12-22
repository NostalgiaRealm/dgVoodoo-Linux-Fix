/*
 * GetOLEThunkData at 10028abf
 * undefined __stdcall GetOLEThunkData(void)
 * Address ranges: 10028abf-10028ae4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void GetOLEThunkData(void)

{
                    /* 0x28abf  18  GetOLEThunkData */
  if (DAT_10070914 == (FARPROC)0x0) {
    DAT_10070914 = FUN_100233e3("GetOLEThunkData");
    if (DAT_10070914 == (FARPROC)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028ae3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10070914)();
  return;
}

