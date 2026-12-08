/*
 * FUN_100471a8 at 100471a8
 * undefined __thiscall FUN_100471a8(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100471a8-100471d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100471a8(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_10046fc5(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

