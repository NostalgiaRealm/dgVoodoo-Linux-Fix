/*
 * FUN_1002a86c at 1002a86c
 * undefined __stdcall FUN_1002a86c(void)
 * Address ranges: 1002a86c-1002a8a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a86c(void)

{
  if (DAT_100dfa88 == '\0') {
    thunk_FUN_100d019c(DAT_100e02d8);
    DAT_100e02d8 = (LPVOID)0x0;
    DAT_100e02dc = 0;
    DAT_100e02e0 = 0;
    thunk_FUN_100d019c((LPVOID)0x0);
    DAT_100dfa88 = '\x01';
  }
  return;
}

