/*
 * FUN_1002af18 at 1002af18
 * undefined4 __thiscall FUN_1002af18(void * this, int param_1)
 * Address ranges: 1002af18-1002af54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1002af18(void *this,int param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar2 = FUN_1002b07e((void *)((int)this + 0x20),param_1);
  LeaveCriticalSection(DAT_1006c254);
  return uVar2;
}

