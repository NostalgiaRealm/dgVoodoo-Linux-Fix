/*
 * FUN_1002a7f8 at 1002a7f8
 * undefined __stdcall FUN_1002a7f8(void)
 * Address ranges: 1002a7f8-1002a82c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a7f8(void)

{
  if (DAT_100e0a88 == '\0') {
    thunk_FUN_100d0aac(DAT_100e12d8);
    DAT_100e12d8 = (LPVOID)0x0;
    DAT_100e12dc = 0;
    DAT_100e12e0 = 0;
    thunk_FUN_100d0aac((LPVOID)0x0);
    DAT_100e0a88 = '\x01';
  }
  return;
}

