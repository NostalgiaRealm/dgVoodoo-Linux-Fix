/*
 * FUN_10022aab at 10022aab
 * undefined __fastcall FUN_10022aab(int param_1)
 * Address ranges: 10022aab-10022adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10022aab(int param_1)

{
  BOOL BVar1;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    FUN_100251f3(*(void **)(param_1 + 0x58),param_1);
  }
  LeaveCriticalSection(DAT_1006c254);
  return;
}

