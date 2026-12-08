/*
 * FUN_10025137 at 10025137
 * undefined __stdcall FUN_10025137(void)
 * Address ranges: 10025137-10025152
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025137(void)

{
  DAT_100ba2e0 = DAT_100ba2e0 + -1;
  LeaveCriticalSection(DAT_100ba2d8);
  LOCK();
  *(int *)(DAT_100ba2e4 + 0x20) = *(int *)(DAT_100ba2e4 + 0x20) + -1;
  UNLOCK();
  return;
}

