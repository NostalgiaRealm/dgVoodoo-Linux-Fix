/*
 * FUN_1002c75c at 1002c75c
 * undefined __stdcall FUN_1002c75c(void)
 * Address ranges: 1002c75c-1002c777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c75c(void)

{
  DAT_100e0aa0 = DAT_100e0aa0 + -1;
  LeaveCriticalSection(DAT_100e0a98);
  LOCK();
  *(int *)(DAT_100e0aa4 + 0x20) = *(int *)(DAT_100e0aa4 + 0x20) + -1;
  UNLOCK();
  return;
}

