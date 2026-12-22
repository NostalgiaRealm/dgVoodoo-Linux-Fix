/*
 * FUN_1000efef at 1000efef
 * undefined __stdcall FUN_1000efef(void)
 * Address ranges: 1000efef-1000f00d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000efef(void)

{
  LOCK();
  DAT_100bc2e4[1].DebugInfo =
       (PRTL_CRITICAL_SECTION_DEBUG)((int)&DAT_100bc2e4[1].DebugInfo[-1].SpareWORD + 1);
  UNLOCK();
  LeaveCriticalSection(DAT_100bc2e4);
  LOCK();
  DAT_100bc2e4[1].RecursionCount = DAT_100bc2e4[1].RecursionCount + -1;
  UNLOCK();
  return;
}

