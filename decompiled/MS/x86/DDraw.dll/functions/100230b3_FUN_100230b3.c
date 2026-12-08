/*
 * FUN_100230b3 at 100230b3
 * undefined __fastcall FUN_100230b3(int param_1)
 * Address ranges: 100230b3-100230e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100230b3(int param_1)

{
  BOOL BVar1;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_10001a5c((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    FUN_10025994(*(void **)(param_1 + 0x58),param_1);
  }
  LeaveCriticalSection(DAT_1006c254);
  return;
}

