/*
 * FUN_100a0ec6 at 100a0ec6
 * undefined __thiscall FUN_100a0ec6(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100a0ec6-100a0eee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a0ec6(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_100a0cdc(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

