/*
 * FUN_10047850 at 10047850
 * undefined __thiscall FUN_10047850(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 10047850-10047878
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10047850(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_10047666(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

