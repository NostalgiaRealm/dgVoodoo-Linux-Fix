/*
 * FUN_10023f90 at 10023f90
 * undefined __stdcall FUN_10023f90(void)
 * Address ranges: 10023f90-10023fb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023f90(void)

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

