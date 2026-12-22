/*
 * FUN_180015990 at 180015990
 * undefined __fastcall FUN_180015990(void)
 * Address ranges: 180015990-1800159bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015990(void)

{
  LOCK();
  *(int *)&DAT_1801101a8[1].DebugInfo = *(int *)&DAT_1801101a8[1].DebugInfo + -1;
  UNLOCK();
  LeaveCriticalSection(DAT_1801101a8);
  LOCK();
  DAT_1801101a8[1].LockCount = DAT_1801101a8[1].LockCount + -1;
  UNLOCK();
  return;
}

