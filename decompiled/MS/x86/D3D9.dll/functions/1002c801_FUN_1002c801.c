/*
 * FUN_1002c801 at 1002c801
 * undefined __stdcall FUN_1002c801(void)
 * Address ranges: 1002c801-1002c81c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c801(void)

{
  DAT_100dfaa0 = DAT_100dfaa0 + -1;
  LeaveCriticalSection(DAT_100dfa98);
  LOCK();
  *(int *)(DAT_100dfaa4 + 0x20) = *(int *)(DAT_100dfaa4 + 0x20) + -1;
  UNLOCK();
  return;
}

