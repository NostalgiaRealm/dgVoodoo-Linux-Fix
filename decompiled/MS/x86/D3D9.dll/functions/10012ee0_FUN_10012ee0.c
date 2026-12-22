/*
 * FUN_10012ee0 at 10012ee0
 * undefined __stdcall FUN_10012ee0(void)
 * Address ranges: 10012ee0-10012efe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012ee0(void)

{
  LOCK();
  DAT_100e0aa4[1].DebugInfo =
       (PRTL_CRITICAL_SECTION_DEBUG)((int)&DAT_100e0aa4[1].DebugInfo[-1].SpareWORD + 1);
  UNLOCK();
  LeaveCriticalSection(DAT_100e0aa4);
  LOCK();
  DAT_100e0aa4[1].RecursionCount = DAT_100e0aa4[1].RecursionCount + -1;
  UNLOCK();
  return;
}

