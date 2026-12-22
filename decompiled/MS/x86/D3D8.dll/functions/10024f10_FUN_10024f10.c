/*
 * FUN_10024f10 at 10024f10
 * undefined __stdcall FUN_10024f10(void)
 * Address ranges: 10024f10-10024f2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024f10(void)

{
  DAT_100bc2e0 = DAT_100bc2e0 + -1;
  LeaveCriticalSection(DAT_100bc2d8);
  LOCK();
  *(int *)(DAT_100bc2e4 + 0x20) = *(int *)(DAT_100bc2e4 + 0x20) + -1;
  UNLOCK();
  return;
}

