/*
 * FUN_10049910 at 10049910
 * undefined __thiscall FUN_10049910(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 10049910-10049938
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10049910(void *this,int param_1,int param_2,uint param_3)

{
  EnterCriticalSection(this);
  FUN_1004972d(this,param_1,param_2,param_3);
  LeaveCriticalSection(this);
  return;
}

