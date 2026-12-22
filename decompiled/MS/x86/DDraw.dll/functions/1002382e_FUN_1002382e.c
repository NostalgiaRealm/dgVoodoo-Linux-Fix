/*
 * FUN_1002382e at 1002382e
 * undefined __stdcall FUN_1002382e(void)
 * Address ranges: 1002382e-10023852
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002382e(void)

{
  if (DAT_1006c280 != 0) {
    DAT_1006c280 = DAT_1006c280 + -1;
  }
  LOCK();
  DAT_1006c254[1].DebugInfo =
       (PRTL_CRITICAL_SECTION_DEBUG)((int)&DAT_1006c254[1].DebugInfo[-1].SpareWORD + 1);
  UNLOCK();
  LeaveCriticalSection(DAT_1006c254);
  return;
}

