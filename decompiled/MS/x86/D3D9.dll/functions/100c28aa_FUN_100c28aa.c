/*
 * FUN_100c28aa at 100c28aa
 * undefined __thiscall FUN_100c28aa(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100c28aa-100c28d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c28aa(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_100c26c7(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

