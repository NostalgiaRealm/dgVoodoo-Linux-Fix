/*
 * FUN_10056c58 at 10056c58
 * undefined __thiscall FUN_10056c58(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 10056c58-10056c80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10056c58(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_10056a6e(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

