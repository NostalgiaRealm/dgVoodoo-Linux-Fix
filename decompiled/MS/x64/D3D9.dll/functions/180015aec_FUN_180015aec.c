/*
 * FUN_180015aec at 180015aec
 * undefined __fastcall FUN_180015aec(void)
 * Address ranges: 180015aec-180015b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015aec(void)

{
  LOCK();
  *(int *)&DAT_1801133a8[1].DebugInfo = *(int *)&DAT_1801133a8[1].DebugInfo + -1;
  UNLOCK();
  LeaveCriticalSection(DAT_1801133a8);
  LOCK();
  DAT_1801133a8[1].LockCount = DAT_1801133a8[1].LockCount + -1;
  UNLOCK();
  return;
}

