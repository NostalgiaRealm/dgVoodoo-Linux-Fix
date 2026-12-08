/*
 * FUN_10056aa4 at 10056aa4
 * undefined __thiscall FUN_10056aa4(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 10056aa4-10056acc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10056aa4(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_100568c1(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

