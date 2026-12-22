/*
 * FUN_10002834 at 10002834
 * undefined __stdcall FUN_10002834(void)
 * Address ranges: 10002834-10002868
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002834(void)

{
  if (DAT_1006c214 == '\0') {
    thunk_FUN_10061061(DAT_1006c2a0);
    DAT_1006c2a0 = (LPVOID)0x0;
    DAT_1006c2a4 = 0;
    DAT_1006c2a8 = 0;
    thunk_FUN_10061061((LPVOID)0x0);
    DAT_1006c214 = '\x01';
  }
  return;
}

