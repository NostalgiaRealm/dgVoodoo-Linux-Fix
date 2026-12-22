/*
 * FUN_1002aac0 at 1002aac0
 * int __fastcall FUN_1002aac0(int param_1)
 * Address ranges: 1002aac0-1002aaf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1002aac0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  iVar2 = FUN_10032cd5(param_1);
  LeaveCriticalSection(DAT_1006c254);
  return iVar2;
}

