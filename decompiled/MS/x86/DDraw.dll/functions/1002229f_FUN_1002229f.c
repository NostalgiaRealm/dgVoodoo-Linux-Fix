/*
 * FUN_1002229f at 1002229f
 * undefined __stdcall FUN_1002229f(void)
 * Address ranges: 1002229f-100222c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002229f(void)

{
  if (DAT_1006c238 != 0) {
    DAT_1006c238 = 0;
    FreeLibrary(DAT_1006c234);
    DAT_1006c234 = (HMODULE)0x0;
  }
  return;
}

