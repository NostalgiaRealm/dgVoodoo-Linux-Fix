/*
 * FUN_100c3179 at 100c3179
 * undefined __thiscall FUN_100c3179(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100c3179-100c31a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c3179(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_100c2f8f(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

