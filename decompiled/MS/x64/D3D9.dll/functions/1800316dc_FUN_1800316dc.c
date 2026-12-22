/*
 * FUN_1800316dc at 1800316dc
 * undefined __fastcall FUN_1800316dc(void)
 * Address ranges: 1800316dc-180031702
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800316dc(void)

{
  DAT_18010fd60 = DAT_18010fd60 + -1;
  LeaveCriticalSection(DAT_18010fd68);
  LOCK();
  *(int *)(DAT_1801101a8 + 0x30) = *(int *)(DAT_1801101a8 + 0x30) + -1;
  UNLOCK();
  return;
}

