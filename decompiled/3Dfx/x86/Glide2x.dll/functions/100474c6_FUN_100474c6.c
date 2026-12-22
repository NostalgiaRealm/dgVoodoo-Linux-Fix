/*
 * FUN_100474c6 at 100474c6
 * undefined __thiscall FUN_100474c6(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100474c6-100474ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100474c6(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_100472dc(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

