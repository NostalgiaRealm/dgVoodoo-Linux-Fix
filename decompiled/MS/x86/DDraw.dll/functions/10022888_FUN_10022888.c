/*
 * FUN_10022888 at 10022888
 * undefined __stdcall FUN_10022888(void)
 * Address ranges: 10022888-100228b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022888(void)

{
  if (DAT_1006c238 != 0) {
    DAT_1006c238 = 0;
    FreeLibrary(DAT_1006c234);
    DAT_1006c234 = (HMODULE)0x0;
  }
  return;
}

