/*
 * FUN_10012e32 at 10012e32
 * undefined __stdcall FUN_10012e32(void)
 * Address ranges: 10012e32-10012e50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012e32(void)

{
  LOCK();
  DAT_100dfaa4[1].DebugInfo =
       (PRTL_CRITICAL_SECTION_DEBUG)((int)&DAT_100dfaa4[1].DebugInfo[-1].SpareWORD + 1);
  UNLOCK();
  LeaveCriticalSection(DAT_100dfaa4);
  LOCK();
  DAT_100dfaa4[1].RecursionCount = DAT_100dfaa4[1].RecursionCount + -1;
  UNLOCK();
  return;
}

