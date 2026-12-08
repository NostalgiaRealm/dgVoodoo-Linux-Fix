/*
 * FUN_18003186c at 18003186c
 * undefined __fastcall FUN_18003186c(void)
 * Address ranges: 18003186c-180031892
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003186c(void)

{
  DAT_180112f60 = DAT_180112f60 + -1;
  LeaveCriticalSection(DAT_180112f68);
  LOCK();
  *(int *)(DAT_1801133a8 + 0x30) = *(int *)(DAT_1801133a8 + 0x30) + -1;
  UNLOCK();
  return;
}

