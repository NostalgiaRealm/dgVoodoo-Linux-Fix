/*
 * RegisterSpecialCase at 10028b10
 * int __stdcall RegisterSpecialCase(void)
 * Address ranges: 10028b10-10028b3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int RegisterSpecialCase(void)

{
  int iVar1;
  
                    /* 0x28b10  20  RegisterSpecialCase */
  if (DAT_1007091c == (FARPROC)0x0) {
    DAT_1007091c = FUN_100233e3("RegisterSpecialCase");
    if (DAT_1007091c == (FARPROC)0x0) {
      return -0x7789ff01;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028b39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1007091c)();
  return iVar1;
}

