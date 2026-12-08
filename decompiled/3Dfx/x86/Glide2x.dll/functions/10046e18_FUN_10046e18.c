/*
 * FUN_10046e18 at 10046e18
 * undefined __thiscall FUN_10046e18(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 10046e18-10046e40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10046e18(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_10046c35(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

